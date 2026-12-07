/*
 * XREFs of ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceByIdentity(
        CImmersiveMonitorManager *this,
        int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *ppvOut)
{
  void **p_lpVtbl; // rsi
  int ImmersiveMonitor; // ebx
  __int64 *v10; // rdx
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  p_lpVtbl = (void **)&ppvOut->lpVtbl;
  ppvOut->lpVtbl = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  ppvOut = 0LL;
  if ( *((_BYTE *)this + 280) )
  {
    ImmersiveMonitor = 0;
    if ( v12 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
      ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                           (__int64)this - 96,
                           1,
                           (__int64)&v12,
                           (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                           &ppvOut);
    }
    else
    {
      v10 = (__int64 *)*((_QWORD *)this + 38);
      if ( v10 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>((__int64 *)&ppvOut, v10);
      }
    }
  }
  else
  {
    ImmersiveMonitor = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( ImmersiveMonitor >= 0 )
  {
    ImmersiveMonitor = IUnknown_QueryService(ppvOut, a3, a4, p_lpVtbl);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ImmersiveMonitor;
}
