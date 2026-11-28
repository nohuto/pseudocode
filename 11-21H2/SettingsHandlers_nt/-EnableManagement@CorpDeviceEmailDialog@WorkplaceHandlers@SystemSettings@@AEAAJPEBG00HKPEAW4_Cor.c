/*
 * XREFs of ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180165D78
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18016379C (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800124A0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18002F06C (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007E6F0 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1801665F4 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x180166CA0 (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     base64encodeU @ 0x180224018 (base64encodeU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        BYTE *a4,
        int a5,
        unsigned int a6,
        enum _CorpDeviceResult *a7)
{
  DWORD v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  SystemSettings::DataModel *ForegroundWindow; // rax
  HWND v16; // rdx
  const unsigned __int16 *v17; // r8
  const struct _GUID *v18; // r9
  int v19; // eax
  wil::details::runtime_init_wrapper *v20; // rcx
  void **v21; // rax
  int CurrentUserToken; // eax
  unsigned int v23; // eax
  signed int LastError; // eax
  HANDLE v25; // rcx
  PSID *v26; // rsi
  signed int v27; // eax
  signed int v28; // eax
  HANDLE v29; // rcx
  signed int v30; // eax
  BYTE *pbData; // rbx
  DWORD v32; // edi
  size_t v33; // rax
  void *v34; // rax
  void *v35; // r15
  HANDLE v36; // rcx
  int v37; // eax
  unsigned int v38; // edi
  HANDLE v39; // rcx
  wchar_t *v40; // r14
  int v41; // eax
  int v42; // eax
  void **dwFlags; // [rsp+30h] [rbp-89h]
  struct _GUID StringSid; // [rsp+78h] [rbp-41h] BYREF
  HANDLE hObject; // [rsp+88h] [rbp-31h] BYREF
  DATA_BLOB pDataIn; // [rsp+90h] [rbp-29h] BYREF
  DATA_BLOB pDataOut; // [rsp+A0h] [rbp-19h] BYREF
  PSID *v48; // [rsp+B0h] [rbp-9h]
  BYTE *v49; // [rsp+B8h] [rbp-1h]
  void *v50; // [rsp+C0h] [rbp+7h]
  wchar_t *v51; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+47h]

  v11 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v11 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  if ( v11 != 119 )
  {
    v12 = RoInitialize(1LL);
    v13 = v12;
    LODWORD(hObject) = v12;
    if ( v12 >= 0 )
    {
      *(_QWORD *)&StringSid.Data1 = 0LL;
      ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
      v19 = SystemSettings::DataModel::ExecuteAdminComObject(ForegroundWindow, v16, v17, v18, &StringSid, dwFlags);
      v13 = v19;
      if ( v19 >= 0 )
      {
        *(_DWORD *)StringSid.Data4 = *((unsigned __int8 *)this + 320);
        v13 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int, unsigned __int8 *, int *, const unsigned __int16 *, BYTE *, enum _CorpDeviceResult *))(**(_QWORD **)&StringSid.Data1 + 24LL))(
                *(_QWORD *)&StringSid.Data1,
                a2,
                *((_QWORD *)this + 50),
                *((_QWORD *)this + 53),
                *((_QWORD *)this + 63),
                *((_QWORD *)this + 60),
                *((_DWORD *)this + 118),
                a6,
                StringSid.Data4,
                &a5,
                a3,
                a4,
                a7);
        v20 = *(wil::details::runtime_init_wrapper **)&StringSid.Data1;
        if ( *(_QWORD *)&StringSid.Data1 )
        {
          *(_QWORD *)&StringSid.Data1 = 0LL;
          (*(void (__fastcall **)(wil::details::runtime_init_wrapper *))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x453,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v19);
        v20 = *(wil::details::runtime_init_wrapper **)&StringSid.Data1;
        if ( *(_QWORD *)&StringSid.Data1 )
        {
          *(_QWORD *)&StringSid.Data1 = 0LL;
          (*(void (__fastcall **)(wil::details::runtime_init_wrapper *))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
      RoUninitialize(v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x451,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v12);
    }
    return v13;
  }
  hObject = 0LL;
  v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&hObject);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken(v21);
  v13 = CurrentUserToken;
  if ( CurrentUserToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)CurrentUserToken);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v13;
  }
  *(_DWORD *)StringSid.Data4 = 0;
  GetTokenInformation(hObject, TokenUser, 0LL, 0, (PDWORD)StringSid.Data4);
  v23 = *(_DWORD *)StringSid.Data4;
  if ( !*(_DWORD *)StringSid.Data4 )
  {
    LastError = GetLastError();
    v13 = LastError;
    if ( LastError > 0 )
      v13 = (unsigned __int16)LastError | 0x80070000;
    if ( (v13 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x464,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)v13);
      v25 = hObject;
      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        return v13;
LABEL_22:
      CloseHandle(v25);
      return v13;
    }
    v23 = *(_DWORD *)StringSid.Data4;
  }
  v26 = (PSID *)operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
  v48 = v26;
  if ( !GetTokenInformation(hObject, TokenUser, v26, *(DWORD *)StringSid.Data4, (PDWORD)StringSid.Data4) )
  {
    v27 = GetLastError();
    v13 = v27;
    if ( v27 > 0 )
      v13 = (unsigned __int16)v27 | 0x80070000;
    if ( (v13 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x46B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)v13);
      if ( v26 )
        operator delete[](v26);
      v25 = hObject;
      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        return v13;
      goto LABEL_22;
    }
  }
  *(_QWORD *)&StringSid.Data1 = 0LL;
  if ( !ConvertSidToStringSidW(*v26, (LPWSTR *)&StringSid) )
  {
    v28 = GetLastError();
    v13 = v28;
    if ( v28 > 0 )
      v13 = (unsigned __int16)v28 | 0x80070000;
    if ( (v13 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x473,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)v13);
      if ( *(_QWORD *)&StringSid.Data1 )
        LocalFree(*(HLOCAL *)&StringSid.Data1);
      operator delete[](v26);
      v29 = hObject;
      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        return v13;
      goto LABEL_39;
    }
  }
  pDataIn.cbData = 0;
  if ( a4 )
    pDataIn.pbData = a4;
  else
    pDataIn.pbData = (BYTE *)&pszDefault;
  if ( !CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 5u, &pDataOut) )
  {
    v30 = GetLastError();
    v13 = v30;
    if ( v30 > 0 )
      v13 = (unsigned __int16)v30 | 0x80070000;
    if ( (v13 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x487,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)v13);
      if ( *(_QWORD *)&StringSid.Data1 )
        LocalFree(*(HLOCAL *)&StringSid.Data1);
      operator delete[](v26);
      v29 = hObject;
      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        return v13;
LABEL_39:
      CloseHandle(v29);
      return v13;
    }
  }
  pbData = pDataOut.pbData;
  v49 = pDataOut.pbData;
  v32 = (4 * pDataOut.cbData + 4) / 3 + 1;
  v33 = 2LL * v32;
  if ( !is_mul_ok(v32, 2uLL) )
    v33 = -1LL;
  v34 = operator new[](v33, (const struct std::nothrow_t *)&std::nothrow);
  v35 = v34;
  v50 = v34;
  if ( !v34 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x492,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x8007000ELL);
    if ( pbData )
      LocalFree(pbData);
    if ( *(_QWORD *)&StringSid.Data1 )
      LocalFree(*(HLOCAL *)&StringSid.Data1);
    operator delete[](v26);
    v36 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147942414LL;
    goto LABEL_73;
  }
  v37 = base64encodeU(pDataOut.pbData, pDataOut.cbData, v34, v32);
  v38 = v37;
  if ( v37 >= 0 )
  {
    v40 = (wchar_t *)operator new[](0x10002uLL, (const struct std::nothrow_t *)&std::nothrow);
    v51 = v40;
    if ( !v40 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x497,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)0x8007000ELL);
      operator delete[](v35);
      if ( pbData )
        LocalFree(pbData);
      if ( *(_QWORD *)&StringSid.Data1 )
        LocalFree(*(HLOCAL *)&StringSid.Data1);
      operator delete[](v26);
      v36 = hObject;
      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        return 2147942414LL;
LABEL_73:
      CloseHandle(v36);
      return 2147942414LL;
    }
    v41 = StringCchPrintfW(
            v40,
            32769LL,
            L"CorpDeviceEnable %s %s %s %s %s %d %d %d $%s %s %s",
            a2,
            *((_QWORD *)this + 50),
            *((_QWORD *)this + 53),
            *((_QWORD *)this + 63),
            *((_QWORD *)this + 60),
            *((_DWORD *)this + 118),
            *((_BYTE *)this + 320) != 0,
            a5 != 0,
            a3,
            v35,
            *(_QWORD *)&StringSid.Data1);
    v38 = v41;
    if ( v41 >= 0 )
    {
      v42 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
              0LL,
              (__int64)v40);
      v38 = v42;
      if ( v42 >= 0 && (v42 & 0x1FFF0000) == 0x180000 )
      {
        *(_DWORD *)a7 = (unsigned __int16)v42;
        v38 = 0;
      }
      operator delete[](v40);
      operator delete[](v35);
      if ( pbData )
        LocalFree(pbData);
      if ( *(_QWORD *)&StringSid.Data1 )
        LocalFree(*(HLOCAL *)&StringSid.Data1);
      operator delete[](v26);
      v39 = hObject;
      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        return v38;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v41);
      operator delete[](v40);
      operator delete[](v35);
      if ( pbData )
        LocalFree(pbData);
      if ( *(_QWORD *)&StringSid.Data1 )
        LocalFree(*(HLOCAL *)&StringSid.Data1);
      operator delete[](v26);
      v39 = hObject;
      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        return v38;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x494,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v37);
    operator delete[](v35);
    if ( pbData )
      LocalFree(pbData);
    if ( *(_QWORD *)&StringSid.Data1 )
      LocalFree(*(HLOCAL *)&StringSid.Data1);
    operator delete[](v26);
    v39 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return v38;
  }
  CloseHandle(v39);
  return v38;
}
