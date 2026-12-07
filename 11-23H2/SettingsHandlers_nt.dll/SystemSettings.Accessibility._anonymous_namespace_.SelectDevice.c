/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::SelectDevice
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 */

_QWORD *__fastcall SystemSettings::Accessibility::_anonymous_namespace_::SelectDevice(_QWORD *a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rsi
  _QWORD *i; // rbx

  v1 = (_QWORD *)*a1;
  v2 = (_QWORD *)a1[1];
  for ( i = (_QWORD *)*a1; i != v2; i += 8 )
  {
    if ( std::wstring::find(i, L"&MI_") == -1 )
    {
      return i + 4;
    }
  }
  return v1 + 4;
}
