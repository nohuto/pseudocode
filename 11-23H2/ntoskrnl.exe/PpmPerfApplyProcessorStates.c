/*
 * XREFs of PpmPerfApplyProcessorStates
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeCountSetBitsAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeRemoveProcessorAffinityEx
 *     KiOrAffinityEx
 *     memset
 *     PpmPerfApplyHiddenProcessorState
 *     PpmPerfApplyProcessorState
 *     PpmPerfQueueAction
 */

char PpmPerfApplyProcessorStates()
{
  char v0; // bl
  __int64 i; // rdi
  struct _KPRCB *Prcb; // rdi
  _PROC_PERF_CONSTRAINT *Constraint; // rsi
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // r14d
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v11; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v12; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-D0h]
  __int16 v14; // [rsp+40h] [rbp-C8h]
  int v15; // [rsp+42h] [rbp-C6h]
  __int16 v16; // [rsp+46h] [rbp-C2h]
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h]
  _BYTE v19[248]; // [rsp+58h] [rbp-B0h] BYREF

  v0 = 0;
  v17 = 2097153LL;
  v15 = 0;
  v16 = 0;
  LODWORD(v11) = 0;
  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 1062) )
    {
      KiOrAffinityEx((char *)(i + 24), &v17, &v17, WORD1(v17));
      v6 = 0;
      LODWORD(v11) = 0;
      if ( *(_DWORD *)(i + 296) )
      {
        v7 = 0LL;
        do
        {
          v8 = *(_QWORD *)(i + 312) + 144 * v7;
          if ( *(_DWORD *)(v8 + 16) )
          {
            if ( *(_BYTE *)(v8 + 124) )
            {
              LOBYTE(v4) = 1;
              PpmPerfApplyHiddenProcessorState(i, *(_QWORD *)(i + 312) + 144 * v7, v4, v5);
              *(_BYTE *)(v8 + 124) = 0;
            }
            PpmPerfApplyHiddenProcessorState(i, v8, 0LL, v5);
          }
          v7 = ++v6;
        }
        while ( v6 < *(_DWORD *)(i + 296) );
        LODWORD(v11) = v6;
      }
      *(_BYTE *)(i + 1062) = 0;
    }
  }
  v13 = v18;
  v12 = (unsigned __int16 *)&v17;
  v14 = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v11, &v12) )
  {
    Prcb = (struct _KPRCB *)KeGetPrcb(v11);
    Constraint = Prcb->PowerState.CheckContext.Constraint;
    if ( Constraint->Force )
    {
      if ( PpmPerfApplyProcessorState(Prcb, 1) )
      {
        Constraint->Force = 0;
        goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      if ( PpmPerfApplyProcessorState(Prcb, 0) )
      {
        KeRemoveProcessorAffinityEx((unsigned __int16 *)&v17, v11);
      }
    }
  }
  PpmCheckCount = KeCountSetBitsAffinityEx((unsigned __int16 *)&v17);
  if ( !PpmCheckCount )
  {
    return 1;
  }
  v13 = v18;
  v12 = (unsigned __int16 *)&v17;
  v14 = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v11, &v12) )
  {
    v9 = KeGetPrcb(v11);
    PpmPerfQueueAction(v9, 2);
  }
  return v0;
}
