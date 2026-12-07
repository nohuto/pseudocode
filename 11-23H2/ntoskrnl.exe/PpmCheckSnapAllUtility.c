/*
 * XREFs of PpmCheckSnapAllUtility
 * Callers:
 *     <none>
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PpmIdleSnapConcurrency
 *     PpmPerfSnapUtility
 */

char PpmCheckSnapAllUtility()
{
  unsigned __int16 v0; // di
  __int64 v1; // rbx
  __int64 Prcb; // rax
  __int64 k; // rbx
  __int64 v5; // rax
  int v6; // edx
  int v7; // edi
  __int64 v8; // rcx
  unsigned __int8 j; // si
  __int64 v10; // rcx
  unsigned __int16 *v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int16 v12; // [rsp+30h] [rbp-28h]
  int v13; // [rsp+32h] [rbp-26h]
  __int16 v14; // [rsp+36h] [rbp-22h]
  unsigned int i; // [rsp+60h] [rbp+8h] BYREF

  v0 = 0;
  v13 = 0;
  v14 = 0;
  for ( i = 0; v0 < (unsigned int)PpmParkNumNodes; ++v0 )
  {
    v1 = PpmParkNodes + 192LL * v0;
    if ( *(_BYTE *)(v1 + 10) )
    {
      PpmIdleSnapConcurrency(*(PKSPIN_LOCK *)(v1 + 48), v1 + 56);
      if ( *(_BYTE *)(v1 + 121) )
      {
        for ( j = 0; j < *(_BYTE *)(v1 + 11); ++j )
        {
          v10 = *(_QWORD *)(v1 + 184) + 104LL * j;
          PpmIdleSnapConcurrency(*(PKSPIN_LOCK *)(v10 + 32), v10 + 40);
        }
      }
    }
  }
  v11[1] = (unsigned __int16 *)qword_140C0BE78[0];
  v11[0] = (unsigned __int16 *)&PpmCheckRegistered;
  v12 = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(&i, v11) )
  {
    Prcb = KeGetPrcb(i);
    PpmPerfSnapUtility(Prcb + 33968);
  }
  for ( k = PpmPerfDomainHead; (__int64 *)k != &PpmPerfDomainHead; k = *(_QWORD *)k )
  {
    if ( *(_DWORD *)(k + 296) )
    {
      v5 = 0LL;
      v6 = 0;
      v7 = 0;
      do
      {
        v8 = *(_QWORD *)(k + 312) + 144 * v5;
        if ( *(_DWORD *)(v8 + 16) == 1 )
        {
          PpmPerfSnapUtility(*(_QWORD *)v8);
          v6 = v7;
        }
        v5 = (unsigned int)(v6 + 1);
        v6 = v5;
        v7 = v5;
      }
      while ( (unsigned int)v5 < *(_DWORD *)(k + 296) );
    }
  }
  return 1;
}
