/*
 * XREFs of PnpSurpriseFailUnsafeDmaDevices
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PiCslIsConsoleLocked
 *     PiIommuIsDeviceSafeWhileConsoleLocked
 *     PipDmgEnforceEnumerationPolicy
 *     PnpPowerStateTransitionWatchdogPushRecord
 *     PnpSynchronizeDeviceEventQueue
 *     PoDelistPowerStateTransitionBlocker
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 */

void PnpSurpriseFailUnsafeDmaDevices()
{
  int v0; // ebx
  char v1; // di
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rax
  int v5; // ebx

  if ( PipDmaGuardPolicy == 2 && PiCslIsConsoleLocked() )
  {
    v0 = PnpPowerStateTransitionWatchdogPushRecord();
    PpDevNodeLockTree(1);
    if ( v0 >= 0 )
    {
      PoDelistPowerStateTransitionBlocker();
    }
    v1 = 0;
    if ( IopRootDeviceNode )
    {
      v2 = (_QWORD *)*((_QWORD *)IopRootDeviceNode + 1);
LABEL_20:
      if ( !v2 )
      {
        goto LABEL_21;
      }
      while ( 1 )
      {
        v3 = v2[90];
        if ( v3 && (*(_BYTE *)(v3 + 16) & 2) != 0 && !PiIommuIsDeviceSafeWhileConsoleLocked(v3) )
        {
          PipDmgEnforceEnumerationPolicy((ULONG_PTR)v2);
          v1 = 1;
        }
        else
        {
          v4 = (_QWORD *)v2[1];
          if ( v4 )
          {
            goto LABEL_17;
          }
        }
        v4 = (_QWORD *)*v2;
        if ( !*v2 )
        {
          if ( v2 == IopRootDeviceNode )
          {
            break;
          }
          while ( 1 )
          {
            v2 = (_QWORD *)v2[2];
            if ( *v2 )
            {
              break;
            }
            if ( v2 == IopRootDeviceNode )
            {
              goto LABEL_19;
            }
          }
          v2 = (_QWORD *)*v2;
LABEL_19:
          if ( v2 == IopRootDeviceNode )
          {
            break;
          }
          goto LABEL_20;
        }
LABEL_17:
        v2 = v4;
      }
    }
LABEL_21:
    PpDevNodeUnlockTree(1);
    if ( v1 )
    {
      v5 = PnpPowerStateTransitionWatchdogPushRecord();
      PnpSynchronizeDeviceEventQueue();
      if ( v5 >= 0 )
      {
        PoDelistPowerStateTransitionBlocker();
      }
    }
  }
}
