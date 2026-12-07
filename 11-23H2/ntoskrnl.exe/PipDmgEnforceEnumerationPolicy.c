/*
 * XREFs of PipDmgEnforceEnumerationPolicy
 * Callers:
 *     PipCallDriverAddDevice
 *     PnpSurpriseFailUnsafeDmaDevices
 * Callees:
 *     PiCslIsConsoleLocked
 *     PiDmaGuardQueueInsertEntry
 *     PiIommuIsDeviceSafeWhileConsoleLocked
 *     PiIommuIsPassthroughAllowedWhileConsoleLocked
 *     PipDmaGuardBlockAddDevice
 *     PipDmgReevaluateQueue
 *     PipDmgSetIommuDomainPolicyAndNotifyHal
 */

__int64 __fastcall PipDmgEnforceEnumerationPolicy(ULONG_PTR BugCheckParameter2)
{
  __int64 v1; // r14
  unsigned int v2; // ebx
  int v4; // edi
  char v5; // si
  int v6; // r15d
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(BugCheckParameter2 + 720);
  v2 = 0;
  v4 = 0;
  v5 = 0;
  v6 = *(_DWORD *)(v1 + 20);
  if ( PipDmaGuardPolicy != 1 )
  {
    if ( PipDmaGuardPolicy == 2 )
    {
      if ( PiCslIsConsoleLocked() )
      {
        v5 = !PiIommuIsDeviceSafeWhileConsoleLocked(v1);
        v4 = !PiIommuIsPassthroughAllowedWhileConsoleLocked(v8);
      }
    }
    else
    {
      if ( PipDmaGuardPolicy != 3 )
      {
        __fastfail(5u);
      }
      v5 = !PiIommuIsDeviceSafeWhileConsoleLocked(*(_QWORD *)(BugCheckParameter2 + 720));
      LOBYTE(v4) = !PiIommuIsPassthroughAllowedWhileConsoleLocked(v7);
    }
  }
  result = PipDmgSetIommuDomainPolicyAndNotifyHal((__int64 *)BugCheckParameter2, v4, v5);
  if ( (int)result >= 0 )
  {
    if ( v5 )
    {
      return (unsigned int)PipDmaGuardBlockAddDevice(BugCheckParameter2);
    }
    else if ( v6 != v4 && v4 == 1 )
    {
      PiDmaGuardQueueInsertEntry(*(PVOID *)(BugCheckParameter2 + 32), 4);
      PipDmgReevaluateQueue();
    }
    return v2;
  }
  return result;
}
