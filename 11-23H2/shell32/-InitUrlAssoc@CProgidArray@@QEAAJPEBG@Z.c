/*
 * XREFs of ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180047ADC
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800474E4 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180342464 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180047620 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180047B30 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180067264 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStanda.c)
 */

__int64 __fastcall CProgidArray::InitUrlAssoc(CProgidArray *this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             this,
             2LL);
  if ( (int)result >= 0 )
  {
    CProgidArray::FindOrAdd(this, a2);
    CProgidArray::EnumerateCapableUrlHandlers(this, a2);
    result = 0LL;
    if ( !*((_QWORD *)this + 1) )
      return 2147942402LL;
  }
  return result;
}
