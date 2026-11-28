/*
 * XREFs of ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x180362034
 * Callers:
 *     ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x180361C40 (-Execute@DevicesFlowExperienceFlow@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesFlowExperienceFlow::GetExperienceManager(
        DevicesFlowExperienceFlow *this,
        const WCHAR *a2,
        struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **a3)
{
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, void *, GUID *, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, _QWORD); // rdi
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **); // [rsp+30h] [rbp-19h] BYREF
  __int64 v18; // [rsp+38h] [rbp-11h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-9h] BYREF
  const WCHAR *v20; // [rsp+50h] [rbp+7h] BYREF
  __int64 v21; // [rsp+60h] [rbp+17h] BYREF
  HSTRING_HEADER v22; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a3 = 0LL;
  v19[0] = 0LL;
  v20 = a2;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)v19, &v21);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)ppv);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v7 = v19[0];
    v18 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v19[0] + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    v9 = v8(v7, &unk_1804E5470, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v18);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x46,
        (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)(unsigned int)v9);
LABEL_12:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      goto LABEL_13;
    }
    v10 = v18;
    v17 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v18 + 48LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v17);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v20, v12);
    v14 = v11(v10, v13[1].Reserved.Reserved1, &v17);
    v6 = v14;
    if ( v14 >= 0 )
    {
      v14 = (**v17)(v17, &GUID_4f8c32e2_f707_4d00_ad96_edffd27b6b73, a3);
      v6 = v14;
      if ( v14 >= 0 )
      {
        v6 = 0;
        goto LABEL_11;
      }
      v15 = 74LL;
    }
    else
    {
      v15 = 73LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)v14);
LABEL_11:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v17);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x43,
    (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
    (const char *)(unsigned int)Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v19);
  return v6;
}
