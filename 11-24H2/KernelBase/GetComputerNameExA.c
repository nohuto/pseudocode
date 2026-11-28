/*
 * XREFs of GetComputerNameExA @ 0x1800C81C0
 * Callers:
 *     <none>
 * Callees:
 *     GetComputerNameExW @ 0x1800C82F0 (GetComputerNameExW.c)
 *     BasepUnicodeToAnsi @ 0x1800C8E88 (BasepUnicodeToAnsi.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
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
    goto LABEL_8;
  }
  if ( !GetComputerNameExW(NameType, Buffer, nSizea) )
  {
    if ( NtCurrentTeb()->LastErrorValue != 234 )
      return 0;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * nSizea[0]);
    v3 = Heap;
    if ( Heap )
    {
      if ( GetComputerNameExW(NameType, Heap, nSizea) )
        goto LABEL_4;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
      return 0;
    }
    v7 = 8;
LABEL_8:
    RtlSetLastWin32Error(v7);
    return 0;
  }
LABEL_4:
  v5 = BasepUnicodeToAnsi(v3);
  if ( v3 != Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  return v5;
}
