/*
 * XREFs of PciBridgeAssembleCustomProperties
 * Callers:
 *     PciDeviceSetCustomProperties
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PciGetBridgeTypeProperty
 *     PciGetDeviceSupportedLinkSubState
 */

__int64 __fastcall PciBridgeAssembleCustomProperties(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  unsigned int i; // ebp
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  int v12; // eax
  __int64 v13; // rax
  __int16 v14; // ax
  __int64 v15; // rax
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  bool v24; // zf
  __int64 v25; // rax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  bool v30; // zf
  __int64 v31; // rax
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned __int8 v36; // cf
  __int128 v38; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v39; // [rsp+70h] [rbp+8h] BYREF
  int v40; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 200);
  v3 = *(_QWORD *)(a1 + 136);
  v39 = 0;
  v38 = 0LL;
  v40 = 0;
  for ( i = 0; i < 0x2C; ++i )
  {
    v7 = *(_DWORD *)(*(_QWORD *)a2 + 16LL);
    if ( v7 > 0x17 )
    {
      if ( v7 > 0x21 )
      {
        v32 = v7 - 34;
        if ( !v32 )
        {
          *(_QWORD *)&v38 = *(_QWORD *)(a1 + 128);
          BYTE8(v38) = 0;
          v40 = 16;
          if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                 40LL,
                 16LL,
                 &v38,
                 &v40) >= 0
            && BYTE8(v38) )
          {
            goto LABEL_105;
          }
          *(_DWORD *)(a2 + 32) = 0;
          goto LABEL_108;
        }
        v33 = v32 - 2;
        if ( !v33 )
        {
          *(_QWORD *)(a2 + 24) = (unsigned int)PciGetDeviceSupportedLinkSubState(a1);
          *(_DWORD *)(a2 + 32) = 0;
          goto LABEL_109;
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          if ( (*(_DWORD *)(a1 + 1408) & 0x4000000) == 0 )
          {
            goto LABEL_109;
          }
LABEL_105:
          *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
          goto LABEL_106;
        }
        v35 = v34 - 3;
        if ( v35 )
        {
          if ( v35 == 3 && v2 )
          {
            v36 = _bittest64((const signed __int64 *)(a1 + 1432), 0x39u);
            *(_DWORD *)(a2 + 32) = 0;
            if ( v36 )
            {
LABEL_54:
              *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
              goto LABEL_109;
            }
            goto LABEL_108;
          }
        }
        else if ( v2 && *(_WORD *)(v2 + 100) )
        {
          v13 = *(_QWORD *)(v2 + 104);
          goto LABEL_20;
        }
      }
      else
      {
        if ( v7 == 33 )
        {
          if ( !v2 )
          {
            goto LABEL_109;
          }
          v14 = *(_WORD *)(v2 + 278);
          goto LABEL_23;
        }
        v26 = v7 - 24;
        if ( v26 )
        {
          v27 = v26 - 5;
          if ( !v27 )
          {
            if ( !v2 )
            {
              goto LABEL_109;
            }
            if ( !*(_WORD *)(v2 + 272) && (PciSystemWideHackFlags & 0x2000000) == 0 )
            {
              v15 = 2LL - (*(_BYTE *)(a1 + 1872) != 0);
              goto LABEL_24;
            }
LABEL_80:
            *(_QWORD *)(a2 + 24) = 0LL;
LABEL_106:
            *(_DWORD *)(a2 + 32) = 0;
            goto LABEL_109;
          }
          v28 = v27 - 1;
          if ( !v28 )
          {
            if ( !v2 )
            {
              goto LABEL_109;
            }
            v24 = (*(_DWORD *)(v2 + 52) & 0x20) == 0;
LABEL_53:
            *(_DWORD *)(a2 + 32) = 0;
            if ( !v24 )
            {
              goto LABEL_54;
            }
LABEL_108:
            *(_QWORD *)(a2 + 24) = 0LL;
            goto LABEL_109;
          }
          v29 = v28 - 1;
          if ( v29 )
          {
            if ( v29 == 1 && v2 )
            {
              v13 = *(unsigned __int16 *)(v2 + 274);
              goto LABEL_20;
            }
          }
          else
          {
            if ( !v2 )
            {
              goto LABEL_109;
            }
            v30 = *(_DWORD *)(a1 + 1876) == 2;
            if ( *(int *)(a1 + 1876) < 2 )
            {
              goto LABEL_80;
            }
            *(_DWORD *)(a2 + 32) = 0;
            if ( v30 )
            {
              *(_QWORD *)(a2 + 24) = 3LL;
            }
            else
            {
              *(_QWORD *)(a2 + 24) = 4LL;
            }
          }
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v31 = *(_QWORD *)(a1 + 200);
          if ( v31 )
          {
            if ( (*(_BYTE *)(v31 + 848) & 1) == 0 && *(_DWORD *)v2 == 4 )
            {
              v13 = *(unsigned int *)(v2 + 884);
              goto LABEL_20;
            }
          }
        }
      }
    }
    else
    {
      if ( v7 == 23 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v25 = *(_QWORD *)(a1 + 200);
          if ( v25 )
          {
            if ( (*(_BYTE *)(v25 + 848) & 1) == 0 )
            {
              v13 = *(unsigned __int16 *)(v2 + 864);
              goto LABEL_20;
            }
          }
        }
        goto LABEL_109;
      }
      if ( v7 <= 0x11 )
      {
        if ( v7 != 17 )
        {
          v8 = v7 - 1;
          if ( !v8 )
          {
            if ( (int)PciGetBridgeTypeProperty(a1, &v39) < 0 )
            {
              goto LABEL_109;
            }
            v13 = v39;
            goto LABEL_20;
          }
          v9 = v8 - 2;
          if ( !v9 )
          {
            v13 = *(unsigned __int8 *)(a1 + 41);
            goto LABEL_20;
          }
          v10 = v9 - 1;
          if ( !v10 )
          {
            v13 = *(unsigned __int8 *)(a1 + 42);
            goto LABEL_20;
          }
          v11 = v10 - 1;
          if ( !v11 )
          {
            v13 = *(unsigned __int8 *)(a1 + 43);
LABEL_20:
            *(_QWORD *)(a2 + 24) = v13;
            goto LABEL_106;
          }
          if ( v11 == 8 && v2 )
          {
            v12 = *(_DWORD *)(v2 + 96);
            *(_DWORD *)(a2 + 32) = 0;
            if ( (v12 & 1) != 0 )
            {
              *(_QWORD *)(a2 + 24) = 2LL;
            }
            else
            {
              *(_QWORD *)(a2 + 24) = 1LL;
            }
          }
          goto LABEL_109;
        }
        if ( !v2 )
        {
          goto LABEL_109;
        }
        v14 = *(_WORD *)(v2 + 112);
LABEL_23:
        v15 = (unsigned int)-(v14 != 0);
LABEL_24:
        *(_DWORD *)(a2 + 32) = 0;
        *(_QWORD *)(a2 + 24) = v15;
        goto LABEL_109;
      }
      v16 = v7 - 18;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 1;
            if ( v19 )
            {
              if ( v19 == 1
                && ((*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0) )
              {
                v20 = *(_QWORD *)(a1 + 200);
                if ( v20 )
                {
                  if ( (*(_BYTE *)(v20 + 848) & 1) == 0 )
                  {
                    v13 = *(_DWORD *)(v2 + 140) & 0x1E0;
                    goto LABEL_20;
                  }
                }
              }
            }
            else if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
            {
              v21 = *(_QWORD *)(a1 + 200);
              if ( v21 )
              {
                if ( (*(_BYTE *)(v21 + 848) & 1) == 0 )
                {
                  v13 = *(unsigned int *)(v2 + 136);
                  goto LABEL_20;
                }
              }
            }
          }
          else if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v22 = *(_QWORD *)(a1 + 200);
            if ( v22 )
            {
              if ( (*(_BYTE *)(v22 + 848) & 1) == 0 )
              {
                v13 = *(unsigned int *)(v2 + 128);
                goto LABEL_20;
              }
            }
          }
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v23 = *(_QWORD *)(a1 + 200);
          if ( v23 )
          {
            if ( (*(_BYTE *)(v23 + 848) & 1) == 0 )
            {
              v13 = *(unsigned int *)(v2 + 124);
              goto LABEL_20;
            }
          }
        }
      }
      else if ( (*(_DWORD *)(v3 + 72) & 8) != 0 && v2 )
      {
        v24 = (*(_BYTE *)(v2 + 848) & 1) == 0;
        goto LABEL_53;
      }
    }
LABEL_109:
    a2 += 40LL;
  }
  return 0LL;
}
