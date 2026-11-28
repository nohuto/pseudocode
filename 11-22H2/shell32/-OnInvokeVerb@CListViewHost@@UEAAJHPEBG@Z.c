/*
 * XREFs of ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z @ 0x180561A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800B5278 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1BBC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x1801D1CC6 (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnInvokeVerb(CListViewHost *this, unsigned int a2, const unsigned __int16 *a3)
{
  CListViewHost *v4; // rbx
  struct IListControlHost *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  v4 = (CListViewHost *)((char *)this - 24);
  if ( (int)CListViewHost::_ItemIndexToLCItem((CListViewHost *)((char *)this - 24), a2, (struct tagLCITEM *)&v7) >= 0 )
  {
    v6 = 0LL;
    if ( (int)CListViewHost::_GetHost(v4, &v6) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *, __int64 *, const unsigned __int16 *))(*(_QWORD *)v6 + 152LL))(
        v6,
        &v7,
        a3);
    SafeRelease<IItem>(&v7);
    v8 = -1;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  }
  return 0LL;
}
