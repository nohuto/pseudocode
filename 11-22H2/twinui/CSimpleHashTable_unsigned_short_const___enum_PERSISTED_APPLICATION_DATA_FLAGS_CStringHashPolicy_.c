/*
 * XREFs of CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___ @ 0x1802036D8
 * Callers:
 *     ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180204670 (-RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 * Callees:
 *     _lambda_81dcb0716879a00a574e9df99fe63366_::operator() @ 0x180203BA8 (_lambda_81dcb0716879a00a574e9df99fe63366_--operator().c)
 */

_UNKNOWN **__fastcall CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___(
        __int64 a1,
        __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 i; // rdi
  _UNKNOWN **v6; // r14
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      result = *(_UNKNOWN ***)(a1 + 16);
      if ( LODWORD(result[3 * i]) == 1 )
      {
        v6 = &result[3 * i];
        result = (_UNKNOWN **)lambda_81dcb0716879a00a574e9df99fe63366_::operator()(a2, v6 + 1);
        if ( (_DWORD)result )
        {
          CoTaskMemFree(v6[1]);
          result = *(_UNKNOWN ***)(a1 + 16);
          if ( LODWORD(result[3 * i]) == 1 )
          {
            LODWORD(result[3 * i]) = 2;
            ++*(_DWORD *)(a1 + 8);
            --*(_DWORD *)a1;
          }
        }
      }
    }
  }
  return result;
}
