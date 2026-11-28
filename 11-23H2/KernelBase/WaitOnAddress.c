/*
 * XREFs of WaitOnAddress @ 0x18006FB60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x18006FC14 (BaseFormatTimeOut.c)
 */

BOOL __stdcall WaitOnAddress(volatile void *Address, PVOID CompareAddress, SIZE_T AddressSize, DWORD dwMilliseconds)
{
  LARGE_INTEGER *v5; // rax
  SIZE_T v6; // r10
  PVOID v7; // r11
  NTSTATUS v8; // eax
  BOOL v9; // edi
  int v10; // ebx
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF

  v5 = (LARGE_INTEGER *)BaseFormatTimeOut(v12, dwMilliseconds, AddressSize, dwMilliseconds);
  v8 = RtlWaitOnAddress((void *)Address, v7, v6, v5);
  v9 = 0;
  v10 = v8;
  if ( !v8 )
    return 1;
  BaseSetLastNTError(v8);
  if ( v10 < 0 )
    return 0;
  LOBYTE(v9) = v10 != 258;
  return v9;
}
