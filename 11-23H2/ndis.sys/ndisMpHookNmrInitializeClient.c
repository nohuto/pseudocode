/*
 * XREFs of ?ndisMpHookNmrInitializeClient@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??0MINIPORT_HOOK_DRIVER@@QEAA@XZ
 *     ??_EMINIPORT_HOOK_DRIVER@@QEAAPEAXI@Z
 *     ?FillDefaultHandlers@MINIPORT_HOOK_DRIVER@@QEAAXXZ
 *     ?Initialize@KPushLockManualConstruct@@QEAAXXZ
 */

NTSTATUS ndisMpHookNmrInitializeClient(void)
{
  _QWORD *PoolWithTag; // rax
  __int64 v1; // rdi
  MINIPORT_HOOK_DRIVER *v2; // rbx
  MINIPORT_HOOK_DRIVER *v3; // rsi
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x108uLL, 'dHpM');
  if ( !PoolWithTag )
  {
    g_MiniportHookDrivers = 0LL;
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v1 = 2LL;
  v2 = (MINIPORT_HOOK_DRIVER *)(PoolWithTag + 1);
  *PoolWithTag = 2LL;
  v3 = (MINIPORT_HOOK_DRIVER *)(PoolWithTag + 1);
  do
  {
    MINIPORT_HOOK_DRIVER::MINIPORT_HOOK_DRIVER(v3);
    v3 = (MINIPORT_HOOK_DRIVER *)((char *)v3 + 128);
    --v1;
  }
  while ( v1 );
  g_MiniportHookDrivers = v2;
  if ( !v2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  KPushLockManualConstruct::Initialize((KPushLockManualConstruct *)&g_MiniportHookDriversLock);
  *(_BYTE *)v2 = 1;
  MINIPORT_HOOK_DRIVER::FillDefaultHandlers(v2);
  result = NmrRegisterClient(&ClientCharacteristics, 0LL, &ndisMpHookNmrClientHandle);
  v5 = result;
  if ( result < 0 )
  {
    if ( g_MiniportHookDrivers )
    {
      MINIPORT_HOOK_DRIVER::`vector deleting destructor'(g_MiniportHookDrivers);
    }
    g_MiniportHookDrivers = 0LL;
    return v5;
  }
  return result;
}
