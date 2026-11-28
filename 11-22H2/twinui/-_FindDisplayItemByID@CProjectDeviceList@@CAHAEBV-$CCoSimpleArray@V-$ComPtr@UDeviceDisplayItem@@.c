/*
 * XREFs of ?_FindDisplayItemByID@CProjectDeviceList@@CAHAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEBG@Z @ 0x18043B7E0
 * Callers:
 *     _lambda_86e65edf426afffa470f4e224475e24b_::operator() @ 0x18043A874 (_lambda_86e65edf426afffa470f4e224475e24b_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProjectDeviceList::_FindDisplayItemByID(_QWORD *a1, const WCHAR *a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx

  v2 = -1;
  v3 = 0LL;
  if ( a1[1] )
  {
    while ( CompareStringOrdinal((LPCWCH)(*(_QWORD *)(*a1 + 8 * v3) + 16LL), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v3 >= a1[1] )
        return v2;
    }
    return (unsigned int)v3;
  }
  return v2;
}
