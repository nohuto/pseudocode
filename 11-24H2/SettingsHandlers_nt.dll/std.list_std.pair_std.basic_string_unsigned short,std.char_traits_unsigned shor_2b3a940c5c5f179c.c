/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$14
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$14_0
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$14_1
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$14_2
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$14_3
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$14_4
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
      {
        std::_Deallocate<16,0>(*((void **)v3 + 2), 2 * v4 + 2);
      }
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
