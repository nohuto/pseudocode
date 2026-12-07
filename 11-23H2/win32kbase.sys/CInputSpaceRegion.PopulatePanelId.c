/*
 * XREFs of ?PopulatePanelId@CInputSpaceRegion@@QEAAXXZ
 * Callers:
 *     ?_ProcessInputSpace@CInputConfig@@AEAAXPEAUCInputSpace@@@Z
 *     ?MapToDisplayPath@CInputSpaceRegion@@QEAAXAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
 * Callees:
 *     DrvDxgkGetMonitorDeviceObject
 *     RIMGetPanelId
 */

void __fastcall CInputSpaceRegion::PopulatePanelId(CInputSpaceRegion *this)
{
  ULONG v2; // r8d
  _DEVICE_OBJECT *v3; // [rsp+30h] [rbp+8h] BYREF
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  Object = 0LL;
  v3 = 0LL;
  if ( (int)DrvDxgkGetMonitorDeviceObject((__int64)this + 36, *((_DWORD *)this + 11), (__int64)&Object, (__int64)&v3) >= 0 )
  {
    RIMGetPanelId(v3, (_WORD *)this + 24, v2);
    ObfDereferenceObject(Object);
  }
}
