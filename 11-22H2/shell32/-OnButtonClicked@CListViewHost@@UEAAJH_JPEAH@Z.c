/*
 * XREFs of ?OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z @ 0x180561830
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800B5278 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnButtonClicked(CListViewHost *this, __int64 a2, __int64 a3, int *a4)
{
  int Host; // ebx
  struct IListControlHost *v7; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0;
  v7 = 0LL;
  Host = CListViewHost::_GetHost((CListViewHost *)((char *)this - 48), &v7);
  if ( Host >= 0 )
    Host = (*(__int64 (__fastcall **)(struct IListControlHost *, __int64))(*(_QWORD *)v7 + 208LL))(v7, a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return (unsigned int)Host;
}
