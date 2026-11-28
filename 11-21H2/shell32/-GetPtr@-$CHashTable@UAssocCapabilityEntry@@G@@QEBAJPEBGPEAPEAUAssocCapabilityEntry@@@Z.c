/*
 * XREFs of ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x1800123C0
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180012160 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x180012494 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800124E8 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 */

__int64 __fastcall CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
        CByteHashTable *this,
        const unsigned __int8 *Buf1,
        unsigned __int8 *a3)
{
  __int64 v3; // rax
  unsigned int v7; // ebp
  __int64 *v8; // rbx
  int *v9; // r9
  __int64 v11; // r15
  size_t Size; // [rsp+28h] [rbp-20h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&Buf1[2 * v3] );
  v7 = 2 * v3 + 2;
  if ( a3 )
    *(_QWORD *)a3 = 0LL;
  if ( !*((_QWORD *)this + 2) )
    return 2147500037LL;
  v8 = *(__int64 **)(*((_QWORD *)this + 2)
                   + 8LL * CByteHashTable::_CalculateHashKey(this, Buf1, v7, *((_DWORD *)this + 3)));
  if ( v8 )
  {
    v11 = *((unsigned int *)this + 8);
    do
    {
      if ( v7 == *((_DWORD *)v8 + 2) && !memcmp_0(Buf1, (char *)v8 + v11, v7) )
        break;
      v8 = (__int64 *)*v8;
    }
    while ( v8 );
  }
  LODWORD(Size) = 8;
  return CByteHashTable::_GetValueWorker(this, (struct CByteHashTable::BHASHENTRY *)v8, 0LL, v9, a3, Size);
}
