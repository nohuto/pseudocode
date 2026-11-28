/*
 * XREFs of ??1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180096EE0
 * Callers:
 *     ??_ECAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180096FA0 (--_ECAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180096FE0 (--_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::~CAutoplayDeviceHandler(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // rcx

  v5 = *((_QWORD *)this + 27);
  if ( v5 )
  {
    *((_QWORD *)this + 27) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    a2,
    a3,
    a4);
}
