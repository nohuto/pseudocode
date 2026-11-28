/*
 * XREFs of GetFinalPathNameByHandleA @ 0x180171CD0
 * Callers:
 *     <none>
 * Callees:
 *     GetFinalPathNameByHandleW @ 0x18008BC90 (GetFinalPathNameByHandleW.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

DWORD __stdcall GetFinalPathNameByHandleA(HANDLE hFile, LPSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  DWORD FinalPathNameByHandleW; // eax
  WCHAR *v9; // rdi
  unsigned int v10; // esi
  WCHAR *Heap; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  USHORT Length; // cx
  __int64 v15; // rbx
  DWORD v16; // ebx
  _STRING AnsiString; // [rsp+20h] [rbp-48h] BYREF
  _WORD v19[4]; // [rsp+30h] [rbp-38h] BYREF
  WCHAR *v20; // [rsp+38h] [rbp-30h]

  AnsiString.Buffer = 0LL;
  FinalPathNameByHandleW = 1040;
  v9 = 0LL;
  do
  {
    v10 = 2 * FinalPathNameByHandleW;
    if ( v9 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
    v9 = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      return 0;
    }
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, Heap, v10 >> 1, dwFlags);
    if ( !FinalPathNameByHandleW )
      goto LABEL_10;
  }
  while ( 2 * (unsigned __int64)FinalPathNameByHandleW > v10 );
  v20 = v9;
  v13 = -1LL;
  do
    ++v13;
  while ( v9[v13] );
  v19[1] = v10;
  v19[0] = 2 * v13;
  LOBYTE(v12) = 1;
  if ( (int)((__int64 (__fastcall *)(_STRING *, _WORD *, __int64))pfnUnicodeStringToEightBitString)(
              &AnsiString,
              v19,
              v12) < 0 )
  {
LABEL_10:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    return 0;
  }
  Length = AnsiString.Length;
  if ( (unsigned int)AnsiString.Length + 1 <= cchFilePath )
  {
    v15 = AnsiString.Length;
    memcpy_0(lpszFilePath, AnsiString.Buffer, AnsiString.Length);
    lpszFilePath[v15] = 0;
    Length = AnsiString.Length;
  }
  v16 = Length;
  RtlFreeAnsiString(&AnsiString);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  return v16;
}
