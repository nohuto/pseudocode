/*
 * XREFs of PopPolicyWorkerActionPromote
 * Callers:
 *     PopPolicyWorkerThread
 * Callees:
 *     PopAcquirePolicyLock
 *     PopGetPolicyWorker
 *     PopIssueActionRequest
 *     PopReleasePolicyLock
 *     PopSetPowerActionState
 */

__int64 PopPolicyWorkerActionPromote()
{
  char v0; // bl
  int v1; // ecx

  PopAcquirePolicyLock();
  qword_140C3D2C0 = (__int64)KeGetCurrentThread();
  if ( (_BYTE)PopAction )
  {
    v0 = PopAction;
    if ( !byte_140C3D101 )
    {
      if ( (PopAction & 2) == 0 )
      {
        goto LABEL_11;
      }
      PopSetPowerActionState(1);
      v1 = 2;
      goto LABEL_10;
    }
    if ( byte_140C3D101 != 2 )
    {
      goto LABEL_11;
    }
    if ( (int)PopIssueActionRequest(1, (POWER_ACTION)qword_140C3D104, SHIDWORD(qword_140C3D104), dword_140C3D10C) >= 0 )
    {
      LOBYTE(PopAction) = ~v0 & PopAction;
      goto LABEL_11;
    }
    if ( byte_140C3D101 != 2 )
    {
      v1 = 1;
LABEL_10:
      PopGetPolicyWorker(v1);
    }
  }
LABEL_11:
  qword_140C3D2C0 = 0LL;
  PopReleasePolicyLock();
  if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
  {
    __fastfail(0x20u);
  }
  return 0LL;
}
