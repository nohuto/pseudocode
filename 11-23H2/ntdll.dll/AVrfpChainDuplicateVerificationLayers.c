/*
 * XREFs of AVrfpChainDuplicateVerificationLayers
 * Callers:
 *     AVrfInitializeVerifier
 * Callees:
 *     AVrfpFindClosestThunkDuplicate
 *     DbgPrint
 */

__int64 *AVrfpChainDuplicateVerificationLayers()
{
  __int64 *v0; // rbx
  __int64 v1; // r13
  int v2; // r15d
  _QWORD *v3; // rbp
  const wchar_t **v4; // rdi
  const wchar_t *v5; // rsi
  __int64 v6; // r12
  const wchar_t *v7; // rax
  __int64 v8; // r14
  __int64 v9; // r14
  __int64 ClosestThunkDuplicate; // rax
  __int64 *result; // rax
  __int64 v12; // [rsp+50h] [rbp+8h]

  v0 = (__int64 *)AVrfpVerifierProvidersList;
LABEL_14:
  result = &AVrfpVerifierProvidersList;
  while ( v0 != &AVrfpVerifierProvidersList )
  {
    v1 = (__int64)v0;
    v2 = 0;
    v0 = (__int64 *)*v0;
    v3 = *(_QWORD **)(v1 + 40);
    if ( *v3 )
    {
      v4 = *(const wchar_t ***)(v1 + 40);
      do
      {
        v5 = v4[3];
        LODWORD(v6) = 0;
        if ( *(_QWORD *)v5 )
        {
          v7 = v4[3];
          v8 = 0LL;
          do
          {
            if ( (AVrfpDebug & 0x20) != 0 )
            {
              DbgPrint("AVRF: Checking %ws for duplicate (%ws: %s) \n", *(_QWORD *)(v1 + 24), *v4, *(_QWORD *)v7);
            }
            v9 = 3 * v8;
            ClosestThunkDuplicate = AVrfpFindClosestThunkDuplicate(v1, *v4, *(const char **)&v5[4 * v9]);
            v12 = ClosestThunkDuplicate;
            if ( ClosestThunkDuplicate )
            {
              if ( (AVrfpDebug & 0x10) != 0 )
              {
                DbgPrint("AVRF: Chaining (%ws: %s) to %ws\n", *v4, *(_QWORD *)&v5[4 * v9], *(_QWORD *)(v1 + 24));
                ClosestThunkDuplicate = v12;
              }
              *(_QWORD *)&v5[4 * v9 + 4] = ClosestThunkDuplicate;
            }
            v6 = (unsigned int)(v6 + 1);
            v8 = (unsigned int)v6;
            v7 = &v5[12 * v6];
          }
          while ( *(_QWORD *)v7 );
        }
        v4 = (const wchar_t **)&v3[4 * (unsigned int)++v2];
      }
      while ( *v4 );
      goto LABEL_14;
    }
  }
  return result;
}
