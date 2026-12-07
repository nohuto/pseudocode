/*
 * XREFs of ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 * Callers:
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z
 * Callees:
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  struct IUnknown *v3; // rcx
  int v4; // eax
  unsigned int v5; // esi
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 50;
  AcquireSRWLockExclusive(this + 50);
  v10 = 0LL;
  if ( this[39].Ptr )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    if ( this[39].Ptr )
    {
      if ( (int)Microsoft::WRL::AgileRef::CopyTo(
                  (Microsoft::WRL::AgileRef *)&this[39],
                  &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
                  &v10) >= 0 )
      {
        v3 = v10;
        if ( v10 )
        {
          if ( this[36].Ptr )
          {
            v4 = ((__int64 (*)(void))v10->lpVtbl[4].QueryInterface)();
            v5 = v4;
            if ( v4 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                590LL,
                (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (const char *)(unsigned int)v4);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
              if ( v2 )
              {
                ReleaseSRWLockExclusive(v2);
              }
              return v5;
            }
            this[36].Ptr = 0LL;
            v3 = v10;
          }
          if ( this[37].Ptr )
          {
            v7 = ((__int64 (__fastcall *)(struct IUnknown *))v3->lpVtbl[3].AddRef)(v3);
            v5 = v7;
            if ( v7 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                595LL,
                (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (const char *)(unsigned int)v7);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
              if ( v2 )
              {
                ReleaseSRWLockExclusive(v2);
              }
              return v5;
            }
            this[37].Ptr = 0LL;
            v3 = v10;
          }
          if ( this[38].Ptr )
          {
            v8 = ((__int64 (__fastcall *)(struct IUnknown *))v3->lpVtbl[4].Release)(v3);
            v5 = v8;
            if ( v8 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                600LL,
                (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (const char *)(unsigned int)v8);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
              if ( v2 )
              {
                ReleaseSRWLockExclusive(v2);
              }
              return v5;
            }
          }
        }
      }
    }
    else
    {
      v10 = 0LL;
    }
  }
  this[36].Ptr = 0LL;
  this[37].Ptr = 0LL;
  this[38].Ptr = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  return 0LL;
}
