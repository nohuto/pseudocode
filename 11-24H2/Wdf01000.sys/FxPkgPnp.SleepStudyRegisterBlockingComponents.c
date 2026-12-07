/*
 * XREFs of ?SleepStudyRegisterBlockingComponents@FxPkgPnp@@QEAAJXZ
 * Callers:
 *     ?SleepStudyEvaluateDripsConstraint@FxPkgPnp@@QEAAXE@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     RtlUnicodeStringPrintf
 *     SleepstudyHelper_GenerateGuid
 *     SleepstudyHelper_GetPdoFriendlyName
 *     SleepstudyHelper_RegisterComponentEx
 *     SleepstudyHelper_UnregisterComponent
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxPkgPnp::SleepStudyRegisterBlockingComponents(FxPkgPnp *this)
{
  FxDeviceBase *m_DeviceBase; // rax
  _DEVICE_OBJECT *m_DeviceObject; // rdi
  unsigned __int64 v4; // rbx
  int v5; // eax
  int v6; // ebx
  FxDeviceBase *v7; // r8
  unsigned __int16 v8; // r9
  unsigned __int16 m_ObjectSize; // cx
  unsigned __int64 v10; // r8
  FxDeviceBase *v11; // rcx
  unsigned __int16 v12; // ax
  const void *v13; // rcx
  FxDeviceBase *v14; // rcx
  unsigned __int16 v15; // ax
  unsigned __int64 v16; // rcx
  _SLEEP_STUDY_INTERFACE *m_SleepStudy; // rcx
  SS_LIBRARY__ *SleepStudyLibContext; // rcx
  FxDeviceBase *v19; // rcx
  unsigned __int16 v20; // ax
  const void *v21; // rcx
  int v22; // edx
  FxDeviceBase *v23; // rcx
  unsigned __int16 v24; // ax
  const void *v25; // rcx
  void *_a1; // [rsp+28h] [rbp-D8h]
  int _a2; // [rsp+30h] [rbp-D0h]
  unsigned __int8 irql[8]; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING pdoFriendlyName; // [rsp+48h] [rbp-B8h] BYREF
  SS_COMPONENT__ *componentPowerRef; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING friendlyName; // [rsp+60h] [rbp-A0h] BYREF
  _GUID v33; // [rsp+70h] [rbp-90h] BYREF
  _GUID v34; // [rsp+80h] [rbp-80h] BYREF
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
  v5 = SleepstudyHelper_GetPdoFriendlyName(m_DeviceObject, &pdoFriendlyName);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = this->m_DeviceBase;
    v8 = 22;
    _a2 = v5;
    m_ObjectSize = v7->m_ObjectSize;
    v10 = (unsigned __int64)v7 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !m_ObjectSize )
    {
      v10 = 0LL;
    }
    _a1 = (void *)v10;
LABEL_5:
    WPP_IFR_SF_qd(this->m_Globals, 2u, 0xCu, v8, (_GUID *)WPP_FxPkgPnpKM_cpp_Traceguids, _a1, _a2);
    goto $Done_66;
  }
  friendlyName.MaximumLength = pdoFriendlyName.Length + 144;
  friendlyName.Buffer = (wchar_t *)ExAllocatePool2(0x40uLL, (unsigned __int16)(pdoFriendlyName.Length + 144), 'SSUT');
  if ( !friendlyName.Buffer )
  {
    v11 = this->m_DeviceBase;
    v12 = v11->m_ObjectSize;
    v13 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v12 )
    {
      v13 = 0LL;
    }
    WPP_IFR_SF_q(this->m_Globals, 2u, 0xCu, 0x17u, (_GUID *)WPP_FxPkgPnpKM_cpp_Traceguids, v13);
    v6 = -1073741664;
    goto $Done_66;
  }
  v6 = RtlUnicodeStringPrintf(&friendlyName, powerRefFriendlyName, &pdoFriendlyName, this->m_Globals->Public.DriverName);
  if ( v6 < 0 )
  {
    v14 = this->m_DeviceBase;
    v8 = 24;
    _a2 = v6;
    v15 = v14->m_ObjectSize;
    v16 = (unsigned __int64)v14 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !v15 )
    {
      v16 = 0LL;
    }
    _a1 = (void *)v16;
    goto LABEL_5;
  }
  m_SleepStudy = this->m_SleepStudy;
  v33 = thisGuid;
  SleepStudyLibContext = m_SleepStudy->SleepStudyLibContext;
  v34 = parentGuid;
  v6 = SleepstudyHelper_RegisterComponentEx(SleepStudyLibContext, &v34, &v33, &friendlyName, &componentPowerRef);
  if ( v6 < 0 )
  {
    v19 = this->m_DeviceBase;
    v20 = v19->m_ObjectSize;
    v21 = (const void *)((unsigned __int64)v19 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v20 )
    {
      v21 = 0LL;
    }
    WPP_IFR_SF_qd(this->m_Globals, 3u, 0xCu, 0x19u, (_GUID *)WPP_FxPkgPnpKM_cpp_Traceguids, v21, v6);
    goto $Done_66;
  }
  this->m_SleepStudy->ComponentPowerRef = componentPowerRef;
  if ( SleepstudyHelperRoutineBlock.AcquireComponentLock )
  {
    v6 = SleepstudyHelperRoutineBlock.AcquireComponentLock(this->m_SleepStudy->ComponentPowerRef, irql);
    v22 = v6;
    if ( v6 >= 0 )
    {
      if ( this->m_SleepStudyPowerRefIoCount && SleepstudyHelperRoutineBlock.ComponentActiveLocked )
      {
        SleepstudyHelperRoutineBlock.ComponentActiveLocked(this->m_SleepStudy->ComponentPowerRef);
      }
      if ( SleepstudyHelperRoutineBlock.ReleaseComponentLock )
      {
        SleepstudyHelperRoutineBlock.ReleaseComponentLock(this->m_SleepStudy->ComponentPowerRef, irql[0]);
      }
      goto $Done_66;
    }
  }
  else
  {
    v6 = -1073741637;
    v22 = -1073741637;
  }
  v23 = this->m_DeviceBase;
  v24 = v23->m_ObjectSize;
  v25 = (const void *)((unsigned __int64)v23 ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !v24 )
  {
    v25 = 0LL;
  }
  WPP_IFR_SF_qd(this->m_Globals, 3u, 0xCu, 0x1Au, (_GUID *)WPP_FxPkgPnpKM_cpp_Traceguids, v25, v22);
  SleepstudyHelper_UnregisterComponent(this->m_SleepStudy->ComponentPowerRef);
  this->m_SleepStudy->ComponentPowerRef = 0LL;
$Done_66:
  if ( friendlyName.Buffer )
  {
    ExFreePoolWithTag(friendlyName.Buffer, 0);
  }
  return (unsigned int)v6;
}
