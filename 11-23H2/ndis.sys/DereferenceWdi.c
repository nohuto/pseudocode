/*
 * XREFs of ?DereferenceWdi@@YAXXZ
 * Callers:
 *     NdisMDeregisterWdiMiniportDriver
 *     NdisMRegisterWdiMiniportDriver
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_Z
 */

void DereferenceWdi(void)
{
  bool v0; // al
  KLockHolder v1; // [rsp+30h] [rbp-28h] BYREF

  v1.m_State = Unlocked;
  v1.m_Lock = (KPushLockBase *)&g_WdiLoadLock;
  v1.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v1);
  if ( !--g_WdiRefCount )
  {
    g_WdiLoadState = 3;
    KeClearEvent(&g_WdiLoadInProgress);
    v0 = g_WdiLoadedByNdis;
    g_WdiLoadedByNdis = 0;
    if ( v0 )
    {
      KLockHolder::ReleaseExclusive(&v1);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Z(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0xEu,
          (LPGUID)&WPP_834e21fbe3523c7dd35af4d888c0fe37_Traceguids,
          &DriverServiceName.Length);
      }
      ZwUnloadDriver((PUNICODE_STRING)&DriverServiceName);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Z(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0xFu,
          (LPGUID)&WPP_834e21fbe3523c7dd35af4d888c0fe37_Traceguids,
          &DriverServiceName.Length);
      }
      KLockHolder::AcquireExclusive(&v1);
    }
    else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x10u,
        (LPGUID)&WPP_834e21fbe3523c7dd35af4d888c0fe37_Traceguids);
    }
    g_WdiLoadState = 0;
    KeSetEvent(&g_WdiLoadInProgress, 0, 0);
  }
  KLockHolder::~KLockHolder(&v1);
}
