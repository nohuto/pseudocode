/*
 * XREFs of ?SleepStudyRegisterBlockingComponents@FxPkgPnp@@QEAAJXZ
 * Callers:
 *     ?SleepStudyEvaluateDripsConstraint@FxPkgPnp@@QEAAXE@Z
 * Callees:
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     RtlUnicodeStringPrintf
 *     SleepstudyHelper_GenerateGuid
 *     SleepstudyHelper_GetPdoFriendlyName
 *     SleepstudyHelper_RegisterComponentEx
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxPkgPnp::SleepStudyRegisterBlockingComponents(FxPkgPnp *this)
{
  FxDeviceBase *m_DeviceBase; // rax
  _DEVICE_OBJECT *m_DeviceObject; // rdi
  unsigned __int64 v4; // rbx
  __int64 v5; // r8
  unsigned __int64 *v6; // r9
  int _a2; // ebx
  const void *_a1; // rax
  unsigned __int16 v9; // r9
  unsigned __int8 v10; // dl
  const void *ObjectHandleUnchecked; // rax
  _SLEEP_STUDY_INTERFACE *m_SleepStudy; // rcx
  SS_LIBRARY__ *SleepStudyLibContext; // rcx
  unsigned __int8 irql[8]; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING pdoFriendlyName; // [rsp+48h] [rbp-B8h] BYREF
  SS_COMPONENT__ *componentPowerRef; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING friendlyName; // [rsp+60h] [rbp-A0h] BYREF
  _GUID v19; // [rsp+70h] [rbp-90h] BYREF
  _GUID v20; // [rsp+80h] [rbp-80h] BYREF
  _GUID thisGuid; // [rsp+90h] [rbp-70h] BYREF
  _GUID parentGuid; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t powerRefFriendlyName[40]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t pdoFriendlyName_buffer[256]; // [rsp+100h] [rbp+0h] BYREF

  *(_QWORD *)&pdoFriendlyName.Length = 0x2000000LL;
  thisGuid = 0LL;
  wcscpy(powerRefFriendlyName, L"WDF Power References for %wZ, Driver:%S");
  parentGuid = 0LL;
  pdoFriendlyName.Buffer = pdoFriendlyName_buffer;
  m_DeviceBase = this->m_DeviceBase;
  friendlyName = 0LL;
  componentPowerRef = 0LL;
  irql[0] = 0;
  m_DeviceObject = m_DeviceBase->m_PhysicalDevice.m_DeviceObject;
  v4 = (unsigned __int64)m_DeviceBase->m_DeviceObject.m_DeviceObject;
  SleepstudyHelper_GenerateGuid(SSH_PDO, (unsigned __int64)m_DeviceObject, &parentGuid);
  SleepstudyHelper_GenerateGuid(SSH_FDO, v4, &thisGuid);
  _a2 = SleepstudyHelper_GetPdoFriendlyName(m_DeviceObject, &pdoFriendlyName, v5, v6);
  if ( _a2 < 0 )
  {
    _a1 = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
    v9 = 22;
LABEL_3:
    v10 = 2;
LABEL_4:
    WPP_IFR_SF_qd(this->m_Globals, v10, 0xCu, v9, WPP_FxPkgPnpKM_cpp_Traceguids, _a1, _a2);
    goto $Done_65;
  }
  friendlyName.MaximumLength = pdoFriendlyName.Length + 144;
  friendlyName.Buffer = (wchar_t *)ExAllocatePool2(0x40uLL, (unsigned __int16)(pdoFriendlyName.Length + 144), 'SSUT');
  if ( friendlyName.Buffer )
  {
    _a2 = RtlUnicodeStringPrintf(
            &friendlyName,
            powerRefFriendlyName,
            &pdoFriendlyName,
            this->m_Globals->Public.DriverName);
    if ( _a2 < 0 )
    {
      _a1 = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
      v9 = 24;
      goto LABEL_3;
    }
    m_SleepStudy = this->m_SleepStudy;
    v19 = thisGuid;
    SleepStudyLibContext = m_SleepStudy->SleepStudyLibContext;
    v20 = parentGuid;
    _a2 = SleepstudyHelper_RegisterComponentEx(SleepStudyLibContext, &v20, &v19, &friendlyName, &componentPowerRef);
    if ( _a2 < 0 )
    {
      _a1 = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
      v9 = 25;
      v10 = 3;
      goto LABEL_4;
    }
    this->m_SleepStudy->ComponentPowerRef = componentPowerRef;
    if ( SleepstudyHelperRoutineBlock.AcquireComponentLock )
    {
      SleepstudyHelperRoutineBlock.AcquireComponentLock(this->m_SleepStudy->ComponentPowerRef, irql);
    }
    if ( this->m_SleepStudyPowerRefIoCount && SleepstudyHelperRoutineBlock.ComponentActiveLocked )
    {
      SleepstudyHelperRoutineBlock.ComponentActiveLocked(this->m_SleepStudy->ComponentPowerRef);
    }
    if ( SleepstudyHelperRoutineBlock.ReleaseComponentLock )
    {
      SleepstudyHelperRoutineBlock.ReleaseComponentLock(this->m_SleepStudy->ComponentPowerRef, irql[0]);
    }
  }
  else
  {
    ObjectHandleUnchecked = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
    WPP_IFR_SF_q(this->m_Globals, 2u, 0xCu, 0x17u, WPP_FxPkgPnpKM_cpp_Traceguids, ObjectHandleUnchecked);
    _a2 = -1073741664;
  }
$Done_65:
  if ( friendlyName.Buffer )
  {
    ExFreePoolWithTag(friendlyName.Buffer, 0);
  }
  return (unsigned int)_a2;
}
