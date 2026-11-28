/*
 * XREFs of ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x180021390
 * Callers:
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x180023B60 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180024B70 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@S.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::DoAsyncWorkInternal(
        volatile __int32 *a1,
        __int64 a2)
{
  __int64 v2; // r15
  volatile __int32 *v3; // r14
  bool v4; // cl
  volatile __int32 *v5; // rsi
  volatile __int32 *v6; // rdi
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  volatile __int32 *v12; // [rsp+60h] [rbp+18h]
  volatile __int32 *v13; // [rsp+68h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = v3 + 40;
  v12 = v3 + 40;
  while ( 1 )
  {
    v6 = v5;
    v13 = v5;
    if ( v4 )
      break;
    try
    {
      _InterlockedExchange(v5, 1);
      (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)v3 + 184LL))(v3);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x697,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v7);
      v3 = a1;
      v2 = a2;
      v5 = v12;
      v6 = v13;
    }
    if ( *((_BYTE *)v3 + 164) )
    {
      v4 = 1;
      _InterlockedExchange(v6, 0);
    }
    else
    {
      v4 = _InterlockedCompareExchange(v6, 0, 1) == 1;
    }
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 168LL))(v2, 0LL);
}
