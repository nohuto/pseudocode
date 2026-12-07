/*
 * XREFs of ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 * Callers:
 *     ?Broadcast@InputConfig@@SAXXZ
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 * Callees:
 *     isChildPartition
 *     isRootPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall InputExtensibilityCallout::_CanSendMessageToDestinationInternal(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  char v5; // bl
  int v6; // edx
  int v7; // edx
  int v8; // edx
  __int64 v11; // rdi
  unsigned __int64 *v12; // rbx

  v2 = a2;
  if ( a2 >= 21 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 404);
  }
  v4 = 5 * v2;
  if ( !*(_QWORD *)(a1 + 40 * v2 + 32) )
  {
    return 0;
  }
  v5 = 1;
  if ( !*(_QWORD *)(a1 + 24) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 410);
  }
  v6 = *(_DWORD *)(a1 + 8 * v4 + 40);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
      {
        return isRootPartition(a1);
      }
      if ( v8 != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 431);
        return v5;
      }
      return isChildPartition(a1);
    }
    else
    {
      v11 = gpInputThread;
      v12 = (unsigned __int64 *)(gpInputThread + 8LL);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v12, 0);
      LODWORD(v11) = *(_DWORD *)(v11 + 24);
      ExReleasePushLockSharedEx(v12, 0);
      KeLeaveCriticalRegion();
      return (_DWORD)v11 == 2;
    }
  }
  return v5;
}
