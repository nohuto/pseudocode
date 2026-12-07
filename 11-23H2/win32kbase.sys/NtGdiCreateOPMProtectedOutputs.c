/*
 * XREFs of NtGdiCreateOPMProtectedOutputs
 * Callers:
 *     <none>
 * Callees:
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     DrvCreatePhysicalMonitorObjects
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall NtGdiCreateOPMProtectedOutputs(
        struct _UNICODE_STRING *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        volatile void *Address)
{
  __int64 result; // rax
  unsigned int v10; // edi
  int PhysicalMonitorObjects; // ebx
  __int64 v12; // rcx

  result = AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList();
  v10 = 0;
  if ( (int)result >= 0 )
  {
    PhysicalMonitorObjects = DrvCreatePhysicalMonitorObjects(a1, UserMode, 0, a2, a3, a4, Address);
    UserSessionSwitchLeaveCrit(v12);
    if ( PhysicalMonitorObjects < 0 )
    {
      return (unsigned int)PhysicalMonitorObjects;
    }
    return v10;
  }
  return result;
}
