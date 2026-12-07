/*
 * XREFs of ?DdcciGetCapabilitiesString@CMonitorAPI@@QEAAJPEAXPEADK@Z
 * Callers:
 *     NtGdiDDCCIGetCapabilitiesString
 * Callees:
 *     ?DdcciGetCapabilitiesString@CPhysicalMonitorHandle@@QEAAJPEADK@Z
 *     ?GetHandleObject@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAXPEAPEAVCPhysicalMonitorHandle@@@Z
 */

__int64 __fastcall CMonitorAPI::DdcciGetCapabilitiesString(CMonitorAPI *this, void *a2, char *a3, unsigned int a4)
{
  int HandleObject; // ebx
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF
  CPhysicalMonitorHandle *v11; // [rsp+40h] [rbp+8h] BYREF

  OPM::CAutoMutex::CAutoMutex((__int64)v10, (__int64)this);
  v11 = 0LL;
  HandleObject = OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::GetHandleObject(
                   (__int64)this + 8,
                   a2,
                   (__int64 *)&v11);
  if ( HandleObject >= 0 )
  {
    HandleObject = CPhysicalMonitorHandle::DdcciGetCapabilitiesString((const char **)v11, a3, a4);
  }
  OPM::CAutoMutex::~CAutoMutex((__int64)v10);
  return (unsigned int)HandleObject;
}
