/*
 * XREFs of ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z
 * Callers:
 *     ?_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
 * Callees:
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMVPEditControl::_GetFreeTextRange(CMVPEditControl *this, LONG a2, struct _charrange *a3)
{
  int v4; // edi
  int v7; // ebp
  LONG v8; // eax

  v4 = 0;
  a3->cpMin = 0;
  a3->cpMax = GetWindowTextLengthW(*((HWND *)this + 44));
  if ( *((char *)this + 704) < 0 )
  {
    a3->cpMax -= lstrlenW(*((LPCWSTR *)this + 80));
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      v8 = CMVPEditControl::_TokenIndexToCharacterPosition((HWND *)this, v4);
      if ( v8 >= a2 )
      {
        break;
      }
      ++v4;
      a3->cpMin = v8 + 1;
      if ( v4 >= v7 )
      {
        return;
      }
    }
    a3->cpMax = v8;
  }
}
