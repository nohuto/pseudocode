/*
 * XREFs of ?ReferenceKModule@KLoader@@AEAAJU_GUID@@PEAPEAUKModule@@@Z
 * Callers:
 *     ?ReferenceModule@KLoader@@QEAAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?FindModuleByGuidLocked@KLoader@@AEAAPEAUKModule@@AEBU_GUID@@@Z
 *     CreateKModule
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall KLoader::ReferenceKModule(KPushLockBase *this, struct _GUID *a2, struct KModule **a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  char *v8; // rbx
  unsigned int KModule; // ebx
  __int64 result; // rax
  KLoader **Value; // rcx
  int v12; // eax
  struct KModule *ModuleByGuidLocked; // [rsp+40h] [rbp-58h] BYREF
  KLockHolder v14; // [rsp+48h] [rbp-50h] BYREF
  struct _GUID v15; // [rsp+60h] [rbp-38h] BYREF

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x17u,
      (LPGUID)&WPP_9f41e74d39a236f7fb97fc9dca66f2cd_Traceguids,
      (__int64)a2);
  }
  v14.m_State = Unlocked;
  v14.m_Lock = this;
  v14.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v14);
  ModuleByGuidLocked = KLoader::FindModuleByGuidLocked((KLoader *)this, a2, v6, v7);
  v8 = (char *)ModuleByGuidLocked;
  if ( !ModuleByGuidLocked )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x18u,
        (LPGUID)&WPP_9f41e74d39a236f7fb97fc9dca66f2cd_Traceguids,
        (__int64)a2);
    }
    v15 = *a2;
    KModule = CreateKModule(&v15.Data1, (char **)&ModuleByGuidLocked);
    if ( KModule )
    {
      KLockHolder::~KLockHolder(&v14);
      return KModule;
    }
    Value = (KLoader **)this[2].m_Lock.Value;
    if ( *Value != (KLoader *)&this[1] )
    {
      __fastfail(3u);
    }
    v8 = (char *)ModuleByGuidLocked;
    *(_QWORD *)ModuleByGuidLocked = this + 1;
    *((_QWORD *)v8 + 1) = Value;
    *Value = (KLoader *)v8;
    this[2].m_Lock.Value = (unsigned __int64)v8;
  }
  v12 = *((_DWORD *)v8 + 4) + 1;
  *((_DWORD *)v8 + 4) = v12;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x19u,
      (LPGUID)&WPP_9f41e74d39a236f7fb97fc9dca66f2cd_Traceguids,
      v8,
      v12);
  }
  KLockHolder::~KLockHolder(&v14);
  result = 0LL;
  *a3 = (struct KModule *)v8;
  return result;
}
