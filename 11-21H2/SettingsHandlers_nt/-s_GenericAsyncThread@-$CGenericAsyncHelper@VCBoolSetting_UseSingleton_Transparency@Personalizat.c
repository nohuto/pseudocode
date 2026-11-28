/*
 * XREFs of ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1801124B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x18010B0BC (-DoAsyncWorkInternal@-$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalizati.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>::s_GenericAsyncThread(
        LPVOID a1)
{
  __int64 v2; // rcx
  volatile __int32 *v3; // rcx

  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>::DoAsyncWorkInternal(
    *(volatile __int32 **)a1,
    *((_QWORD *)a1 + 1));
  v2 = *((_QWORD *)a1 + 1);
  if ( v2 )
  {
    *((_QWORD *)a1 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(volatile __int32 **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  operator delete(a1);
  return 0LL;
}
