/*
 * XREFs of ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x180308F60
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180304410 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004A010 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z @ 0x180300074 (--$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z.c)
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x180300968 (--$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Micro.c)
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z @ 0x180300A80 (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x180300C7C (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 *     ?_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z @ 0x18030E46C (-_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z.c)
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x18030E8A0 (-_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ @ 0x18030F2B8 (-_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::InitializeContractEventArgs(__int64 a1, int a2, const wchar_t **a3, _QWORD *a4)
{
  __int64 *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int PackageFamilyName; // eax
  int EnterpriseId; // eax
  int v13; // edi
  int v14; // eax
  __int64 v15; // rdx
  const wchar_t *v16; // rax
  CFileSavePickerActivatedEventArgs *v18; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  HSTRING v22; // [rsp+50h] [rbp-10h] BYREF
  LPVOID v23; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 *v25; // [rsp+90h] [rbp+30h] BYREF

  *a3 = 0LL;
  v20 = 0LL;
  v25 = &v20;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v25);
  v9 = Microsoft::WRL::AsWeak<CAppInstanceView>(a1, v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    PackageFamilyName = _GetPackageFamilyName(*(struct IShellFolder **)(a1 + 280), (unsigned __int16 **)&pv);
    v10 = PackageFamilyName;
    if ( PackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3,
        (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)PackageFamilyName);
LABEL_24:
      CoTaskMemFree(pv);
      goto LABEL_25;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    EnterpriseId = _GetEnterpriseId(*(IUnknown **)(a1 + 32), &string);
    v10 = EnterpriseId;
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB6,
        (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)EnterpriseId);
LABEL_23:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_24;
    }
    v18 = 0LL;
    if ( a2 )
    {
      v13 = a2 - 1;
      if ( v13 )
      {
        if ( v13 != 2 )
        {
LABEL_21:
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
          *a4 = v18;
          v10 = 0;
          goto LABEL_22;
        }
        LODWORD(v25) = CAppInstanceView::_LocalFileUpdatesAllowed((CAppInstanceView *)a1);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v18);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CCachedFileUpdaterActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION>(
                &v18,
                &v20,
                (unsigned int *)&v25);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 198LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            (const char *)(unsigned int)v14);
LABEL_22:
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v18);
          goto LABEL_23;
        }
        v16 = L"Windows.CachedFileUpdater";
      }
      else
      {
        LODWORD(v25) = 0;
        v22 = string;
        v23 = pv;
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v18);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CFileSavePickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,HSTRING__ *,enum HostedActivationType>(
                &v18,
                &v20,
                (__int64 *)&v23,
                (__int64 *)&v22,
                (int *)&v25);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 193LL;
          goto LABEL_18;
        }
        v16 = L"Windows.FileSavePicker";
      }
    }
    else
    {
      LODWORD(v25) = 0;
      v23 = pv;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v18);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,enum HostedActivationType>(
              &v18,
              &v20,
              (__int64 *)&v23,
              (unsigned int *)&v25);
      v10 = v14;
      if ( v14 < 0 )
      {
        v15 = 188LL;
        goto LABEL_18;
      }
      v16 = L"Windows.FileOpenPicker";
    }
    *a3 = v16;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB0,
    (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v9);
LABEL_25:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v20);
  return v10;
}
