/*
 * XREFs of ?DdcciGetCapabilitiesStringInternal@CPhysicalMonitorHandle@@AEAAJXZ
 * Callers:
 *     ?DdcciGetCapabilitiesString@CPhysicalMonitorHandle@@QEAAJPEADK@Z
 *     ?DdcciGetCapabilitiesStringLength@CPhysicalMonitorHandle@@QEAAJPEAK@Z
 * Callees:
 *     ?DdcciGetCapabilitiesStringFromMonitor@CPhysicalMonitorHandle@@AEAAJXZ
 *     ?DdcciGetCapabilitiesStringFromRegistry@CPhysicalMonitorHandle@@AEAAJXZ
 */

__int64 __fastcall CPhysicalMonitorHandle::DdcciGetCapabilitiesStringInternal(CPhysicalMonitorHandle *this)
{
  void *v2; // rcx
  __int64 v3; // rdx
  unsigned int CapabilitiesStringFromRegistry; // edi
  char v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  OPM::CAutoMutex::CAutoMutex((__int64)&v7, (__int64)this + 72);
  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'c2iG');
  }
  v3 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  OPM::CAutoMutex::CAutoMutex((__int64)&v6, v3);
  CapabilitiesStringFromRegistry = CPhysicalMonitorHandle::DdcciGetCapabilitiesStringFromRegistry((PDEVICE_OBJECT *)this);
  OPM::CAutoMutex::~CAutoMutex((__int64)&v6);
  OPM::CAutoMutex::~CAutoMutex((__int64)&v7);
  if ( CapabilitiesStringFromRegistry == 1612644351 )
  {
    return (unsigned int)CPhysicalMonitorHandle::DdcciGetCapabilitiesStringFromMonitor(this);
  }
  return CapabilitiesStringFromRegistry;
}
