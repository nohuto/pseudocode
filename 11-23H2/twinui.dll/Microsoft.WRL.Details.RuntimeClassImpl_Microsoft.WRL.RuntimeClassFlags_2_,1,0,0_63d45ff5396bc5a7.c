/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICloudDataStoreMigratorEvents@@UICloudDoNotDisturbDataMigratorEvents@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VCloudDataStoreMigratorEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICloudDataStoreMigratorEvents@@UICloudDoNotDisturbDataMigratorEvents@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICloudDataStoreMigratorEvents@@UICloudDoNotDisturbDataMigratorEvents@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICloudDataStoreMigratorEvents@@UICloudDoNotDisturbDataMigratorEvents@@@123@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICloudDataStoreMigratorEvents,ICloudDoNotDisturbDataMigratorEvents>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICloudDataStoreMigratorEvents,ICloudDoNotDisturbDataMigratorEvents>>(
           a1,
           a2,
           a3);
}
