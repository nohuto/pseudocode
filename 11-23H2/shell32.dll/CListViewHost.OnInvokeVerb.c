/*
 * XREFs of ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      (*(void (__fastcall **)(struct IListControlHost *, __int64 *, const unsigned __int16 *))(*(_QWORD *)v6 + 152LL))(
        v6,
        &v7,
        a3);
    }
    SafeRelease<IItem>(&v7);
    v8 = -1;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  }
  return 0LL;
}
