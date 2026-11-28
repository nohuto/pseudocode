/*
 * XREFs of ?SetAlarmApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x180413920
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801A41AC (WPP_SF_d.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180416838 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::SetAlarmApp(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2)
{
  int v4; // ebx
  unsigned int v5; // edx
  __int64 i; // rdi
  int v7; // eax
  unsigned __int16 ***v9; // [rsp+20h] [rbp-38h]
  unsigned int v10; // [rsp+60h] [rbp+8h]
  unsigned __int16 **v11; // [rsp+70h] [rbp+18h] BYREF

  v9 = &v11;
  v4 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD))(*(_QWORD *)this + 24LL))(
         this,
         16LL,
         0LL);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
        v4);
  }
  else
  {
    v5 = v10;
    for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
    {
      if ( v11[i] )
      {
        v7 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64))(*(_QWORD *)this + 32LL))(
               this,
               16LL);
        v5 = v10;
        v4 = v7;
      }
    }
    FreeRegisteredAppsList(&v11, v5);
    if ( v4 >= 0 )
    {
      LODWORD(v9) = -1;
      return (unsigned int)(*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, unsigned __int16 ***, _QWORD))(*(_QWORD *)this + 32LL))(
                             this,
                             16LL,
                             0LL,
                             a2,
                             v9,
                             0LL);
    }
  }
  return (unsigned int)v4;
}
