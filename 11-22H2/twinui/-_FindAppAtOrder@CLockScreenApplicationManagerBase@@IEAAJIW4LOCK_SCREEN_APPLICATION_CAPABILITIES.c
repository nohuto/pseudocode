/*
 * XREFs of ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180414DF0
 * Callers:
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180416484 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180416C18 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_FindAppAtOrder(
        __int64 *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 **a5)
{
  unsigned __int16 **v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // ebx
  unsigned int v9; // edx
  unsigned __int16 *v10; // rax
  unsigned __int16 **v12; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  v6 = *a1;
  v7 = a2;
  *a5 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, unsigned __int16 ***, _QWORD, unsigned __int16 ***))(v6 + 24))(
         a1,
         a3,
         a4,
         0LL,
         &v12,
         0LL,
         &a5);
  if ( v8 >= 0 )
  {
    v9 = (unsigned int)a5;
    v8 = -2147024809;
    if ( (unsigned int)v7 < (unsigned int)a5 )
    {
      v10 = v12[v7];
      v12[v7] = 0LL;
      v9 = (unsigned int)a5;
      v8 = 0;
      *v5 = v10;
    }
    FreeRegisteredAppsList(&v12, v9);
  }
  return (unsigned int)v8;
}
