/*
 * XREFs of ?GetModalityString@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@Z
 * Callers:
 *     ?OnModalityInfoChanged@TabTipAdapter@KeyboardHosting@@QEAAJUCoreKeyboardModalityInfo@Core@Text@Internal@UI@Windows@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 */

_QWORD *__fastcall KeyboardHosting::TabTipAdapter::GetModalityString(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v4; // rcx
  wchar_t *v5; // rdx

  if ( !(_DWORD)a3 )
  {
    v5 = (wchar_t *)L"None";
    goto LABEL_14;
  }
  a3 = (unsigned int)(a3 - 1);
  if ( !(_DWORD)a3 )
  {
    v5 = L"Mouse";
    goto LABEL_14;
  }
  a3 = (unsigned int)(a3 - 1);
  if ( !(_DWORD)a3 )
  {
    v5 = L"Touch";
    goto LABEL_14;
  }
  a3 = (unsigned int)(a3 - 2);
  if ( !(_DWORD)a3 )
  {
    v5 = L"Keyboard";
    goto LABEL_14;
  }
  a3 = (unsigned int)(a3 - 12);
  if ( !(_DWORD)a3 )
  {
    v5 = L"Pen";
LABEL_14:
    v4 = a2;
    goto LABEL_15;
  }
  v4 = a2;
  if ( (_DWORD)a3 == 496 )
  {
    v5 = L"Gaze";
  }
  else
  {
    v5 = (wchar_t *)L"Unknown";
  }
LABEL_15:
  std::wstring::wstring(v4, v5, a3);
  return a2;
}
