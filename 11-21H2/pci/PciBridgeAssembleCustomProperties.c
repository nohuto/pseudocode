/*
 * XREFs of PciBridgeAssembleCustomProperties @ 0x1C005CEBC
 * Callers:
 *     PciDeviceSetCustomProperties @ 0x1C004AE50 (PciDeviceSetCustomProperties.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1C004A298 (PciGetDeviceSupportedLinkSubState.c)
 */

__int64 __fastcall PciBridgeAssembleCustomProperties(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rsi
  __int64 v3; // r15
  int v4; // ebp
  unsigned int i; // r14d
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  int DeviceSupportedLinkSubState; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  __int64 v25; // rax
  bool v26; // zf
  _DWORD *v27; // rcx
  int v28; // edx
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  __int128 v39; // [rsp+30h] [rbp-38h] BYREF
  int v40; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 200);
  v3 = *(_QWORD *)(a1 + 136);
  v4 = 0;
  v40 = 0;
  v39 = 0LL;
  for ( i = 0; i < 0x25; ++i )
  {
    v8 = *(_DWORD *)(*(_QWORD *)a2 + 16LL);
    if ( v8 > 0x16 )
    {
      if ( v8 > 0x20 )
      {
        v19 = v8 - 33;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( !v20 )
          {
            *(_QWORD *)&v39 = *(_QWORD *)(a1 + 128);
            BYTE8(v39) = 0;
            v40 = 16;
            if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                   40LL,
                   16LL,
                   &v39,
                   &v40) >= 0
              && BYTE8(v39) )
            {
              DeviceSupportedLinkSubState = -1;
            }
            else
            {
              DeviceSupportedLinkSubState = 0;
            }
            goto LABEL_28;
          }
          v21 = v20 - 2;
          if ( !v21 )
          {
            DeviceSupportedLinkSubState = PciGetDeviceSupportedLinkSubState(a1);
LABEL_28:
            a2[5] = DeviceSupportedLinkSubState;
            goto LABEL_29;
          }
          if ( v21 == 1 && (*(_DWORD *)(a1 + 1408) & 0x4000000) != 0 )
          {
LABEL_37:
            a2[5] = -1;
            goto LABEL_29;
          }
        }
        else if ( v2 )
        {
          v26 = *(_WORD *)(v2 + 278) == 0;
LABEL_49:
          if ( !v26 )
            goto LABEL_37;
LABEL_50:
          *(_QWORD *)(a2 + 5) = 0LL;
        }
      }
      else if ( v8 == 32 )
      {
        if ( v2 )
        {
          DeviceSupportedLinkSubState = *(unsigned __int16 *)(v2 + 274);
          goto LABEL_28;
        }
      }
      else
      {
        v13 = v8 - 23;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 5;
            if ( v15 )
            {
              v16 = v15 - 1;
              if ( v16 )
              {
                if ( v16 == 1 && v2 )
                {
                  if ( *(int *)(a1 + 1876) < 2 )
                    goto LABEL_50;
                  if ( *(_DWORD *)(a1 + 1876) == 2 )
                    *(_QWORD *)(a2 + 5) = 3LL;
                  else
                    *(_QWORD *)(a2 + 5) = 4LL;
                }
              }
              else if ( v2 )
              {
                v26 = (*(_DWORD *)(v2 + 52) & 0x20) == 0;
                goto LABEL_49;
              }
            }
            else if ( v2 )
            {
              if ( *(_WORD *)(v2 + 272) || (PciSystemWideHackFlags & 0x2000000) != 0 )
                goto LABEL_50;
              v30 = 2 - (*(_BYTE *)(a1 + 1872) != 0);
LABEL_61:
              a2[6] = 0;
              a2[5] = v30;
            }
          }
          else if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v34 = *(_QWORD *)(a1 + 200);
            if ( v34 )
            {
              if ( (*(_BYTE *)(v34 + 845) & 1) == 0 && *(_DWORD *)v2 == 4 )
              {
                DeviceSupportedLinkSubState = *(_DWORD *)(v2 + 881);
                goto LABEL_28;
              }
            }
          }
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v35 = *(_QWORD *)(a1 + 200);
          if ( v35 )
          {
            if ( (*(_BYTE *)(v35 + 845) & 1) == 0 )
            {
              DeviceSupportedLinkSubState = *(unsigned __int16 *)(v2 + 861);
              goto LABEL_28;
            }
          }
        }
      }
    }
    else if ( v8 == 22 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
      {
        v33 = *(_QWORD *)(a1 + 200);
        if ( v33 )
        {
          if ( (*(_BYTE *)(v33 + 845) & 1) == 0 )
          {
            DeviceSupportedLinkSubState = *(_DWORD *)(v2 + 140) & 0x1E0;
            goto LABEL_28;
          }
        }
      }
    }
    else if ( v8 > 0x11 )
    {
      v22 = v8 - 18;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            if ( v24 == 1
              && ((*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0) )
            {
              v25 = *(_QWORD *)(a1 + 200);
              if ( v25 )
              {
                if ( (*(_BYTE *)(v25 + 845) & 1) == 0 )
                {
                  DeviceSupportedLinkSubState = *(_DWORD *)(v2 + 136);
                  goto LABEL_28;
                }
              }
            }
          }
          else if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v31 = *(_QWORD *)(a1 + 200);
            if ( v31 )
            {
              if ( (*(_BYTE *)(v31 + 845) & 1) == 0 )
              {
                DeviceSupportedLinkSubState = *(_DWORD *)(v2 + 128);
                goto LABEL_28;
              }
            }
          }
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v32 = *(_QWORD *)(a1 + 200);
          if ( v32 )
          {
            if ( (*(_BYTE *)(v32 + 845) & 1) == 0 )
            {
              DeviceSupportedLinkSubState = *(_DWORD *)(v2 + 124);
              goto LABEL_28;
            }
          }
        }
      }
      else if ( (*(_DWORD *)(v3 + 72) & 8) != 0 && v2 )
      {
        v26 = (*(_BYTE *)(v2 + 845) & 1) == 0;
        goto LABEL_49;
      }
    }
    else
    {
      if ( v8 == 17 )
      {
        if ( !v2 )
          goto LABEL_30;
        v30 = -(*(_WORD *)(v2 + 112) != 0);
        goto LABEL_61;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 2;
        if ( !v10 )
        {
          DeviceSupportedLinkSubState = *(unsigned __int8 *)(a1 + 41);
          goto LABEL_28;
        }
        v11 = v10 - 1;
        if ( !v11 )
        {
          DeviceSupportedLinkSubState = *(unsigned __int8 *)(a1 + 42);
          goto LABEL_28;
        }
        v12 = v11 - 1;
        if ( !v12 )
        {
          DeviceSupportedLinkSubState = *(unsigned __int8 *)(a1 + 43);
          goto LABEL_28;
        }
        if ( v12 == 8 && v2 )
        {
          if ( (*(_DWORD *)(v2 + 96) & 1) != 0 )
            *(_QWORD *)(a2 + 5) = 2LL;
          else
            *(_QWORD *)(a2 + 5) = 1LL;
        }
      }
      else
      {
        v27 = *(_DWORD **)(a1 + 200);
        v28 = 0;
        if ( !v27 )
        {
          if ( *(_BYTE *)(a1 + 60) )
            v4 = 13;
          else
            v4 = (*(_BYTE *)(a1 + 54) != 0) + 6;
LABEL_58:
          a2[5] = v4;
LABEL_29:
          a2[6] = 0;
          goto LABEL_30;
        }
        v29 = *v27 - 4;
        if ( v29 )
        {
          v36 = v29 - 1;
          if ( v36 )
          {
            v37 = v36 - 1;
            if ( v37 )
            {
              v38 = v37 - 1;
              if ( v38 )
              {
                if ( v38 == 1 )
                  v4 = 12;
                else
                  v28 = -1073741823;
              }
              else
              {
                v4 = 11;
              }
            }
            else
            {
              v4 = 10;
            }
          }
          else
          {
            v4 = 9;
          }
        }
        else
        {
          v4 = 8;
        }
        if ( v28 >= 0 )
          goto LABEL_58;
      }
    }
LABEL_30:
    a2 += 8;
  }
  return 0LL;
}
