/*
 * XREFs of PpmCheckMakeupSkippedChecks
 * Callers:
 *     <none>
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PpmEventTraceMakeupPerfCheck
 *     PpmParkMaximumCoresParked
 *     PpmPerfCompleteMakeup
 *     PpmPerfMinimumPerfReached
 */

char PpmCheckMakeupSkippedChecks()
{
  __int64 Prcb; // rax
  __int64 v2; // r8
  __int64 *v3; // r10
  __int64 v4; // rax
  int v5; // edx
  __int64 v6; // rcx
  int v7; // r9d
  unsigned int v8; // r8d
  unsigned __int16 i; // dx
  __int64 v10; // rax
  unsigned __int16 *v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+32h] [rbp-16h]
  __int16 v14; // [rsp+36h] [rbp-12h]
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( PpmCheckMakeupCount )
  {
    if ( PpmParkMaximumCoresParked() && PpmPerfMinimumPerfReached() )
    {
      v11[1] = (unsigned __int16 *)qword_140C0BE78[0];
      v11[0] = (unsigned __int16 *)&PpmCheckRegistered;
      v12 = 0;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v15, v11) )
      {
        Prcb = KeGetPrcb(v15);
        PpmPerfCompleteMakeup(Prcb + 33968);
      }
      v2 = PpmPerfDomainHead;
      v3 = &PpmPerfDomainHead;
      while ( (__int64 *)v2 != v3 )
      {
        if ( *(_DWORD *)(v2 + 296) )
        {
          v4 = 0LL;
          v5 = 0;
          do
          {
            v6 = *(_QWORD *)(v2 + 312) + 144 * v4;
            if ( *(_DWORD *)(v6 + 16) == 1 )
            {
              PpmPerfCompleteMakeup(*(_QWORD *)v6);
              v5 = v7;
            }
            v4 = (unsigned int)(v5 + 1);
            v5 = v4;
          }
          while ( (unsigned int)v4 < *(_DWORD *)(v2 + 296) );
        }
        v2 = *(_QWORD *)v2;
      }
      v8 = PpmParkNumNodes;
      for ( i = 0; i < v8; *(_QWORD *)(PpmParkNodes + 192 * v10 + 88) = *(_QWORD *)(PpmParkNodes + 192 * v10 + 80) )
      {
        v10 = i++;
      }
      PpmCheckMakeupCount = 0;
    }
    else
    {
      PpmEventTraceMakeupPerfCheck();
      --PpmCheckMakeupCount;
      PpmCheckPipelineIndex = 4;
    }
  }
  return 1;
}
