/*
 * XREFs of ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x1804134A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801A41AC (WPP_SF_d.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x1804160A4 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180416838 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::IsLockScreenFull(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        int *a3)
{
  int v3; // ebx
  int v6; // edi
  unsigned int v7; // edx
  int v8; // ecx
  unsigned __int16 **v9; // r8
  __int64 v10; // r9
  bool v11; // zf
  int v12; // eax
  unsigned int v14; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 **v15; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v6 = 0;
  if ( (int)CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
              this,
              a2,
              0xFFFFFFFFLL,
              2LL,
              0LL,
              &v14) >= 0 )
  {
    *a3 = 0;
    v6 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD))(*(_QWORD *)this + 24LL))(
           this,
           2LL,
           0LL);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          v6);
    }
    else
    {
      v7 = v14;
      v8 = 0;
      if ( v14 )
      {
        v9 = v15;
        v10 = v14;
        do
        {
          v11 = *v9 == 0LL;
          v12 = v8 + 1;
          ++v9;
          if ( v11 )
            v12 = v8;
          v8 = v12;
          --v10;
        }
        while ( v10 );
      }
      LOBYTE(v3) = v8 == 7;
      *a3 = v3;
      FreeRegisteredAppsList(&v15, v7);
    }
  }
  else
  {
    *a3 = 1;
  }
  return (unsigned int)v6;
}
