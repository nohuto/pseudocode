/*
 * XREFs of ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x180147EB0
 * Callers:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x1801466B0 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18014737C (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1801479F4 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180147D40 (-_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostedApplicationActivationManager::_EnsureApplicationActivated(
        CHostedApplicationActivationManager *this,
        CallerIdentity *a2,
        const unsigned __int16 *a3,
        struct IInspectable *a4)
{
  HRESULT Instance; // ebx
  HANDLE Event; // rbx
  char *v10; // rcx
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  struct IInspectable *v13; // rax
  char *v14; // rcx
  HWND v15; // rcx
  struct IInspectable *v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-10h] BYREF
  bool v20; // [rsp+90h] [rbp+30h] BYREF

  if ( *((_QWORD *)this + 26) )
    return 0;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v10 = (char *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10);
  *((_QWORD *)this + 26) = Event;
  if ( Event || (Instance = ResultFromKnownLastError(), Instance >= 0) )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
    if ( Instance < 0 )
      goto LABEL_17;
    v18 = 0LL;
    v11 = ppv[0];
    v12 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv[0] + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    Instance = v12(v11, &GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651, &GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651, &v18);
    if ( Instance < 0 || (Instance = IsLegacyApp(a2, &v20), Instance < 0) && (*((_BYTE *)this + 192) & 1) == 0 )
    {
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      if ( Instance >= 0 )
      {
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)ppv);
        if ( Instance >= 0 )
          return (unsigned int)SHProcessMessagesUntilEvent(v15, *((void **)this + 26), 0x3E8u);
        return (unsigned int)Instance;
      }
LABEL_17:
      v14 = (char *)*((_QWORD *)this + 26);
      *((_QWORD *)this + 26) = 0LL;
      if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v14);
      goto LABEL_19;
    }
    v13 = 0LL;
    v17 = 0LL;
    if ( v20 )
    {
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v17);
      Instance = CHostedApplicationActivationManager::_CreateWindowFactory(this, &v17);
      if ( Instance < 0 )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v17);
        goto LABEL_16;
      }
      v13 = v17;
    }
    Instance = (*(__int64 (__fastcall **)(__int64, CallerIdentity *, const unsigned __int16 *, struct IInspectable *, char *, struct IInspectable *))(*(_QWORD *)v18 + 24LL))(
                 v18,
                 a2,
                 a3,
                 a4,
                 (char *)this + 56,
                 v13);
    goto LABEL_15;
  }
  return (unsigned int)Instance;
}
