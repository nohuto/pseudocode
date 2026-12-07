/*
 * XREFs of PoFxRegisterDebugger
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     PoFxActivateComponent
 *     PoFxRegisterCoreDevice
 *     PoFxStartDevicePowerManagement
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 */

void PoFxRegisterDebugger()
{
  wchar_t *v0; // r14
  unsigned int v1; // ebx
  _DWORD *Pool2; // rdi
  unsigned int v3; // r12d
  _DWORD *v4; // rbx
  int v5; // r15d
  wchar_t *v6; // rdx
  POHANDLE v7; // rsi
  int v8; // ecx
  __int64 v9; // rcx
  int v10; // ecx
  SIZE_T v11; // rsi
  wchar_t *v12; // rax
  __int64 v13; // [rsp+28h] [rbp-E0h]
  __int64 v14; // [rsp+30h] [rbp-D8h]
  __int64 v15; // [rsp+38h] [rbp-D0h]
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-C0h] BYREF
  POHANDLE Handle; // [rsp+50h] [rbp-B8h] BYREF
  __int64 DestinationString; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v20[10]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v21; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-30h]
  wchar_t pszDest[24]; // [rsp+E0h] [rbp-28h] BYREF

  v22 = 0LL;
  v21 = 0LL;
  memset(v20, 0, sizeof(v20));
  Handle = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v0 = 0LL;
  DestinationString_8 = 0LL;
  if ( ((unsigned int (__fastcall *)(__int64, _QWORD, _QWORD, SIZE_T *))off_140C020E8[0])(
         33LL,
         0LL,
         0LL,
         &NumberOfBytes) == -2147483643 )
  {
    v1 = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'MXFP');
    if ( Pool2 )
    {
      if ( ((int (__fastcall *)(__int64, _QWORD, _DWORD *, SIZE_T *))off_140C020E8[0])(33LL, v1, Pool2, &NumberOfBytes) >= 0
        && (unsigned int)NumberOfBytes <= v1 )
      {
        v3 = 0;
        v4 = Pool2 + 1;
        v5 = 0;
        if ( *Pool2 )
        {
          while ( 1 )
          {
            v4 = (_DWORD *)((char *)v4 + v3);
            v3 = v4[1];
            if ( *v4 == 1 )
            {
              v10 = v4[2];
              if ( v10 )
              {
                break;
              }
            }
            if ( !*v4 )
            {
              LODWORD(v15) = (v4[4] >> 5) & 7;
              LODWORD(v14) = v4[4] & 0x1F;
              LODWORD(v13) = v4[3];
              RtlStringCbPrintfW(
                pszDest,
                0x30uLL,
                L"PCI_DEBUG_%04X_%02X_%02X_%02X",
                *((unsigned __int16 *)v4 + 4),
                v13,
                v14,
                v15);
              v6 = pszDest;
LABEL_9:
              RtlInitUnicodeString(&DestinationString_8, v6);
              v22 = 0LL;
              v21 = 0LL;
              memset(v20, 0, sizeof(v20));
              v20[0] = 0x100000001LL;
              v20[9] = &v21;
              v20[3] = PopFxDebuggerPowerCriticalTransitionCallback;
              LODWORD(v20[8]) = 1;
              if ( (int)PoFxRegisterCoreDevice(&DestinationString_8, (__int64)v20, &Handle) < 0 )
              {
                goto LABEL_14;
              }
              v7 = Handle;
              v8 = *((_DWORD *)Handle + 206) | 2;
              DestinationString = 0LL;
              *((_DWORD *)Handle + 206) = v8;
              v9 = *((_QWORD *)v7 + 8);
              if ( v9 )
              {
                DestinationString = *((_QWORD *)v7 + 9);
                (*(void (__fastcall **)(__int64, __int64 *))(v9 + 96))(21LL, &DestinationString);
              }
              PoFxActivateComponent(v7, 0, 1u);
              PoFxStartDevicePowerManagement(v7);
            }
            if ( (unsigned int)++v5 >= *Pool2 )
            {
              goto LABEL_14;
            }
          }
          if ( KeGetCurrentPrcb()->CpuVendor == 2 )
          {
            v11 = (unsigned int)(2 * v10 + 22);
            v12 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'MXFP');
            v0 = v12;
            if ( !v12 )
            {
              goto LABEL_14;
            }
            RtlStringCbPrintfW(v12, (unsigned int)v11, L"ACPI\\DEBUG%ws", v4 + 3);
            v6 = v0;
          }
          else
          {
            v6 = (wchar_t *)(v4 + 3);
          }
          goto LABEL_9;
        }
      }
LABEL_14:
      ExFreePoolWithTag(Pool2, 'MXFP');
      if ( v0 )
      {
        ExFreePoolWithTag(v0, 'MXFP');
      }
    }
  }
}
