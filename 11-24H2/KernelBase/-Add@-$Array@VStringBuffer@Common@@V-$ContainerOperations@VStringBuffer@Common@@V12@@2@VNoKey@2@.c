/*
 * XREFs of ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x18014D7DC
 * Callers:
 *     _lambda_12e620a55a68253b8b8209e3bbd175df_::operator() @ 0x18014D0D8 (_lambda_12e620a55a68253b8b8209e3bbd175df_--operator().c)
 *     _lambda_590c8220c665c333fe882ceedfc6ee6b_::operator() @ 0x18014D288 (_lambda_590c8220c665c333fe882ceedfc6ee6b_--operator().c)
 *     _lambda_96bd7e45ae3d7f6e524465b5479287b2_::operator() @ 0x18014D41C (_lambda_96bd7e45ae3d7f6e524465b5479287b2_--operator().c)
 * Callees:
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x18014DA0C (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 */

__int64 __fastcall Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
        _QWORD *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::EnsureCapacity(
             a1,
             a1[2] + 1LL);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(*a1 + 8LL * a1[2]++) = a2;
    return 0LL;
  }
  return result;
}
