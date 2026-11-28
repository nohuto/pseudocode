/*
 * XREFs of ??1?$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAA@XZ @ 0x180168260
 * Callers:
 *     WerpGetDebugger @ 0x180168B8C (WerpGetDebugger.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

int __fastcall tlx::unique_any<tlx::file_handle_traits>::~unique_any<tlx::file_handle_traits>(void **a1)
{
  void *v1; // rcx
  int result; // eax

  v1 = *a1;
  result = (_DWORD)v1 + 1;
  if ( (unsigned __int64)v1 + 1 > 1 )
    return CloseHandle(v1);
  return result;
}
