/*
 * XREFs of ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x180179C70
 * Callers:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180178390 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x1801790A8 (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x180179734 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180179B00 (-_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostedApplicationActivationManager::_EnsureApplicationActivated(
        CHostedApplicationActivationManager *this,
        CallerIdentity *a2,
        const unsigned __int16 *a3,
        struct IInspectable *a4)
{
  void **v8; // rsi
  HRESULT Instance; // ebx
  HANDLE Event; // rbx
  char *v11; // rcx
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  struct IInspectable *v14; // rax
  char *v15; // rcx
  HWND v16; // rcx
  struct IInspectable *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-10h] BYREF
  bool v21; // [rsp+90h] [rbp+30h] BYREF

  v8 = (void **)((char *)this + 208);
  if ( *((_QWORD *)this + 26) )
    return 0;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v11 = (char *)*v8;
  *v8 = 0LL;
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v11);
  *v8 = Event;
  if ( Event || (Instance = ResultFromKnownLastError(), Instance >= 0) )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
    if ( Instance < 0 )
      goto LABEL_17;
    v19 = 0LL;
    v12 = ppv[0];
    v13 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv[0] + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Instance = v13(v12, &GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651, &GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651, &v19);
    if ( Instance < 0 || (Instance = IsLegacyApp(a2, &v21), Instance < 0) && (*((_BYTE *)this + 192) & 1) == 0 )
    {
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( Instance >= 0 )
      {
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)ppv);
        if ( Instance >= 0 )
          return (unsigned int)SHProcessMessagesUntilEvent(v16, *v8, 0x3E8u);
        return (unsigned int)Instance;
      }
LABEL_17:
      v15 = (char *)*v8;
      *v8 = 0LL;
      if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v15);
      goto LABEL_19;
    }
    v14 = 0LL;
    v18 = 0LL;
    if ( v21 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      Instance = CHostedApplicationActivationManager::_CreateWindowFactory(this, &v18);
      if ( Instance < 0 )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        goto LABEL_16;
      }
      v14 = v18;
    }
    Instance = (*(__int64 (__fastcall **)(__int64, CallerIdentity *, const unsigned __int16 *, struct IInspectable *, unsigned __int64, struct IInspectable *))(*(_QWORD *)v19 + 24LL))(
                 v19,
                 a2,
                 a3,
                 a4,
                 ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
                 v14);
    goto LABEL_15;
  }
  return (unsigned int)Instance;
}
