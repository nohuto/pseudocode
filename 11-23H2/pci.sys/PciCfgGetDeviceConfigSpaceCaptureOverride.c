/*
 * XREFs of PciCfgGetDeviceConfigSpaceCaptureOverride
 * Callers:
 *     DriverEntry
 * Callees:
 *     memmove
 *     PciOpenKey
 */

void __fastcall PciCfgGetDeviceConfigSpaceCaptureOverride(void *a1)
{
  unsigned int *Pool2; // rbx
  NTSTATUS v3; // eax
  ULONG v4; // r15d
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  char *v7; // rsi
  ULONG v8; // eax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  HANDLE KeyHandle; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG Length; // [rsp+98h] [rbp+48h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+58h] BYREF

  Length = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  if ( !PciCfgManagedBySecurePci )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 0x3EuLL, 'BicP');
    if ( Pool2 )
    {
      KeyHandle = 0LL;
      if ( PciOpenKey(L"Control\\PnP\\PCI\\CfgRecordOverride", a1, 0x20019u, &KeyHandle, (NTSTATUS *)&v15) )
      {
        *(_OWORD *)Pool2 = 0LL;
        *((_OWORD *)Pool2 + 1) = 0LL;
        *((_OWORD *)Pool2 + 2) = 0LL;
        *((_QWORD *)Pool2 + 6) = 0LL;
        Pool2[14] = 0;
        *((_WORD *)Pool2 + 30) = 0;
        v3 = ZwEnumerateValueKey(KeyHandle, 0, KeyValueBasicInformation, Pool2, 0x3Eu, &ResultLength);
        v4 = 1;
        while ( v3 != STATUS_NO_MORE_ENTRIES )
        {
          if ( v3 != STATUS_BUFFER_OVERFLOW && v3 != STATUS_BUFFER_TOO_SMALL )
          {
            if ( v3 < 0 )
            {
              break;
            }
            *((_WORD *)Pool2 + ((unsigned __int64)Pool2[2] >> 1) + 6) = 0;
            if ( Pool2[1] == 3 )
            {
              v5 = Pool2[2];
              if ( (unsigned int)v5 <= 0x2C )
              {
                v6 = 0x100001040000LL;
                if ( _bittest64(&v6, v5) )
                {
                  RtlInitUnicodeString(&DestinationString, (PCWSTR)Pool2 + 6);
                  Length = 0;
                  if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &Length) == STATUS_BUFFER_TOO_SMALL )
                  {
                    v7 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'BicP');
                    if ( v7 )
                    {
                      if ( ZwQueryValueKey(
                             KeyHandle,
                             &DestinationString,
                             KeyValuePartialInformation,
                             v7,
                             Length,
                             &ResultLength) >= 0 )
                      {
                        v8 = Length - 12;
                        Length = v8;
                        if ( v8 >= 4 && (v8 & 3) == 0 )
                        {
                          v9 = ExAllocatePool2(POOL_FLAG_PAGED, v8 + 108, 'BicP');
                          v10 = v9;
                          if ( v9 )
                          {
                            *((_DWORD *)v9 + 25) = Length >> 2;
                            memmove(v9 + 1, Pool2 + 3, Pool2[2] + 2LL);
                            memmove(v10 + 13, v7 + 12, Length);
                            if ( P )
                            {
                              *v10 = P;
                            }
                            P = v10;
                          }
                        }
                      }
                      ExFreePoolWithTag(v7, 'BicP');
                    }
                  }
                }
              }
            }
          }
          *(_OWORD *)Pool2 = 0LL;
          *((_OWORD *)Pool2 + 1) = 0LL;
          *((_OWORD *)Pool2 + 2) = 0LL;
          *((_QWORD *)Pool2 + 6) = 0LL;
          Pool2[14] = 0;
          *((_WORD *)Pool2 + 30) = 0;
          v3 = ZwEnumerateValueKey(KeyHandle, v4++, KeyValueBasicInformation, Pool2, 0x3Eu, &ResultLength);
        }
        if ( KeyHandle )
        {
          ZwClose(KeyHandle);
        }
      }
      else
      {
        KeyHandle = 0LL;
      }
      ExFreePoolWithTag(Pool2, 'BicP');
    }
  }
}
