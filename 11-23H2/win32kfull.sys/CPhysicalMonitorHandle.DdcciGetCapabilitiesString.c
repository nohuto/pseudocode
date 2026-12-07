/*
 * XREFs of ?DdcciGetCapabilitiesString@CPhysicalMonitorHandle@@QEAAJPEADK@Z
 * Callers:
 *     ?DdcciGetCapabilitiesString@CMonitorAPI@@QEAAJPEAXPEADK@Z
 * Callees:
 *     ?DdcciGetCapabilitiesStringInternal@CPhysicalMonitorHandle@@AEAAJXZ
 *     ?IsDDCCICapabilitiesStringInitialized@CPhysicalMonitorHandle@@AEBAEXZ
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CPhysicalMonitorHandle::DdcciGetCapabilitiesString(const char **this, char *a2, unsigned int a3)
{
  SIZE_T v3; // r14
  int CapabilitiesStringInternal; // edi
  bool IsDDCCICapabilitiesStringInitialized; // bl
  char v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = a3;
  CapabilitiesStringInternal = 0;
  if ( (*((unsigned __int8 (__fastcall **)(const char **))*this + 2))(this) )
  {
    return (unsigned int)-1071774323;
  }
  else
  {
    OPM::CAutoMutex::CAutoMutex((__int64)&v9, (__int64)(this + 9));
    IsDDCCICapabilitiesStringInitialized = CPhysicalMonitorHandle::IsDDCCICapabilitiesStringInitialized((CPhysicalMonitorHandle *)this);
    OPM::CAutoMutex::~CAutoMutex((__int64)&v9);
    if ( IsDDCCICapabilitiesStringInitialized
      || (CapabilitiesStringInternal = CPhysicalMonitorHandle::DdcciGetCapabilitiesStringInternal((CPhysicalMonitorHandle *)this),
          CapabilitiesStringInternal >= 0) )
    {
      OPM::CAutoMutex::CAutoMutex((__int64)&v9, (__int64)(this + 9));
      if ( CPhysicalMonitorHandle::IsDDCCICapabilitiesStringInitialized((CPhysicalMonitorHandle *)this) )
      {
        if ( (unsigned int)v3 >= *((_DWORD *)this + 22) )
        {
          ProbeForWrite(a2, v3, 1u);
          RtlStringCbCopyA(a2, v3, this[10]);
        }
        else
        {
          CapabilitiesStringInternal = -1073741789;
        }
      }
      else
      {
        CapabilitiesStringInternal = -1071774323;
      }
      OPM::CAutoMutex::~CAutoMutex((__int64)&v9);
    }
  }
  return (unsigned int)CapabilitiesStringInternal;
}
