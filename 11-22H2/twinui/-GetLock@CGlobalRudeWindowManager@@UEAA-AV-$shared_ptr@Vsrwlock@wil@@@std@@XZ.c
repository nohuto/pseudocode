/*
 * XREFs of ?GetLock@CGlobalRudeWindowManager@@UEAA?AV?$shared_ptr@Vsrwlock@wil@@@std@@XZ @ 0x18008ECC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reset0@?$_Ptr_base@Vsrwlock@wil@@@std@@QEAAXPEAVsrwlock@wil@@PEAV_Ref_count_base@2@@Z @ 0x18008ED04 (-_Reset0@-$_Ptr_base@Vsrwlock@wil@@@std@@QEAAXPEAVsrwlock@wil@@PEAV_Ref_count_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CGlobalRudeWindowManager::GetLock(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = *(_QWORD *)(a1 + 704);
  v4 = *(_QWORD *)(a1 + 696);
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<wil::srwlock>::_Reset0(a2, v4, v3);
  return a2;
}
