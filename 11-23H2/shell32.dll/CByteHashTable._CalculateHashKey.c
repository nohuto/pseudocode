/*
 * XREFs of ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CByteHashTable::_CalculateHashKey(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned __int64 v4; // r11
  unsigned int v6; // r10d
  int v7; // edx

  v4 = 0LL;
  if ( *(_QWORD *)this )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(a2, a3, a4);
  }
  else
  {
    v6 = 314159269;
    if ( a3 )
    {
      do
      {
        v7 = a2[v4++];
        v6 ^= (v6 >> 2) + 2080 * v6 + v7;
      }
      while ( v4 < a3 );
    }
    return (v6 & 0x7FFFFFFF) % a4;
  }
}
