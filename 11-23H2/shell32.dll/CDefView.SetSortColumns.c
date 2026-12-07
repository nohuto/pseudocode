/*
 * XREFs of ?SetSortColumns@CDefView@@UEAAJPEBUSORTCOLUMN@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetSortColumns(CDefView *this, const struct SORTCOLUMN *a2, __int64 a3)
{
  int SortColumnArray; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  SortColumnArray = CreateSortColumnArray(
                      0LL,
                      (__int64)a2,
                      a3,
                      (__int64)&GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                      (__int64)&v6);
  if ( SortColumnArray >= 0 )
  {
    SortColumnArray = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 168) + 88LL))(
                        *((_QWORD *)this + 168),
                        v6);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return (unsigned int)SortColumnArray;
}
