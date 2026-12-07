/*
 * XREFs of DesktopVerifyHeapLargeUnicodeString
 * Callers:
 *     DefSetText
 *     NtUserInternalGetWindowText
 *     xxxRealDefWindowProc
 * Callees:
 *     DesktopVerifyHeapPointer
 */

ULONG_PTR __fastcall DesktopVerifyHeapLargeUnicodeString(__int64 a1, ULONG_PTR a2)
{
  int v3; // r9d
  ULONG_PTR v4; // rdx
  __int64 v5; // r9
  ULONG_PTR v6; // rdi

  if ( (*(_DWORD *)a2 & 1) != 0 || (v3 = *(_DWORD *)(a2 + 4), (v3 & 1) != 0) || *(_DWORD *)a2 >= (v3 & 0x7FFFFFFFu) )
  {
    KeBugCheckEx(0x164u, 7uLL, a2, *(_QWORD *)(a1 + 136), *(unsigned int *)(a1 + 144));
  }
  v4 = *(_QWORD *)(a2 + 8);
  v5 = v3 & 0x7FFFFFFF;
  v6 = v5 + v4;
  if ( v5 + v4 < v4 )
  {
    KeBugCheckEx(0x164u, 6uLL, v4, *(_QWORD *)(a1 + 136), *(unsigned int *)(a1 + 144));
  }
  DesktopVerifyHeapPointer(a1, v4);
  return DesktopVerifyHeapPointer(a1, v6 - 1);
}
