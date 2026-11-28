/*
 * XREFs of PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C0049784
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     memmove @ 0x1C000E180 (memmove.c)
 *     PciOpenKey @ 0x1C004A1D8 (PciOpenKey.c)
 */

void PciCfgGetDeviceConfigSpaceCaptureOverride()
{
  __int64 Pool2; // rbx
  NTSTATUS v1; // eax
  ULONG v2; // r15d
  unsigned __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rsi
  ULONG v6; // eax
  __int64 v7; // rax
  _QWORD *v8; // rdi
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG Length; // [rsp+98h] [rbp+48h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+58h] BYREF

  Length = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  if ( !PciCfgManagedBySecurePci )
  {
    Pool2 = ExAllocatePool2(256LL, 62LL, 1114202960LL);
    if ( Pool2 )
    {
      if ( (unsigned __int8)PciOpenKey(L"Control\\PnP\\PCI\\CfgRecordOverride", (__int64)&v12) )
      {
        *(_OWORD *)Pool2 = 0LL;
        *(_OWORD *)(Pool2 + 16) = 0LL;
        *(_OWORD *)(Pool2 + 32) = 0LL;
        *(_QWORD *)(Pool2 + 48) = 0LL;
        *(_DWORD *)(Pool2 + 56) = 0;
        *(_WORD *)(Pool2 + 60) = 0;
        v1 = ZwEnumerateValueKey(0LL, 0, KeyValueBasicInformation, (PVOID)Pool2, 0x3Eu, &ResultLength);
        v2 = 1;
        while ( v1 != -2147483622 )
        {
          if ( v1 != -2147483643 && v1 != -1073741789 )
          {
            if ( v1 < 0 )
              break;
            *(_WORD *)(Pool2 + 2 * ((unsigned __int64)*(unsigned int *)(Pool2 + 8) >> 1) + 12) = 0;
            if ( *(_DWORD *)(Pool2 + 4) == 3 )
            {
              v3 = *(unsigned int *)(Pool2 + 8);
              if ( (unsigned int)v3 <= 0x2C )
              {
                v4 = 0x100001040000LL;
                if ( _bittest64(&v4, v3) )
                {
                  RtlInitUnicodeString(&DestinationString, (PCWSTR)(Pool2 + 12));
                  Length = 0;
                  if ( ZwQueryValueKey(0LL, &DestinationString, KeyValuePartialInformation, 0LL, 0, &Length) == -1073741789 )
                  {
                    v5 = ExAllocatePool2(256LL, Length, 1114202960LL);
                    if ( v5 )
                    {
                      if ( ZwQueryValueKey(
                             0LL,
                             &DestinationString,
                             KeyValuePartialInformation,
                             (PVOID)v5,
                             Length,
                             &ResultLength) >= 0 )
                      {
                        v6 = Length - 12;
                        Length = v6;
                        if ( v6 >= 4 && (v6 & 3) == 0 )
                        {
                          v7 = ExAllocatePool2(256LL, v6 + 108, 1114202960LL);
                          v8 = (_QWORD *)v7;
                          if ( v7 )
                          {
                            *(_DWORD *)(v7 + 100) = Length >> 2;
                            memmove((void *)(v7 + 8), (const void *)(Pool2 + 12), *(unsigned int *)(Pool2 + 8) + 2LL);
                            memmove(v8 + 13, (const void *)(v5 + 12), Length);
                            if ( P )
                              *v8 = P;
                            P = v8;
                          }
                        }
                      }
                      ExFreePoolWithTag((PVOID)v5, 0x42696350u);
                    }
                  }
                }
              }
            }
          }
          *(_OWORD *)Pool2 = 0LL;
          *(_OWORD *)(Pool2 + 16) = 0LL;
          *(_OWORD *)(Pool2 + 32) = 0LL;
          *(_QWORD *)(Pool2 + 48) = 0LL;
          *(_DWORD *)(Pool2 + 56) = 0;
          *(_WORD *)(Pool2 + 60) = 0;
          v1 = ZwEnumerateValueKey(0LL, v2++, KeyValueBasicInformation, (PVOID)Pool2, 0x3Eu, &ResultLength);
        }
      }
      ExFreePoolWithTag((PVOID)Pool2, 0x42696350u);
    }
  }
}
