/*
 * XREFs of KeRequestTerminationProcess
 * Callers:
 *     MiCommitRequestFailed
 *     MiForceCrashForInvalidAccess
 * Callees:
 *     KeRequestTerminationThread
 */

void __fastcall KeRequestTerminationProcess(struct _KTHREAD *a1, int a2)
{
  signed __int32 v2; // r8d
  int v3; // edx
  signed __int32 v4; // eax

  v2 = *(&a1->MiscFlags + 1);
  v3 = a2 << 18;
  if ( (v2 & 0xC0000) == 0 )
  {
    while ( 1 )
    {
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)&a1->116 + 1, v3 | v2, v2);
      if ( v2 == v4 )
      {
        break;
      }
      v2 = v4;
      if ( (v4 & 0xC0000) != 0 )
      {
        return;
      }
    }
    KeRequestTerminationThread((__int64)a1);
  }
}
