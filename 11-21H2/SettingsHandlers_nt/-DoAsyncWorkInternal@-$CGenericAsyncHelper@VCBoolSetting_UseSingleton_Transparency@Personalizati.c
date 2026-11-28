/*
 * XREFs of ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x18010B0BC
 * Callers:
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x180110DD0 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personaliza.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1801124B0 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalizat.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>::DoAsyncWorkInternal(
        volatile __int32 *a1,
        __int64 a2)
{
  bool v4; // cl
  volatile __int32 *v5; // rsi

  v4 = 0;
  v5 = a1 + 56;
  while ( !v4 )
  {
    _InterlockedExchange(v5, 1);
    (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)a1 + 184LL))(a1);
    if ( *((_BYTE *)a1 + 228) )
    {
      v4 = 1;
      _InterlockedExchange(v5, 0);
    }
    else
    {
      v4 = _InterlockedCompareExchange(v5, 0, 1) == 1;
    }
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL);
}
