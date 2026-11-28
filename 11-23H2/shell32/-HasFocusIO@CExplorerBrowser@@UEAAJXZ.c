/*
 * XREFs of ?HasFocusIO@CExplorerBrowser@@UEAAJXZ @ 0x1801AC6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::HasFocusIO(CExplorerBrowser *this)
{
  __int64 result; // rax
  HWND Focus; // rax

  result = IUnknown_HasFocusIO(*((_QWORD *)this + 17));
  if ( (_DWORD)result == 1 )
  {
    if ( *((_QWORD *)this + 31) )
    {
      Focus = GetFocus();
      return SHIsChildOrSelf(*((_QWORD *)this + 30), Focus);
    }
  }
  return result;
}
