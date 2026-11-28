/*
 * XREFs of ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180364EF8
 * Callers:
 *     ?QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180364A40 (-QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CopyTo@?$ComPtr@UIShellTaskScheduler@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18003E6BC (-CopyTo@-$ComPtr@UIShellTaskScheduler@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::_EnsureEventShellTaskScheduler(
        CSearchSuggestionsProvider *this,
        const struct _GUID *a2,
        void **a3)
{
  LPVOID *v3; // rdi
  HRESULT v4; // ebx
  LPVOID v5; // rsi
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v8; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v3 = (LPVOID *)((char *)this + 144);
  if ( *((_QWORD *)this + 18) )
    return (unsigned int)Microsoft::WRL::ComPtr<IShellTaskScheduler>::CopyTo(v3);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 48LL))(ppv, 1LL, 4294967294LL);
    if ( v4 >= 0 )
    {
      v5 = ppv;
      if ( *v3 != ppv )
      {
        v8 = ppv;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
        v8 = *v3;
        *v3 = v5;
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v8);
      }
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppv);
  if ( v4 >= 0 )
    return (unsigned int)Microsoft::WRL::ComPtr<IShellTaskScheduler>::CopyTo(v3);
  return (unsigned int)v4;
}
