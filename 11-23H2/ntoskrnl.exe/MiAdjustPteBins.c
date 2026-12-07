/*
 * XREFs of MiAdjustPteBins
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     __security_check_cookie
 *     MiAttemptCoalesce
 *     MiEmptyPteBins
 *     MiPteBinsNeedTrimming
 */

char MiAdjustPteBins()
{
  __int64 v0; // rdi
  __int64 *v1; // rbx
  __int64 v2; // rsi
  _QWORD *v3; // rbp
  unsigned __int64 v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rdx
  _QWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF

  v0 = 4LL;
  v9[0] = &qword_140C69A00;
  v1 = v9;
  v2 = 4LL;
  v9[1] = &unk_140C684C8;
  v9[2] = &unk_140C68520;
  v9[3] = &unk_140C68470;
  do
  {
    v3 = (_QWORD *)*v1;
    MiEmptyPteBins(*v1, 0LL);
    if ( MiPteBinsNeedTrimming(v3) )
    {
      MiEmptyPteBins((__int64)v3, 1LL);
    }
    ++v1;
    --v2;
  }
  while ( v2 );
  LOBYTE(v4) = byte_140C6857E + 1;
  byte_140C6857E = v4;
  if ( (v4 & 0xF) == 0 )
  {
    v5 = v9;
    do
    {
      v6 = (_QWORD *)*v5;
      v7 = *(_QWORD *)(*v5 + 80LL);
      if ( v7 > 0x40000 )
      {
        v4 = v6[6] >> 2;
        if ( v7 > v4 )
        {
          LOBYTE(v4) = MiAttemptCoalesce((__int64)v6, v6[8], *v6 - v6[8]);
        }
      }
      ++v5;
      --v0;
    }
    while ( v0 );
  }
  return v4;
}
