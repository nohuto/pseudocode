/*
 * XREFs of ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x180417D9C
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180415670 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180416838 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

char __fastcall IsAvailablePositionForApp(const WCHAR *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  char v5; // di
  __int64 i; // rbx
  unsigned int v7; // edx
  const WCHAR *v8; // r8
  unsigned __int16 **v11; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, 2LL, a2) >= 0 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v7 = a3;
      if ( (unsigned int)i >= a3 )
        break;
      v8 = (const WCHAR *)v11[i];
      if ( !v8 )
        goto LABEL_8;
      if ( CompareStringOrdinal(a1, -1, v8, -1, 1) == 2 )
      {
        v7 = a3;
LABEL_8:
        v5 = 1;
        break;
      }
      v5 = 0;
    }
    FreeRegisteredAppsList((LPVOID **)&v11, v7);
  }
  return v5;
}
