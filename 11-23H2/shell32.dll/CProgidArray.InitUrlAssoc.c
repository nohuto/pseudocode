/*
 * XREFs of ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     SHAssocEnumHandlersForProtocolByApplicationInternal
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z
 */

__int64 __fastcall CProgidArray::InitUrlAssoc(CProgidArray *this, unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             (__int64)this,
             2uLL);
  if ( (int)result >= 0 )
  {
    CProgidArray::FindOrAdd(this, a2);
    CProgidArray::EnumerateCapableUrlHandlers(this, a2);
    result = 0LL;
    if ( !*((_QWORD *)this + 1) )
    {
      return 2147942402LL;
    }
  }
  return result;
}
