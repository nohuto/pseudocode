/*
 * XREFs of ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ?CopyTo@?$ComPtr@UIShellTaskScheduler@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSearchSuggestionsProvider::_EnsureEventShellTaskScheduler(
        CSearchSuggestionsProvider *this,
        const struct _GUID *a2,
        void **a3)
{
  LPVOID *v3; // rsi
  HRESULT v4; // edi
  LPVOID v5; // rbx
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v8; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v3 = (LPVOID *)((char *)this + 144);
  if ( *((_QWORD *)this + 18) )
  {
    return (unsigned int)Microsoft::WRL::ComPtr<IShellTaskScheduler>::CopyTo(v3);
  }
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
  {
    return (unsigned int)Microsoft::WRL::ComPtr<IShellTaskScheduler>::CopyTo(v3);
  }
  return (unsigned int)v4;
}
