/*
 * XREFs of ?ScreenClipInvocationTypeToString@CScreenClippingExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?LaunchSnippingToolApp@CScreenClippingExperienceManager@@AEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 */

_QWORD *__fastcall CScreenClippingExperienceManager::ScreenClipInvocationTypeToString(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v4; // r8
  _QWORD *v5; // rcx
  wchar_t *v6; // rdx

  v4 = (unsigned int)(a3 - 1);
  if ( !(_DWORD)v4 )
  {
    v6 = L"PenButton";
    goto LABEL_16;
  }
  v4 = (unsigned int)(v4 - 1);
  if ( !(_DWORD)v4 )
  {
    v6 = L"QuickActions";
    goto LABEL_16;
  }
  v4 = (unsigned int)(v4 - 1);
  if ( !(_DWORD)v4 )
  {
    v6 = L"PrintScreen";
    goto LABEL_16;
  }
  v4 = (unsigned int)(v4 - 1);
  if ( !(_DWORD)v4 )
  {
    v6 = L"HotKey";
    goto LABEL_16;
  }
  v4 = (unsigned int)(v4 - 1);
  if ( !(_DWORD)v4 )
  {
    v6 = L"ScreenSketch";
    goto LABEL_16;
  }
  v4 = (unsigned int)(v4 - 1);
  if ( !(_DWORD)v4 )
  {
    v6 = L"SearchBox";
LABEL_16:
    v5 = a2;
    goto LABEL_17;
  }
  v5 = a2;
  if ( (_DWORD)v4 == 1 )
  {
    v6 = L"ScreenRecorderHotKey";
  }
  else
  {
    v6 = L"ExperienceManager";
  }
LABEL_17:
  std::wstring::wstring(v5, v6, v4);
  return a2;
}
