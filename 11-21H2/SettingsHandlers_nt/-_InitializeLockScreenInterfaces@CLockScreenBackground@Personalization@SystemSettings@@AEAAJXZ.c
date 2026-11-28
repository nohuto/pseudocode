/*
 * XREFs of ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180118C38
 * Callers:
 *     ?GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180118410 (-GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801187F0 (-GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801189A0 (-SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(
        SystemSettings::Personalization::CLockScreenBackground *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  char *v3; // rbx
  __int64 *ppv; // rax
  HRESULT Instance; // esi
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // r14
  __int64 (__fastcall *v7)(_QWORD, GUID *, char *); // r15
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rcx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 312);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  v3 = (char *)this + 288;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)this + 36);
  Instance = CoCreateInstance(
               &CLSID_LockScreenStore,
               0LL,
               1u,
               &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269,
               (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    v6 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))v3;
    v7 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, char *))v3;
    v8 = *((_QWORD *)this + 37);
    if ( v8 )
    {
      *((_QWORD *)this + 37) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    Instance = v7(v6, &GUID_378f250c_5918_47df_9e57_9b0601b9bd32, (char *)this + 296);
    if ( Instance < 0 )
    {
      v9 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))v3;
      if ( *(_QWORD *)v3 )
      {
        *(_QWORD *)v3 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v9)[2])(v9);
      }
    }
  }
  if ( v2 )
    LeaveCriticalSection(v2);
  return (unsigned int)Instance;
}
