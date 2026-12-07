/*
 * XREFs of PpmCheckRecordAllUtility
 * Callers:
 *     <none>
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PpmParkRecordNodeStatistics
 *     PpmPerfRecordUtility
 */

char PpmCheckRecordAllUtility()
{
  __int64 Prcb; // rax
  __int64 i; // rbx
  __int64 v3; // rax
  int v4; // edx
  int v5; // edi
  __int64 v6; // rcx
  unsigned __int16 *v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+32h] [rbp-16h]
  __int16 v10; // [rsp+36h] [rbp-12h]
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0;
  v10 = 0;
  v8 = 0;
  v11 = 0;
  v7[1] = (unsigned __int16 *)qword_140C0BE78[0];
  v7[0] = (unsigned __int16 *)&PpmCheckRegistered;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v11, v7) )
  {
    Prcb = KeGetPrcb(v11);
    PpmPerfRecordUtility(Prcb + 33968);
  }
  for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 296) )
    {
      v3 = 0LL;
      v4 = 0;
      v5 = 0;
      do
      {
        v6 = *(_QWORD *)(i + 312) + 144 * v3;
        if ( *(_DWORD *)(v6 + 16) == 1 )
        {
          PpmPerfRecordUtility(*(_QWORD *)v6);
          v4 = v5;
        }
        v3 = (unsigned int)(v4 + 1);
        v4 = v3;
        v5 = v3;
      }
      while ( (unsigned int)v3 < *(_DWORD *)(i + 296) );
    }
  }
  PpmParkRecordNodeStatistics();
  return 1;
}
