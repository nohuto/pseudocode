/*
 * XREFs of PopManageTransitionRecordRequest
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PoDelistPowerStateTransitionBlocker
 *     PopPushPowerStateTransitionRecord
 */

__int64 __fastcall PopManageTransitionRecordRequest(char a1, __int64 a2, unsigned int a3)
{
  int v5; // ecx
  _KPROCESS *Process; // rcx
  struct _KTHREAD *CurrentThread; // rax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( a3 < 0x28 )
  {
    return 3221225507LL;
  }
  if ( (unsigned int)(dword_140C3D2A4 - 1) > 1 )
  {
    return 3221226195LL;
  }
  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      return PoDelistPowerStateTransitionBlocker();
    }
    return 3221225485LL;
  }
  if ( a1 == 1 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    CurrentThread = KeGetCurrentThread();
  }
  else
  {
    if ( a1 )
    {
      return 3221225485LL;
    }
    Process = *(_KPROCESS **)(a2 + 16);
    CurrentThread = *(struct _KTHREAD **)(a2 + 24);
  }
  if ( Process && CurrentThread )
  {
    return PopPushPowerStateTransitionRecord(Process, CurrentThread, *(void **)(a2 + 32));
  }
  return 3221225485LL;
}
