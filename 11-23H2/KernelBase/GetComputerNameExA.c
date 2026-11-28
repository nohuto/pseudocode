/*
 * XREFs of GetComputerNameExA @ 0x1800881F0
 * Callers:
 *     <none>
 * Callees:
 *     GetComputerNameExW @ 0x180027B20 (GetComputerNameExW.c)
 *     BasepUnicodeToAnsi @ 0x1800882A4 (BasepUnicodeToAnsi.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __stdcall GetComputerNameExA(COMPUTER_NAME_FORMAT NameType, LPSTR lpBuffer, LPDWORD nSize)
{
  WCHAR *v3; // rbx
  int v5; // edi
  ULONG v7; // ecx
  WCHAR *Heap; // rax
  DWORD nSizea[4]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+30h] [rbp-A8h] BYREF

  nSizea[0] = 64;
  v3 = Buffer;
  if ( !nSize || !lpBuffer && *nSize )
  {
    v7 = 87;
LABEL_12:
    RtlSetLastWin32Error(v7);
    return 0;
  }
  if ( !GetComputerNameExW(NameType, Buffer, nSizea) )
  {
    if ( NtCurrentTeb()->LastErrorValue != 234 )
      return 0;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * nSizea[0]);
    v3 = Heap;
    if ( !Heap )
    {
      v7 = 8;
      goto LABEL_12;
    }
    if ( !GetComputerNameExW(NameType, Heap, nSizea) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
      return 0;
    }
  }
  v5 = BasepUnicodeToAnsi(v3);
  if ( v3 != Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  return v5;
}
