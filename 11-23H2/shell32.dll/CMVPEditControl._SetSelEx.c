/*
 * XREFs of ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 * Callers:
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_SetSelEx(CMVPEditControl *this, const struct _charrange *a2)
{
  LONG cpMin; // eax
  int v3; // esi
  int WindowTextLengthW; // eax
  HWND v7; // rcx
  int v8; // esi
  HWND v9; // rcx

  cpMin = a2->cpMin;
  v3 = 0;
  if ( *a2 == 0xFFFFFFFF00000000uLL )
  {
    *((_DWORD *)this + 148) = 0;
    WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 44));
  }
  else
  {
    if ( cpMin >= a2->cpMax )
    {
      cpMin = a2->cpMax;
    }
    *((_DWORD *)this + 148) = cpMin;
    WindowTextLengthW = a2->cpMin;
    if ( a2->cpMin <= a2->cpMax )
    {
      WindowTextLengthW = a2->cpMax;
    }
  }
  *((_DWORD *)this + 149) = WindowTextLengthW;
  v7 = (HWND)*((_QWORD *)this + 44);
  if ( *((int *)this + 148) >= 0 )
  {
    v3 = *((_DWORD *)this + 148);
  }
  *((_DWORD *)this + 148) = v3;
  v8 = *((_DWORD *)this + 149);
  if ( GetWindowTextLengthW(v7) < v8 )
  {
    v8 = GetWindowTextLengthW(*((HWND *)this + 44));
  }
  v9 = (HWND)*((_QWORD *)this + 44);
  *((_DWORD *)this + 149) = v8;
  SendMessageW(v9, 0x437u, 0LL, (LPARAM)a2);
}
