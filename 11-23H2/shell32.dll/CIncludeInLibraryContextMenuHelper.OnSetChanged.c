/*
 * XREFs of ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::OnSetChanged(HMENU *a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF

  if ( a3 == 2 )
  {
    v4 = 0;
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, &v7, &pv) >= 0 )
      {
        CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(a1, (struct IShellItem **)pv, v7);
        if ( v7 )
        {
          do
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v4) + 16LL))(*((_QWORD *)pv + v4));
            ++v4;
          }
          while ( v4 < v7 );
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return 0LL;
}
