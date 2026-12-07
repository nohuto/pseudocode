/*
 * XREFs of PoEnergyContextStart
 * Callers:
 *     PopEtInit
 *     PspInsertThread
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PopEtGetProcessAppId
 */

__int64 __fastcall PoEnergyContextStart(__int64 BugCheckParameter1)
{
  __int64 v1; // r14
  char v2; // si
  _EX_RUNDOWN_REF *v4; // rdi
  int ProcessAppId; // ebx
  _OWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(BugCheckParameter1 + 2280);
  v2 = 0;
  memset(v7, 0, sizeof(v7));
  if ( PopEtGlobals )
  {
    v4 = (_EX_RUNDOWN_REF *)(BugCheckParameter1 + 1112);
    if ( KeGetCurrentThread()->ApcState.Process != (_KPROCESS *)BugCheckParameter1 )
    {
      if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 1112)) )
      {
        return (unsigned int)-1073741558;
      }
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v7);
      v2 = 1;
    }
    ProcessAppId = PopEtGetProcessAppId(BugCheckParameter1, (_QWORD *)(v1 + 448));
    if ( ProcessAppId < 0 )
    {
      *(_QWORD *)(v1 + 448) = PopEtGlobals + 872;
    }
    else
    {
      ProcessAppId = 0;
    }
    if ( v2 )
    {
      KiUnstackDetachProcess((__int64 *)v7, 0);
      ExReleaseRundownProtection_0(v4);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)ProcessAppId;
}
