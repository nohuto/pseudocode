/*
 * XREFs of ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800617AC
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800B4FD0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B637C (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Release@CDefViewSink@@UEAAKXZ @ 0x18005B0A0 (-Release@CDefViewSink@@UEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180061D14 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800B5DD4 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800BC4F0 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0zppqq_EtwEventWriteTransfer @ 0x1802467B4 (McTemplateU0zppqq_EtwEventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_ReleaseCurrentCollection(CDefView *this)
{
  __int64 v2; // rax
  CDefViewSink *v3; // rcx
  IUnknown **v4; // rdi
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int v6; // ecx
  int v7; // r8d
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  SafeRelease<IShellItemArray>((char *)this + 1064);
  SafeRelease<IShellItemArray>((char *)this + 1072);
  v2 = *((_QWORD *)this + 158);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 24) = 0LL;
    *(_QWORD *)(v2 + 32) = 0LL;
  }
  v3 = (CDefViewSink *)*((_QWORD *)this + 158);
  *((_QWORD *)this + 158) = 0LL;
  if ( v3 )
    CDefViewSink::Release(v3);
  v4 = (IUnknown **)((char *)this + 1256);
  v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 157);
  if ( v5 )
  {
    v8 = 0LL;
    if ( (**v5)(v5, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v8) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zppqq_EtwEventWriteTransfer(
        v6,
        (unsigned int)&Shell32_AdviseCollection_Stop,
        v7,
        (unsigned int)*v4,
        *((_QWORD *)this + 158),
        *((_DWORD *)this + 318),
        0);
    ((void (__fastcall *)(IUnknown *, _QWORD))(*v4)->lpVtbl[5].QueryInterface)(*v4, *((unsigned int *)this + 318));
    IUnknown_SetSite(*v4, 0LL);
    SafeRelease<IItemCollection>((char *)this + 1256);
    CDefView::_FireCountDoneEnd(this);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  }
}
