/*
 * XREFs of ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180198CBC
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18019769C (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18003510C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18005115C (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18007719C (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007FE40 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800818B0 (-IsPPIEdition@@YA_NXZ.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x180196BA0 (--1-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1801991F4 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x1801996C8 (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     base64encodeU @ 0x18024EDE0 (base64encodeU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        BYTE *a4,
        int a5,
        unsigned int a6,
        enum _CorpDeviceResult *a7)
{
  int v11; // eax
  signed int v12; // ebx
  SystemSettings::DataModel *ForegroundWindow; // rax
  HWND v14; // rdx
  const unsigned __int16 *v15; // r8
  const struct _GUID *v16; // r9
  int v17; // eax
  wil::details::runtime_init_wrapper *v18; // rcx
  int CurrentUserToken; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  DWORD v22; // eax
  signed int LastError; // eax
  PSID *v24; // rdi
  signed int v25; // eax
  signed int v26; // eax
  __int64 v27; // rdx
  signed int v28; // eax
  DWORD v29; // ebx
  size_t v30; // rax
  void *v31; // rax
  void *v32; // rsi
  __int64 v33; // r9
  __int64 v34; // rdx
  int v35; // eax
  void *v36; // rdi
  __int64 v37; // r9
  __int64 v38; // rdx
  HRESULT v39; // eax
  int v40; // eax
  void **dwFlags; // [rsp+30h] [rbp-89h]
  DWORD TokenInformationLength; // [rsp+78h] [rbp-41h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp-39h] BYREF
  struct _GUID TokenHandle; // [rsp+88h] [rbp-31h] BYREF
  void *v46; // [rsp+98h] [rbp-21h] BYREF
  BYTE *pbData; // [rsp+A0h] [rbp-19h] BYREF
  void *v48; // [rsp+A8h] [rbp-11h] BYREF
  DATA_BLOB pDataIn; // [rsp+B0h] [rbp-9h] BYREF
  DATA_BLOB pDataOut; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+47h]

  if ( IsPPIEdition() )
  {
    *(_QWORD *)&TokenHandle.Data1 = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&TokenHandle,
      0LL);
    CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken((PHANDLE)&TokenHandle);
    v12 = CurrentUserToken;
    if ( CurrentUserToken < 0 )
    {
      v20 = (unsigned int)CurrentUserToken;
      v21 = 1116LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)v20);
LABEL_55:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&TokenHandle);
      return (unsigned int)v12;
    }
    TokenInformationLength = 0;
    GetTokenInformation(*(HANDLE *)&TokenHandle.Data1, TokenUser, 0LL, 0, &TokenInformationLength);
    v22 = TokenInformationLength;
    if ( !TokenInformationLength )
    {
      LastError = GetLastError();
      v12 = LastError;
      if ( LastError > 0 )
        v12 = (unsigned __int16)LastError | 0x80070000;
      if ( v12 < 0 )
      {
        v20 = (unsigned int)v12;
        v21 = 1124LL;
        goto LABEL_15;
      }
      v22 = TokenInformationLength;
    }
    v24 = (PSID *)operator new[](v22, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)TokenHandle.Data4 = v24;
    if ( !GetTokenInformation(
            *(HANDLE *)&TokenHandle.Data1,
            TokenUser,
            v24,
            TokenInformationLength,
            &TokenInformationLength) )
    {
      v25 = GetLastError();
      v12 = v25;
      if ( v25 > 0 )
        v12 = (unsigned __int16)v25 | 0x80070000;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x46B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v12);
LABEL_54:
        std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)TokenHandle.Data4);
        goto LABEL_55;
      }
    }
    StringSid = 0LL;
    if ( !ConvertSidToStringSidW(*v24, &StringSid) )
    {
      v26 = GetLastError();
      v12 = v26;
      if ( v26 > 0 )
        v12 = (unsigned __int16)v26 | 0x80070000;
      if ( v12 < 0 )
      {
        v27 = 1139LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v12);
LABEL_53:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&StringSid);
        goto LABEL_54;
      }
    }
    pDataIn.cbData = 0;
    if ( a4 )
      pDataIn.pbData = a4;
    else
      pDataIn.pbData = (BYTE *)&pszDefault;
    if ( !CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 5u, &pDataOut) )
    {
      v28 = GetLastError();
      v12 = v28;
      if ( v28 > 0 )
        v12 = (unsigned __int16)v28 | 0x80070000;
      if ( v12 < 0 )
      {
        v27 = 1159LL;
        goto LABEL_27;
      }
    }
    pbData = pDataOut.pbData;
    v29 = (4 * pDataOut.cbData + 4) / 3 + 1;
    v30 = 2LL * v29;
    if ( !is_mul_ok(v29, 2uLL) )
      v30 = -1LL;
    v31 = operator new[](v30, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v31;
    v46 = v31;
    if ( !v31 )
    {
      v12 = -2147024882;
      v33 = 2147942414LL;
      v34 = 1170LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)v33);
LABEL_52:
      std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(&v46);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pbData);
      goto LABEL_53;
    }
    v35 = base64encodeU(pDataOut.pbData, pDataOut.cbData, v31, v29);
    v12 = v35;
    if ( v35 < 0 )
    {
      v33 = (unsigned int)v35;
      v34 = 1172LL;
      goto LABEL_40;
    }
    v36 = operator new[](0x10002uLL, (const struct std::nothrow_t *)&std::nothrow);
    v48 = v36;
    if ( v36 )
    {
      v39 = StringCchPrintfW(
              (unsigned __int16 *)v36,
              0x8001uLL,
              (size_t *)L"CorpDeviceEnable %s %s %s %s %s %d %d %d $%s %s %s",
              a2,
              *((_QWORD *)this + 50),
              *((_QWORD *)this + 53),
              *((_QWORD *)this + 63),
              *((_QWORD *)this + 60),
              *((_DWORD *)this + 118),
              *((_BYTE *)this + 320) != 0,
              a5 != 0,
              a3,
              v32,
              StringSid);
      v12 = v39;
      if ( v39 >= 0 )
      {
        v40 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                0LL,
                (__int64)v36);
        v12 = v40;
        if ( v40 >= 0 && (v40 & 0x1FFF0000) == 0x180000 )
        {
          *(_DWORD *)a7 = (unsigned __int16)v40;
          v12 = 0;
        }
        goto LABEL_51;
      }
      v37 = (unsigned int)v39;
      v38 = 1191LL;
    }
    else
    {
      v12 = -2147024882;
      v37 = 2147942414LL;
      v38 = 1175LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v37);
LABEL_51:
    std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(&v48);
    goto LABEL_52;
  }
  v11 = RoInitialize(1LL);
  v12 = v11;
  LODWORD(StringSid) = v11;
  if ( v11 >= 0 )
  {
    *(_QWORD *)&TokenHandle.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&TokenHandle);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v17 = SystemSettings::DataModel::ExecuteAdminComObject(ForegroundWindow, v14, v15, v16, &TokenHandle, dwFlags);
    v12 = v17;
    if ( v17 >= 0 )
    {
      TokenInformationLength = *((unsigned __int8 *)this + 320);
      v12 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int, DWORD *, int *, const unsigned __int16 *, BYTE *, enum _CorpDeviceResult *))(**(_QWORD **)&TokenHandle.Data1 + 24LL))(
              *(_QWORD *)&TokenHandle.Data1,
              a2,
              *((_QWORD *)this + 50),
              *((_QWORD *)this + 53),
              *((_QWORD *)this + 63),
              *((_QWORD *)this + 60),
              *((_DWORD *)this + 118),
              a6,
              &TokenInformationLength,
              &a5,
              a3,
              a4,
              a7);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x453,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&TokenHandle);
    RoUninitialize(v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x451,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v11);
  }
  return (unsigned int)v12;
}
