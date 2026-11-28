/*
 * XREFs of IppProcessAncillaryData @ 0x1C00AADF4
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x1C017A9A0 (IppInspectBuildHeaders.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppProcessAncillaryData(int *a1, _QWORD *a2, unsigned __int64 a3, char a4, __int64 a5)
{
  bool v7; // zf
  int *v8; // r8
  int v9; // ebx
  int v10; // edi
  _QWORD *v11; // r14
  unsigned __int64 v12; // rdx
  _DWORD *v13; // r15
  unsigned __int64 v14; // rcx
  int v15; // eax
  __int64 *v17; // r8
  int v18; // r9d
  char *v19; // rax
  __int64 v20; // r8
  char *v21; // r14
  unsigned __int16 v22; // ax
  char *v23; // rax
  unsigned int v24; // eax
  char v25; // r8
  unsigned int v26; // eax
  char *v27; // rax
  char *v28; // r14
  __int64 v29; // rax
  __int16 v30; // cx
  const wchar_t *v31; // r9
  _BYTE v32[4]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v33[2]; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned __int16 v34; // [rsp+38h] [rbp-18h] BYREF
  __int128 v35; // [rsp+40h] [rbp-10h] BYREF
  char v37; // [rsp+A8h] [rbp+58h]

  v37 = a4;
  v33[0] = 0;
  v34 = 0;
  v32[0] = 0;
  v7 = (*(_BYTE *)(a5 + 176) & 2) == 0;
  v8 = a1;
  v9 = 0;
  v35 = 0LL;
  if ( !v7 || a3 < 0x10 )
    return (unsigned int)v9;
  v10 = 4;
  while ( 1 )
  {
    v11 = a2;
    if ( *a2 < 0x10uLL )
      break;
    v12 = *a2 - 16LL;
    v13 = a2 + 2;
    v14 = (v12 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v14 < 0x10 || a3 < v14 )
    {
      v10 = 2;
      goto LABEL_72;
    }
    a3 -= v14;
    a2 = (_QWORD *)((char *)a2 + ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
    v15 = *((_DWORD *)v11 + 2);
    if ( v15 == v8[6] )
    {
      switch ( *((_DWORD *)v11 + 3) )
      {
        case 1:
          if ( !*(_QWORD *)(a5 + 72) && v12 )
          {
            v9 = (*((__int64 (__fastcall **)(_DWORD *, unsigned __int64, unsigned __int16 *, _WORD *, _BYTE *))v8 + 29))(
                   v13,
                   v12,
                   &v34,
                   v33,
                   v32);
            *(_BYTE *)(a5 + 177) ^= (*(_BYTE *)(a5 + 177) ^ (16 * v32[0])) & 0x10;
            if ( v9 < 0 )
            {
              v10 = 8;
              goto LABEL_73;
            }
            v35 = 1uLL;
            v27 = (char *)ExAllocatePool3(66LL, v33[0], 1735290953LL, &v35, 1);
            v28 = v27;
            if ( !v27 )
            {
              if ( byte_1C0219083 < 0 )
              {
                v31 = L"hop by hop options copy 3 (IPNG)";
LABEL_65:
                McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v20, v31);
              }
              return (unsigned int)-1073741670;
            }
            memmove(v27, v13, v33[0]);
            v29 = v34;
            v30 = v33[0];
            v8 = a1;
            a4 = v37;
            *(_QWORD *)(a5 + 72) = v28;
            *(_WORD *)(a5 + 48) = v30;
            if ( (_WORD)v29 )
              *(_QWORD *)(a5 + 240) = &v28[v29];
          }
          break;
        case 3:
          if ( *(_DWORD *)(a5 + 40) == 255 )
          {
            if ( v12 < 4 )
            {
LABEL_62:
              v10 = 5;
              goto LABEL_72;
            }
            if ( !a4 )
            {
              v26 = *v13;
              *(_DWORD *)(a5 + 40) = *v13;
              if ( v26 >= 0x100 )
              {
                v10 = 7;
                goto LABEL_72;
              }
            }
          }
          break;
        case 0xE:
          v25 = *(_BYTE *)(a5 + 89);
          if ( (v25 & 8) == 0 )
          {
            if ( v12 < 4 )
              goto LABEL_62;
            *(_BYTE *)(a5 + 88) = *(_BYTE *)(a5 + 88) & 0xFB | (*v13 != 0 ? 4 : 0);
            *(_BYTE *)(a5 + 89) = v25 | 8;
          }
          v8 = a1;
          break;
        default:
          if ( *((_DWORD *)v11 + 3) != 19 )
          {
            switch ( *((_DWORD *)v11 + 3) )
            {
              case 0x15:
                if ( *(_DWORD *)(a5 + 36) == -1 )
                {
                  if ( v12 < 4 )
                    goto LABEL_62;
                  v24 = *v13;
                  *(_DWORD *)(a5 + 36) = *v13;
                  if ( v24 >= 0x100 )
                  {
                    v10 = 6;
                    goto LABEL_72;
                  }
                }
                break;
              case 0x20:
                if ( *(_QWORD *)(a5 + 80) || !v12 )
                  goto LABEL_12;
                v9 = (*((__int64 (__fastcall **)(_DWORD *, unsigned __int64, _WORD *, _BYTE *))v8 + 41))(
                       v13,
                       v12,
                       v33,
                       v32);
                *(_BYTE *)(a5 + 177) ^= (*(_BYTE *)(a5 + 177) ^ (16 * v32[0])) & 0x10;
                if ( v9 < 0 )
                {
                  v10 = 9;
                  goto LABEL_73;
                }
                v35 = 1uLL;
                v19 = (char *)ExAllocatePool3(66LL, v33[0], 1735290953LL, &v35, 1);
                v21 = v19;
                if ( !v19 )
                {
                  if ( byte_1C0219083 < 0 )
                  {
                    v31 = L"routing header copy 3 (IPNG)";
                    goto LABEL_65;
                  }
                  return (unsigned int)-1073741670;
                }
                memmove(v19, v13, v33[0]);
                v8 = a1;
                v22 = v33[0];
                *(_QWORD *)(a5 + 80) = v21;
                *(_WORD *)(a5 + 50) = v22;
                if ( a1 == &Ipv4Global )
                {
                  if ( v22 > 3u )
                  {
                    v23 = v21 + 3;
                    goto LABEL_41;
                  }
                }
                else
                {
                  v23 = v21 + 8;
LABEL_41:
                  *(_QWORD *)(a5 + 240) = v23;
                }
LABEL_32:
                a4 = v37;
                goto LABEL_12;
              case 0x32:
                if ( v12 < 4 )
                  goto LABEL_62;
                if ( *v13 >= 3u )
                {
                  v10 = 10;
                  goto LABEL_72;
                }
                v17 = *(__int64 **)(*(_QWORD *)(a5 + 8) + 8LL);
                if ( v17 )
                {
                  v18 = *v13 & 3;
                  do
                  {
                    *((_DWORD *)v17 + 23) = v18 & 0xFFFFFFEF | *((_DWORD *)v17 + 23) & 0xFFFFFFEC | ((v18 & 3) == 0 ? 0x10 : 0);
                    v17 = (__int64 *)*v17;
                  }
                  while ( v17 );
                }
                v8 = a1;
                goto LABEL_32;
              case 0x33:
              case 0x3C:
                break;
              default:
                v10 = 3;
                goto LABEL_72;
            }
          }
          break;
      }
    }
    else if ( (v15 != 0xFFFF || *((_DWORD *)v11 + 3) != 12299) && (v15 != 17 || *((_DWORD *)v11 + 3) != 2) )
    {
      goto LABEL_72;
    }
LABEL_12:
    if ( a3 < 0x10 )
      return (unsigned int)v9;
  }
  v10 = 1;
LABEL_72:
  v9 = -1073741811;
LABEL_73:
  if ( (byte_1C021908D & 2) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_IP_INVALID_ANCILLARY_DATA,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v10,
      *((_DWORD *)v11 + 2),
      *((_DWORD *)v11 + 3));
  return (unsigned int)v9;
}
