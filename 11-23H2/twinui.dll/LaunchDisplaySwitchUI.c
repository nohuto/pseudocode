/*
 * XREFs of ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UIDeviceDiscoveryAndPairingBroker@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDeviceDiscoveryAndPairingBroker@@@WRL@Microsoft@@@Details@12@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall LaunchDisplaySwitchUI(struct IPopupBase *a1, const unsigned __int16 *a2, unsigned __int8 a3)
{
  unsigned int v3; // r14d
  int Instance; // ebx
  LSTATUS ValueW; // eax
  signed int v8; // ecx
  bool v9; // zf
  __int64 **v10; // rax
  DWORD pcbData[2]; // [rsp+40h] [rbp-19h] BYREF
  DWORD pdwType[2]; // [rsp+48h] [rbp-11h] BYREF
  __int64 pvData; // [rsp+50h] [rbp-9h] BYREF
  int v15; // [rsp+58h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF
  __int64 v17; // [rsp+78h] [rbp+1Fh]

  v3 = a3;
  Instance = 0;
  v15 = 1;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"Experience", (__int64)L"AllowDeviceDiscovery", (__int64)&v15) >= 0
    && !v15 )
  {
    return (unsigned int)Instance;
  }
  pdwType[0] = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
             L"IsActive",
             0x10000012u,
             pdwType,
             &pvData,
             pcbData);
  v8 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v8) = 13;
    }
    else if ( ValueW <= 0 )
    {
LABEL_15:
      ValueW = pcbData[0];
      goto LABEL_16;
    }
    goto LABEL_14;
  }
  LOWORD(v8) = 13;
  if ( pdwType[0] != 4 )
  {
    if ( pcbData[0] == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v8 = 0;
      ValueW = 0;
      v9 = (_WORD)pvData == 49;
      goto LABEL_7;
    }
    goto LABEL_14;
  }
  if ( (unsigned int)pvData > 1 )
  {
LABEL_14:
    v8 = (unsigned __int16)v8 | 0x80070000;
    goto LABEL_15;
  }
  v8 = 0;
  v9 = (_DWORD)pvData == 1;
LABEL_7:
  LOBYTE(ValueW) = v9;
LABEL_16:
  if ( v8 >= 0 && ValueW )
  {
    *(_QWORD *)pdwType = 0LL;
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"DevicesFlow.DeviceDiscoveryAndPairingBroker",
      0x2Cu,
      0x2Bu);
    Instance = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(v17, (__int64 *)pdwType);
    if ( Instance >= 0 )
    {
      *(_QWORD *)pcbData = 0LL;
      v10 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)pcbData,
                          &pvData);
      Instance = Microsoft::WRL::ComPtr<IInspectable>::As<IDeviceDiscoveryAndPairingBroker>(
                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))pdwType,
                   *v10);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD))(**(_QWORD **)pcbData + 24LL))(
                     *(_QWORD *)pcbData,
                     0LL,
                     &pszDefault,
                     0LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)pdwType);
  }
  else
  {
    *(_QWORD *)pcbData = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)pcbData);
    Instance = CoCreateInstance(
                 &CLSID_ProjectionUI,
                 0LL,
                 4u,
                 &GUID_483c2fd8_0508_47a0_8ab5_69ff5162c0fb,
                 (LPVOID *)pcbData);
    if ( Instance >= 0 )
    {
      Instance = CoAllowSetForegroundWindow(*(IUnknown **)pcbData, 0LL);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, struct IPopupBase *, const unsigned __int16 *, _QWORD))(**(_QWORD **)pcbData + 24LL))(
                     *(_QWORD *)pcbData,
                     a1,
                     a2,
                     v3);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)pcbData);
  }
  return (unsigned int)Instance;
}
