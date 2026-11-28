/*
 * XREFs of ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x1803A057C
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18039DB04 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800ECD98 (DefSubclassProc.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039F25C (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18039F70C (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x18039F844 (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x1803A0428 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A1B08 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x18047BE68 (-OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z.c)
 */

__int64 __fastcall CMVPEditControl::_OnEditKeyDown(CMVPEditControl *this, unsigned int a2, LPARAM lParam)
{
  WPARAM v4; // rdi
  HWND v5; // rcx
  __int64 v6; // rbx
  HWND v8; // rdx
  int v9; // r9d
  int v10; // r12d
  BOOL v11; // r14d
  BOOL v12; // ebp
  int v13; // r15d
  WPARAM v15; // r9
  unsigned int lParama; // [rsp+20h] [rbp-38h]
  struct _charrange v18; // [rsp+60h] [rbp+8h] BYREF

  v4 = a2;
  v5 = (HWND)*((_QWORD *)this + 45);
  v6 = 0LL;
  if ( v5 )
  {
    SendMessageW(v5, 0x41Cu, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 45), 0x401u, 0LL, 0LL);
    *((_BYTE *)this + 705) &= ~1u;
  }
  if ( !CMVPEditControl::_InIMEComposition((HWND *)this)
    && (unsigned int)CPropertyControlBase::OnActiveKeyDown(this, v8, v4, v9, lParama) )
  {
    return v6;
  }
  v10 = 1;
  v11 = GetKeyState(17) < 0;
  v12 = GetKeyState(18) < 0;
  v13 = GetKeyState(16) < 0;
  switch ( (_DWORD)v4 )
  {
    case '%':
      if ( *((char *)this + 704) < 0 )
      {
        CMVPEditControl::_GetPromptCharRange(this, &v18);
        if ( v18.cpMin > 0 )
          CMVPEditControl::_HidePromptText(this);
      }
      break;
    case 'K':
      if ( v11 && !v12 )
        return CMVPEditControl::_OnEditExpandKey(this, v13);
      return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
    case 'Y':
      if ( !v11 || v12 )
        return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
      if ( !SendMessageW(*((HWND *)this + 44), 0x455u, 0LL, 0LL) )
        goto LABEL_31;
      v15 = 89LL;
      return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, v15, lParam);
    case 'Z':
      if ( !v11 || v12 )
        return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
      if ( !(unsigned int)SendMessageW(*((HWND *)this + 44), 0xC6u, 0LL, 0LL) )
        goto LABEL_31;
      v15 = 90LL;
      return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, v15, lParam);
    case 'q':
      if ( !v11 )
      {
        if ( !v12 )
        {
          v13 ^= 1u;
          return CMVPEditControl::_OnEditExpandKey(this, v13);
        }
        return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
      }
      goto LABEL_30;
  }
  if ( !v11 )
    return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
LABEL_30:
  if ( v12 )
    return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
LABEL_31:
  if ( v13 )
  {
    if ( (_DWORD)v4 == 65 || (_DWORD)v4 == 76 )
      goto LABEL_50;
    if ( (unsigned int)v4 > 0xBA )
    {
      if ( (unsigned int)v4 > 0xBC && (_DWORD)v4 != 190 )
        return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
      goto LABEL_50;
    }
  }
  else
  {
    if ( (unsigned int)v4 <= 0x45 )
    {
      if ( (_DWORD)v4 != 69
        && (_DWORD)v4 != 8
        && (_DWORD)v4 != 46
        && ((unsigned int)v4 <= 0x30 || (unsigned int)v4 > 0x32 && (_DWORD)v4 != 53) )
      {
        return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
      }
      goto LABEL_50;
    }
    if ( (_DWORD)v4 == 74 || (_DWORD)v4 == 76 || (_DWORD)v4 == 82 || (_DWORD)v4 == 127 )
LABEL_50:
      v10 = 0;
  }
  if ( (_DWORD)v4 != 187 && v10 )
    return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
  return v6;
}
