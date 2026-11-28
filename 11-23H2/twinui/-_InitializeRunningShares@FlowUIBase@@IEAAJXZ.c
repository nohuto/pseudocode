/*
 * XREFs of ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x18038CFB8
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x18038A790 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x18038D5F0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x180115EEC (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x180389228 (--$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRunni.c)
 */

__int64 __fastcall FlowUIBase::_InitializeRunningShares(FlowUIBase *this)
{
  __int64 *ppv; // rbx
  int Instance; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, SID *, GUID *, char *); // rdi
  CRunningShareSink **v6; // rax
  struct CSafeElementProxy *v7; // rcx
  struct CSafeElementProxy *v8; // rax
  __int64 v9; // rdx
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF
  struct CSafeElementProxy *v12; // [rsp+70h] [rbp+40h] BYREF
  CRunningShareSink *v13; // [rsp+78h] [rbp+48h] BYREF

  v11 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v11,
                      &v12);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    v4 = v11;
    v5 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v11 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
    Instance = v5(v4, &SID_RunningShareManager, &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329, (char *)this + 224);
    if ( Instance >= 0 )
    {
      Instance = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
      if ( Instance >= 0 )
      {
        v12 = (struct CSafeElementProxy *)*((_QWORD *)this + 26);
        v6 = Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(&v13, &v12);
        v7 = 0LL;
        if ( &v12 != v6 )
        {
          v7 = *v6;
          *v6 = 0LL;
        }
        v8 = (struct CSafeElementProxy *)*((_QWORD *)this + 38);
        *((_QWORD *)this + 38) = v7;
        v12 = v8;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
        v9 = *((_QWORD *)this + 38);
        if ( v9 )
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, char *))(**((_QWORD **)this + 28)
                                                                                         + 24LL))(
                       *((_QWORD *)this + 28),
                       v9,
                       1LL,
                       *((unsigned int *)this + 74),
                       (char *)this + 312);
        else
          Instance = -2147024882;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
  return (unsigned int)Instance;
}
