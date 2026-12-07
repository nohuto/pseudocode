/*
 * XREFs of ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DevicesFlowExperienceFlow::GetExperienceManager(
        DevicesFlowExperienceFlow *this,
        const unsigned __int16 *a2,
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
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v16; // [rsp+30h] [rbp-19h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **); // [rsp+38h] [rbp-11h] BYREF
  __int64 v18[2]; // [rsp+40h] [rbp-9h] BYREF
  const WCHAR *v19; // [rsp+50h] [rbp+7h] BYREF
  __int64 v20; // [rsp+60h] [rbp+17h] BYREF
  HSTRING_HEADER v21; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a3 = 0LL;
  v18[0] = 0LL;
  v19 = a2;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)v18,
                      &v20);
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
    v7 = v18[0];
    v16 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v18[0] + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v9 = v8(v7, &unk_1804DE990, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v16);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v10 = v16;
      v17 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v16 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v19);
      v13 = v11(v10, v12[1].Reserved.Reserved1, &v17);
      v6 = v13;
      if ( v13 >= 0 )
      {
        v13 = (**v17)(v17, &GUID_4f8c32e2_f707_4d00_ad96_edffd27b6b73, a3);
        v6 = v13;
        if ( v13 >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
          v6 = 0;
          goto LABEL_12;
        }
        v14 = 74LL;
      }
      else
      {
        v14 = 73LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        70LL,
        (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      67LL,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v18);
  return v6;
}
