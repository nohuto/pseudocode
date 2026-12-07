/*
 * XREFs of IppProcessAncillaryData
 * Callers:
 *     IppInspectBuildHeaders
 *     IppSendDatagramsCommon
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppProcessAncillaryData(int *a1, _QWORD *a2, unsigned __int64 a3, char a4, __int64 a5)
{
  int *v7; // r8
  int v8; // ebx
  int v9; // edi
  _QWORD *v10; // r14
  unsigned __int64 v11; // rdx
  _DWORD *v12; // r15
  unsigned __int64 v13; // rax
  int v14; // eax
  unsigned int v16; // eax
  bool v17; // zf
  __int64 *v18; // r8
  int v19; // r9d
  char *v20; // rax
  __int64 v21; // r8
  char *v22; // r14
  unsigned __int16 v23; // ax
  char *v24; // rax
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
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-10h] BYREF
  char v37; // [rsp+A8h] [rbp+58h]

  v37 = a4;
  v33[0] = 0;
  v34 = 0;
  v32[0] = 0;
  v17 = (*(_BYTE *)(a5 + 176) & 2) == 0;
  v7 = a1;
  v8 = 0;
  ExtendedParameters = 0LL;
  if ( !v17 || a3 < 0x10 )
  {
    return (unsigned int)v8;
  }
  v9 = 4;
  while ( 1 )
  {
    v10 = a2;
    if ( *a2 < 0x10uLL )
    {
      break;
    }
    v11 = *a2 - 16LL;
    v12 = a2 + 2;
    v13 = ((v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
    if ( ((v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL || a3 < v13 )
    {
      v9 = 2;
      goto LABEL_73;
    }
    a2 = (_QWORD *)((char *)a2 + v13);
    a3 -= v13;
    v14 = *((_DWORD *)v10 + 2);
    if ( v14 == v7[6] )
    {
      switch ( *((_DWORD *)v10 + 3) )
      {
        case 1:
          if ( !*(_QWORD *)(a5 + 72) && v11 )
          {
            v8 = (*((__int64 (__fastcall **)(_DWORD *, unsigned __int64, unsigned __int16 *, _WORD *, _BYTE *))v7 + 29))(
                   v12,
                   v11,
                   &v34,
                   v33,
                   v32);
            *(_BYTE *)(a5 + 177) ^= (*(_BYTE *)(a5 + 177) ^ (16 * v32[0])) & 0x10;
            if ( v8 < 0 )
            {
              v9 = 8;
              goto LABEL_74;
            }
            ExtendedParameters.Reserved2 = 0LL;
            ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
            v27 = (char *)ExAllocatePool3(
                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                            v33[0],
                            'gnpI',
                            &ExtendedParameters,
                            1u);
            v28 = v27;
            if ( !v27 )
            {
              if ( unk_1C0222703 < 0 )
              {
                v31 = L"hop by hop options copy 3 (IPNG)";
LABEL_65:
                McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v21, v31);
              }
              return (unsigned int)-1073741670;
            }
            memmove(v27, v12, v33[0]);
            v29 = v34;
            v30 = v33[0];
            v7 = a1;
            a4 = v37;
            *(_QWORD *)(a5 + 72) = v28;
            *(_WORD *)(a5 + 48) = v30;
            if ( (_WORD)v29 )
            {
              *(_QWORD *)(a5 + 240) = &v28[v29];
            }
          }
          break;
        case 3:
          if ( *(_DWORD *)(a5 + 40) == 255 )
          {
            if ( v11 < 4 )
            {
LABEL_62:
              v9 = 5;
              goto LABEL_73;
            }
            if ( !a4 )
            {
              v26 = *v12;
              *(_DWORD *)(a5 + 40) = *v12;
              if ( v26 > 0xFF )
              {
                v9 = 7;
                goto LABEL_73;
              }
            }
          }
          break;
        case 0xE:
          v25 = *(_BYTE *)(a5 + 89);
          if ( (v25 & 8) == 0 )
          {
            if ( v11 < 4 )
            {
              goto LABEL_62;
            }
            *(_BYTE *)(a5 + 88) = *(_BYTE *)(a5 + 88) & 0xFB | (*v12 != 0 ? 4 : 0);
            *(_BYTE *)(a5 + 89) = v25 | 8;
          }
          v7 = a1;
          break;
        default:
          if ( *((_DWORD *)v10 + 3) != 19 )
          {
            switch ( *((_DWORD *)v10 + 3) )
            {
              case 0x15:
                if ( *(_DWORD *)(a5 + 36) == -1 )
                {
                  if ( v11 < 4 )
                  {
                    goto LABEL_62;
                  }
                  v16 = *v12;
                  *(_DWORD *)(a5 + 36) = *v12;
                  if ( v16 > 0xFF )
                  {
                    v9 = 6;
                    goto LABEL_73;
                  }
                }
                break;
              case 0x20:
                if ( *(_QWORD *)(a5 + 80) || !v11 )
                {
                  goto LABEL_16;
                }
                v8 = (*((__int64 (__fastcall **)(_DWORD *, unsigned __int64, _WORD *, _BYTE *))v7 + 41))(
                       v12,
                       v11,
                       v33,
                       v32);
                *(_BYTE *)(a5 + 177) ^= (*(_BYTE *)(a5 + 177) ^ (16 * v32[0])) & 0x10;
                if ( v8 < 0 )
                {
                  v9 = 9;
                  goto LABEL_74;
                }
                ExtendedParameters.Reserved2 = 0LL;
                ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
                v20 = (char *)ExAllocatePool3(
                                POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                v33[0],
                                'gnpI',
                                &ExtendedParameters,
                                1u);
                v22 = v20;
                if ( !v20 )
                {
                  if ( unk_1C0222703 < 0 )
                  {
                    v31 = L"routing header copy 3 (IPNG)";
                    goto LABEL_65;
                  }
                  return (unsigned int)-1073741670;
                }
                memmove(v20, v12, v33[0]);
                v7 = a1;
                v23 = v33[0];
                *(_QWORD *)(a5 + 80) = v22;
                *(_WORD *)(a5 + 50) = v23;
                if ( a1 == &Ipv4Global )
                {
                  if ( v23 > 3u )
                  {
                    v24 = v22 + 3;
                    goto LABEL_45;
                  }
                }
                else
                {
                  v24 = v22 + 8;
LABEL_45:
                  *(_QWORD *)(a5 + 240) = v24;
                }
LABEL_36:
                a4 = v37;
                goto LABEL_16;
              case 0x32:
                if ( v11 < 4 )
                {
                  goto LABEL_62;
                }
                if ( *v12 >= 3u )
                {
                  v9 = 10;
                  goto LABEL_73;
                }
                v18 = *(__int64 **)(*(_QWORD *)(a5 + 8) + 8LL);
                if ( v18 )
                {
                  v19 = *v12 & 3;
                  do
                  {
                    *((_DWORD *)v18 + 23) = v19 & 0xFFFFFFEF | *((_DWORD *)v18 + 23) & 0xFFFFFFEC | ((v19 & 3) == 0 ? 0x10 : 0);
                    v18 = (__int64 *)*v18;
                  }
                  while ( v18 );
                }
                v7 = a1;
                goto LABEL_36;
              case 0x33:
              case 0x3C:
                break;
              default:
                v9 = 3;
                goto LABEL_73;
            }
          }
          break;
      }
    }
    else
    {
      if ( v14 == 0xFFFF )
      {
        v17 = *((_DWORD *)v10 + 3) == 12299;
      }
      else
      {
        if ( v14 != 17 )
        {
          goto LABEL_73;
        }
        v17 = *((_DWORD *)v10 + 3) == 2;
      }
      if ( !v17 )
      {
        goto LABEL_73;
      }
    }
LABEL_16:
    if ( a3 < 0x10 )
    {
      return (unsigned int)v8;
    }
  }
  v9 = 1;
LABEL_73:
  v8 = -1073741811;
LABEL_74:
  if ( (unk_1C022270D & 2) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_INVALID_ANCILLARY_DATA,
      &MICROSOFT_TCPIP_PROVIDER,
      v9,
      *((_DWORD *)v10 + 2),
      *((_DWORD *)v10 + 3));
  }
  return (unsigned int)v8;
}
