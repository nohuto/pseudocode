/*
 * XREFs of ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z
 *     ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAPEBGI_N@Z
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLockScreenApplicationManagerBase::ReRegisterApp(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  int v3; // esi
  bool v6; // bl
  unsigned __int16 **v8[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v10; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 **v11; // [rsp+98h] [rbp+48h] BYREF

  v2 = *(_QWORD *)this;
  v3 = 1;
  if ( a2 )
  {
    if ( (*(int (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, unsigned int *))(v2 + 80))(
           this,
           2LL,
           0LL,
           a2,
           &v9) >= 0 )
    {
      v3 = 0;
      v6 = (*(int (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, unsigned int *))(*(_QWORD *)this + 80LL))(
             this,
             1LL,
             0LL,
             a2,
             &v10) >= 0;
      CLockScreenApplicationManagerBase::_RegisterUnregisterApp((__int64)this, 2LL, a2, v9, 1u);
      CLockScreenApplicationManagerBase::_RegisterUnregisterApp((__int64)this, 2LL, a2, v9, 0);
      if ( v6 )
      {
        CLockScreenApplicationManagerBase::_RegisterUnregisterApp((__int64)this, 1LL, a2, v10, 0);
      }
    }
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD))(v2 + 24))(this, 2LL, 0LL);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)this + 24LL))(
             this,
             1LL,
             0LL,
             0LL,
             v8,
             0LL,
             &v10);
      if ( v3 >= 0 )
      {
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps((__int64)this, 2u, (const wchar_t **)v11, v9, 1u);
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps((__int64)this, 2u, (const wchar_t **)v11, v9, 0);
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps((__int64)this, 1u, (const wchar_t **)v8[0], v10, 0);
        FreeRegisteredAppsList((LPVOID **)v8, v10);
      }
      FreeRegisteredAppsList((LPVOID **)&v11, v9);
    }
  }
  return (unsigned int)v3;
}
