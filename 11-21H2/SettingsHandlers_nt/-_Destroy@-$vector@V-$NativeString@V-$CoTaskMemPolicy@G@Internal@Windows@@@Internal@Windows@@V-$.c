/*
 * XREFs of ?_Destroy@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAXPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x180170BD4
 * Callers:
 *     _std::vector_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short____std::allocator_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_______::_Emplace_reallocate_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______::_1_::catch$0 @ 0x18024636D (_std--vector_Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short__.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      if ( *(_QWORD *)v4 )
      {
        CoTaskMemFree(*(LPVOID *)v4);
        *(_QWORD *)v4 = 0LL;
      }
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      v4 += 24LL;
    }
    while ( v4 != a3 );
  }
}
