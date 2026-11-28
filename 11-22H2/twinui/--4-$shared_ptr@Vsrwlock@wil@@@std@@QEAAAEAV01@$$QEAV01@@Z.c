/*
 * XREFs of ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180043934
 * Callers:
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x1800433A0 (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z.c)
 *     ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180043630 (-SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::shared_ptr<wil::srwlock>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  std::_Ref_count_base *v5; // rcx
  char v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  if ( &v7 != (char *)a2 )
  {
    v3 = a2[1];
    a2[1] = 0LL;
    v4 = *a2;
    *a2 = 0LL;
  }
  v5 = (std::_Ref_count_base *)a1[1];
  a1[1] = v3;
  *a1 = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
