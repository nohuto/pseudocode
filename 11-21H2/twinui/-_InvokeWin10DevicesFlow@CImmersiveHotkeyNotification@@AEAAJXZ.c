/*
 * XREFs of ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802550C8
 * Callers:
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18024DC70 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801485DC (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$As@UIDeviceDiscoveryAndPairingBroker@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDeviceDiscoveryAndPairingBroker@@@WRL@Microsoft@@@Details@12@@Z @ 0x18024BC44 (--$As@UIDeviceDiscoveryAndPairingBroker@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeWin10DevicesFlow(CImmersiveHotkeyNotification *this)
{
  int v1; // ebx
  LSTATUS ValueW; // eax
  signed int v3; // ecx
  bool v4; // zf
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // [rsp+48h] [rbp+7h] BYREF
  DWORD v11; // [rsp+4Ch] [rbp+Bh] BYREF
  DWORD v12; // [rsp+50h] [rbp+Fh] BYREF
  IUnknown *pUnk; // [rsp+58h] [rbp+17h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+27h] BYREF
  __int64 v16; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v1 = 1;
  v11 = 0;
  v12 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
             L"IsActive",
             0x10000012u,
             &v11,
             &v10,
             &v12);
  v3 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v3) = 13;
    }
    else if ( ValueW <= 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  LOWORD(v3) = 13;
  if ( v11 != 4 )
  {
    if ( v12 == 4 && (unsigned __int16)(v10 - 48) <= 1u )
    {
      v3 = 0;
      v1 = 0;
      v4 = (_WORD)v10 == 49;
      goto LABEL_5;
    }
LABEL_12:
    v3 = (unsigned __int16)v3 | 0x80070000;
    goto LABEL_13;
  }
  if ( v10 > 1 )
    goto LABEL_12;
  v3 = 0;
  v1 = 0;
  v4 = v10 == 1;
LABEL_5:
  LOBYTE(v1) = v4;
LABEL_13:
  if ( v3 >= 0 && !v1 )
    return 2147500033LL;
  v14 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"DevicesFlow.DeviceDiscoveryAndPairingBroker",
    0x2Cu,
    0x2Bu);
  v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(v16, (__int64 *)&v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    pUnk = 0LL;
    v8 = Microsoft::WRL::ComPtr<IInspectable>::As<IDeviceDiscoveryAndPairingBroker>(&v14, (__int64 *)&pUnk);
    v7 = v8;
    if ( v8 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, const WCHAR *, _QWORD))pUnk->__vftable[1].QueryInterface)(
             pUnk,
             1LL,
             &pszDefault,
             0LL);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v7 = 0;
        goto LABEL_24;
      }
      v9 = 1099LL;
    }
    else
    {
      v9 = 1097LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v8);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x447,
    (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v6);
LABEL_25:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v14);
  return v7;
}
