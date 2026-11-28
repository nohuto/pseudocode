/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@2@@std@@QEAA@XZ @ 0x180055A54
 * Callers:
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$14 @ 0x1802B23CF (_SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___--_1_--dtor$14.c)
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$14_0 @ 0x1802B240D (_SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___--_1_--dtor$14_0.c)
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$14_1 @ 0x1802B244B (_SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___--_1_--dtor$14_1.c)
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$14_2 @ 0x1802B2489 (_SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___--_1_--dtor$14_2.c)
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$14_3 @ 0x1802B24C7 (_SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___--_1_--dtor$14_3.c)
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$14_4 @ 0x1802B2505 (_SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___--_1_--dtor$14_4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::list<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>>::~list<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>>(
        void **a1)
{
  void **v1; // rdx
  void *v3; // rbx
  unsigned __int64 v4; // rdx
  void *v5; // rsi

  v1 = (void **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = *((_QWORD *)v3 + 5);
      v5 = *(void **)v3;
      if ( v4 > 7 )
        std::_Deallocate<16,0>(*((void **)v3 + 2), 2 * v4 + 2);
      *((_QWORD *)v3 + 4) = 0LL;
      *((_QWORD *)v3 + 5) = 7LL;
      *((_WORD *)v3 + 8) = 0;
      operator delete(v3);
      v3 = v5;
    }
    while ( v5 );
  }
  operator delete(*a1);
}
