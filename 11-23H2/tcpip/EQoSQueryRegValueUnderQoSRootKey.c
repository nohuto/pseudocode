/*
 * XREFs of EQoSQueryRegValueUnderQoSRootKey @ 0x1C024C570
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x1C024D894 (EQoSpProcessAppMarkingSettings.c)
 *     EQoSpProcessTcpAutoTuningSettings @ 0x1C024D94C (EQoSpProcessTcpAutoTuningSettings.c)
 * Callees:
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     EQoSOpenMachinePolicyRootKey @ 0x1C0249784 (EQoSOpenMachinePolicyRootKey.c)
 */

__int64 __fastcall EQoSQueryRegValueUnderQoSRootKey(
        const WCHAR *a1,
        unsigned int a2,
        void *a3,
        _BYTE *a4,
        _DWORD *ResultLength,
        _DWORD *a6)
{
  _DWORD *v6; // r15
  _DWORD *v7; // rbp
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  _DWORD *Pool2; // rdi
  NTSTATUS v14; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+20h] BYREF

  v6 = ResultLength;
  v7 = a6;
  KeyHandle = 0LL;
  *a4 = 0;
  *v6 = 0;
  *v7 = 0;
  v11 = EQoSOpenMachinePolicyRootKey(&KeyHandle);
  v12 = v11;
  if ( v11 >= 0 )
  {
    LODWORD(ResultLength) = 0;
    DestinationString = 0LL;
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, a2 + 12, 1884508485LL);
    if ( Pool2 )
    {
      RtlInitUnicodeString(&DestinationString, a1);
      memset(Pool2, 0, a2 + 12);
      v14 = ZwQueryValueKey(
              KeyHandle,
              &DestinationString,
              KeyValuePartialInformation,
              Pool2,
              a2 + 12,
              (PULONG)&ResultLength);
      v12 = v14;
      if ( v14 >= 0 )
      {
        if ( Pool2[2] <= a2 )
        {
          memmove(a3, Pool2 + 3, (unsigned int)Pool2[2]);
          *v7 = Pool2[2];
          *v6 = Pool2[1];
          *a4 = 1;
        }
        else
        {
          v12 = -2147483643;
        }
      }
      else if ( v14 == -1073741772 || v14 == -1073741766 )
      {
        v12 = 0;
      }
      ExFreePoolWithTag(Pool2, 0x70535145u);
    }
    else
    {
      v12 = -1073741801;
    }
  }
  else if ( v11 == -1073741772 || v11 == -1073741766 )
  {
    v12 = 0;
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return v12;
}
