/*
 * XREFs of ?_AddCopyHook@CDefView@@AEAAXXZ
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_InsertItem
 */

void __fastcall CDefView::_AddCopyHook(CDefView *this)
{
  struct _DSA *v2; // rax
  _QWORD pitem[2]; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockExclusive(&g_srwDefViewCopyHookLock);
  v2 = g_hdsaDefViewCopyHook;
  if ( g_hdsaDefViewCopyHook || (v2 = DSA_Create(16, 4), (g_hdsaDefViewCopyHook = v2) != 0LL) )
  {
    pitem[0] = *((_QWORD *)this + 87);
    pitem[1] = this;
    if ( DSA_InsertItem(v2, 0x7FFFFFFF, pitem) != -1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 129);
    }
  }
  ReleaseSRWLockExclusive(&g_srwDefViewCopyHookLock);
}
