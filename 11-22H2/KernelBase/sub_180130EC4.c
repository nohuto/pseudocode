/*
 * XREFs of sub_180130EC4 @ 0x180130EC4
 * Callers:
 *     CreateSymbolicLinkW @ 0x180130AB0 (CreateSymbolicLinkW.c)
 * Callees:
 *     GetFullPathNameW @ 0x180064320 (GetFullPathNameW.c)
 */

WCHAR *__fastcall sub_180130EC4(LPCWSTR lpFileName)
{
  WCHAR *v1; // rbx
  DWORD FullPathNameW; // eax
  DWORD v4; // edi
  WCHAR *Heap; // rax
  LPWSTR FilePart; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  FilePart = 0LL;
  FullPathNameW = GetFullPathNameW(lpFileName, 0, 0LL, &FilePart);
  v4 = FullPathNameW;
  if ( FullPathNameW )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * FullPathNameW);
    v1 = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      return 0LL;
    }
    if ( !GetFullPathNameW(lpFileName, v4, Heap, &FilePart) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
      return 0LL;
    }
  }
  return v1;
}
