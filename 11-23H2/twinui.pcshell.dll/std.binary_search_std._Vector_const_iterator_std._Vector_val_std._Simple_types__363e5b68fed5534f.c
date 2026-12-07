/*
 * XREFs of ??$binary_search@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@std@@VString@Internal@Windows@@U?$less@X@2@@std@@YA_NV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@0@0AEBVString@Internal@Windows@@U?$less@X@0@@Z
 * Callers:
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z
 * Callees:
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z
 */

char __fastcall std::binary_search<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String>>>,Windows::Internal::String,std::less<void>>(
        HSTRING *a1,
        HSTRING *a2,
        HSTRING *a3)
{
  unsigned __int64 v5; // rdi
  HSTRING *v6; // r14
  char v7; // si

  v5 = a2 - a1;
  v6 = a1;
  v7 = 0;
  while ( (__int64)v5 > 0 )
  {
    if ( Windows::Internal::operator<(&v6[v5 >> 1], a3) )
    {
      v6 += (v5 >> 1) + 1;
      v5 += -1LL - (v5 >> 1);
    }
    else
    {
      v5 >>= 1;
    }
  }
  if ( v6 != a2 && !Windows::Internal::operator<(a3, v6) )
  {
    return 1;
  }
  return v7;
}
