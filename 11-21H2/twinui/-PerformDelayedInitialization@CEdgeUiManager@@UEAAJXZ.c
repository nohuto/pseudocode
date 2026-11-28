/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x18003A490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CEdgeUiManager::PerformDelayedInitialization(CEdgeUiManager *this)
{
  HRESULT v2; // ebx
  void *v3; // rbx
  __int64 (__fastcall *v4)(void *, __int64, void **); // rdi
  void *v5; // rbx
  __int64 (__fastcall *v6)(void *, GUID *, char *); // rsi
  void *v8; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  void *v10; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_ImmersiveLayout,
         &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
         &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int64, char *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           10LL,
           ((unsigned __int64)this + 88) & -(__int64)(this != (CEdgeUiManager *)24),
           (char *)this + 192);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int64, char *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             7LL,
             ((unsigned __int64)this + 88) & -(__int64)(this != (CEdgeUiManager *)24),
             (char *)this + 196);
      if ( v2 >= 0 )
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v8);
        v2 = IUnknown_QueryService(
               *((IUnknown **)this - 1),
               (const GUID *const)&SID_ImmersiveShellHookService,
               &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
               &v8);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(void *, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 &unk_180493040,
                 2LL,
                 ((unsigned __int64)this + 64) & -(__int64)(this != (CEdgeUiManager *)24),
                 (char *)this + 184);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v8);
        if ( v2 >= 0 && !*((_QWORD *)this + 72) )
        {
          v10 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
          v2 = IUnknown_QueryService(
                 *((IUnknown **)this - 1),
                 &stru_180492FA0,
                 &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &v10);
          if ( v2 >= 0 )
          {
            v8 = 0LL;
            v3 = v10;
            v4 = *(__int64 (__fastcall **)(void *, __int64, void **))(*(_QWORD *)v10 + 48LL);
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v8);
            v12 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Internal.ShellExperience.ActionCenter",
              0x2Eu,
              0x2Du);
            v2 = v4(v3, v12, &v8);
            if ( v2 >= 0 )
            {
              v5 = v8;
              v6 = **(__int64 (__fastcall ***)(void *, GUID *, char *))v8;
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 71);
              v2 = v6(v5, &GUID_df65db57_d504_456e_8bd7_004ce308d8d9, (char *)this + 568);
            }
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v8);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v2;
}
