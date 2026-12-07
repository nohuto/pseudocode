/*
 * XREFs of ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 *     ?Release@CDefViewSink@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0zppqq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_ReleaseCurrentCollection(CDefView *this)
{
  __int64 v2; // rax
  CDefViewSink *v3; // rcx
  IUnknown **v4; // rdi
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // [rsp+28h] [rbp-30h]
  int v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  SafeRelease<IShellItemArray>((__int64 *)this + 141);
  SafeRelease<IShellItemArray>((__int64 *)this + 142);
  v2 = *((_QWORD *)this + 161);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 24) = 0LL;
    *(_QWORD *)(v2 + 32) = 0LL;
  }
  v3 = (CDefViewSink *)*((_QWORD *)this + 161);
  *((_QWORD *)this + 161) = 0LL;
  if ( v3 )
  {
    CDefViewSink::Release(v3);
  }
  v4 = (IUnknown **)((char *)this + 1280);
  v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 160);
  if ( v5 )
  {
    v10 = 0LL;
    if ( (**v5)(v5, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v10) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v9 = 0;
      v8 = *((_DWORD *)this + 324);
      McTemplateU0zppqq_EtwEventWriteTransfer(
        v6,
        &Shell32_AdviseCollection_Stop,
        v7,
        *v4,
        *((_QWORD *)this + 161),
        v8,
        v9);
    }
    ((void (__fastcall *)(IUnknown *, _QWORD))(*v4)->lpVtbl[5].QueryInterface)(*v4, *((unsigned int *)this + 324));
    IUnknown_SetSite(*v4, 0LL);
    SafeRelease<IItemCollection>((__int64 *)this + 160);
    CDefView::_FireCountDoneEnd(this);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  }
}
