/*
 * XREFs of ?_Tidy@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAXXZ @ 0x180170D10
 * Callers:
 *     ??1?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x18016F6B4 (--1-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$allocat.c)
 *     ??1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ @ 0x18016F6C0 (--1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801700B0 (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ??1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ @ 0x18017743C (--1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Tidy(
        __int64 *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    if ( v1 != v3 )
    {
      do
      {
        if ( *(_QWORD *)v1 )
        {
          CoTaskMemFree(*(LPVOID *)v1);
          *(_QWORD *)v1 = 0LL;
        }
        *(_QWORD *)(v1 + 8) = 0LL;
        *(_QWORD *)(v1 + 16) = 0LL;
        v1 += 24LL;
      }
      while ( v1 != v3 );
      v1 = *a1;
    }
    std::_Deallocate<16,0>((char *)v1, 8 * ((a1[2] - v1) >> 3));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
