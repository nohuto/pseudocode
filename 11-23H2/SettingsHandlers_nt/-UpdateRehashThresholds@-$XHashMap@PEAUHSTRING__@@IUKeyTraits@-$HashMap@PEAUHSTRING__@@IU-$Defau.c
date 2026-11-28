/*
 * XREFs of ?UpdateRehashThresholds@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@AEAAXXZ @ 0x1800A6500
 * Callers:
 *     ??0?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@QEAA@PEAXIMMMI@Z @ 0x1800A2778 (--0-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PEAUHSTRING__@.c)
 *     ?InitHashTable@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@QEAAJI_NPEA_N@Z @ 0x1800A4AEC (-InitHashTable@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PE.c)
 *     ?Rehash@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@QEAAJI@Z @ 0x1800A5B00 (-Rehash@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PEAUHSTRI.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall XWinRT::XHashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::KeyTraits,XWinRT::CElementTraits<unsigned int>>::UpdateRehashThresholds(
        __int64 a1)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  unsigned __int64 v4; // rcx
  float v5; // xmm0_4
  unsigned __int64 v6; // rax
  unsigned __int64 result; // rax

  v2 = (float)*(int *)(a1 + 24);
  v3 = v2 * *(float *)(a1 + 36);
  v4 = 0LL;
  if ( v3 >= 9.223372e18 )
  {
    v3 = v3 - 9.223372e18;
    if ( v3 < 9.223372e18 )
      v4 = 0x8000000000000000uLL;
  }
  v5 = v2 * *(float *)(a1 + 32);
  *(_QWORD *)(a1 + 40) = v4 + (unsigned int)(int)v3;
  v6 = 0LL;
  if ( v5 >= 9.223372e18 )
  {
    v5 = v5 - 9.223372e18;
    if ( v5 < 9.223372e18 )
      v6 = 0x8000000000000000uLL;
  }
  result = v6 + (unsigned int)(int)v5;
  if ( result < 0x11 )
    result = 0LL;
  *(_QWORD *)(a1 + 48) = result;
  return result;
}
