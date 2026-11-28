/*
 * XREFs of ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180030660
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180030A44 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180030B1C (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180342C54 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x18002FE9C (-CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Window.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18003071C (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800309BC (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180030A08 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180030B70 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CProgidArray::EnumerateCapableUrlHandlers(CProgidArray *this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-30h]
  __int128 v8; // [rsp+30h] [rbp-28h]
  char v9; // [rsp+40h] [rbp-18h]

  v4 = 0LL;
  if ( !*((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 1;
    if ( g_pUrlCapabilityCache )
      CUrlCapabilityCache::EnsureEntry(this, a2, this, 0);
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0;
    if ( (int)StateRepoHelpers::CreateStateRepoProgidArray(1u, a2, (CProgidArray *)&v6) >= 0 && v7 )
    {
      v5 = v6;
      do
        CProgidArray::FindOrAdd(this, *(const unsigned __int16 **)(v5 + 8 * v4++));
      while ( v4 < v7 );
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v6);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(&v6);
  }
}
