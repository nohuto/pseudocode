/*
 * XREFs of ?IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z @ 0x180413760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801A471C (WPP_SF_d.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180416C18 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::IsAlarmSlotFull(CLockScreenApplicationManagerBase *this, int *a2)
{
  int v3; // ebx
  int v4; // edi
  unsigned int v5; // edx
  int v6; // ecx
  unsigned __int16 **v7; // r8
  __int64 v8; // r9
  bool v9; // zf
  int v10; // eax
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int16 **v13; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v4 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)this + 24LL))(
         this,
         16LL,
         0LL,
         0LL,
         &v13,
         0LL,
         &v12);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
        v4);
  }
  else
  {
    v5 = v12;
    v6 = 0;
    if ( v12 )
    {
      v7 = v13;
      v8 = v12;
      do
      {
        v9 = *v7 == 0LL;
        v10 = v6 + 1;
        ++v7;
        if ( v9 )
          v10 = v6;
        v6 = v10;
        --v8;
      }
      while ( v8 );
    }
    LOBYTE(v3) = v6 == 1;
    *a2 = v3;
    FreeRegisteredAppsList(&v13, v5);
  }
  return (unsigned int)v4;
}
