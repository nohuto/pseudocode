/*
 * XREFs of ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18042119C
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18041E604 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800E1E04 (DefSubclassProc.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ @ 0x18010A92C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NX.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041FDA8 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x180420250 (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x180420388 (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x180421048 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804227B4 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x18050AF98 (-OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z.c)
 */

LRESULT __fastcall CMVPEditControl::_OnEditKeyDown(CMVPEditControl *this, unsigned int a2, LPARAM lParam)
{
  WPARAM v4; // rdi
  HWND v5; // rcx
  int v6; // r12d
  LRESULT v8; // rbp
  HWND v9; // rdx
  int v10; // r9d
  int v11; // r15d
  BOOL v12; // r14d
  BOOL v13; // esi
  LRESULT v14; // rax
  WPARAM v15; // r9
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  HWND v18; // rdx
  int v19; // r9d
  unsigned int lParama; // [rsp+20h] [rbp-38h]
  struct _charrange v22; // [rsp+60h] [rbp+8h] BYREF

  v4 = a2;
  v5 = (HWND)*((_QWORD *)this + 45);
  v6 = 0;
  if ( v5 )
  {
    SendMessageW(v5, 0x41Cu, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 45), 0x401u, 0LL, 0LL);
    *((_BYTE *)this + 705) &= ~1u;
  }
  v8 = 0LL;
  if ( !CMVPEditControl::_InIMEComposition((HWND *)this)
    && (unsigned int)CPropertyControlBase::OnActiveKeyDown(this, v9, v4, v10, lParama) )
  {
    goto LABEL_54;
  }
  v11 = 1;
  v12 = GetKeyState(17) < 0;
  v13 = GetKeyState(18) < 0;
  LOBYTE(v6) = GetKeyState(16) < 0;
  switch ( (_DWORD)v4 )
  {
    case '%':
      if ( *((char *)this + 704) < 0 )
      {
        CMVPEditControl::_GetPromptCharRange(this, &v22);
        if ( v22.cpMin > 0 )
          CMVPEditControl::_HidePromptText(this);
      }
      goto LABEL_29;
    case 'K':
      if ( !v12 )
        goto LABEL_52;
      if ( !v13 )
        goto LABEL_13;
      goto LABEL_30;
    case 'Y':
      if ( !v12 )
        goto LABEL_52;
      if ( v13 || !SendMessageW(*((HWND *)this + 44), 0x455u, 0LL, 0LL) )
        goto LABEL_30;
      v15 = 89LL;
LABEL_18:
      v14 = CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, v15, lParam);
      goto LABEL_53;
  }
  if ( (_DWORD)v4 != 90 )
  {
    if ( (_DWORD)v4 == 113 )
    {
      if ( !v12 )
      {
        if ( !v13 )
        {
          v6 ^= 1u;
LABEL_13:
          v14 = CMVPEditControl::_OnEditExpandKey(this, v6);
LABEL_53:
          v8 = v14;
          goto LABEL_54;
        }
LABEL_52:
        v14 = DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
        goto LABEL_53;
      }
      goto LABEL_30;
    }
LABEL_29:
    if ( !v12 )
      goto LABEL_52;
    goto LABEL_30;
  }
  if ( !v12 )
    goto LABEL_52;
  if ( !v13 && (unsigned int)SendMessageW(*((HWND *)this + 44), 0xC6u, 0LL, 0LL) )
  {
    v15 = 90LL;
    goto LABEL_18;
  }
LABEL_30:
  if ( v6 )
  {
    if ( v13 )
      goto LABEL_52;
    if ( (_DWORD)v4 != 65 && (_DWORD)v4 != 76 && (_DWORD)v4 != 187 && (_DWORD)v4 != 188 && (_DWORD)v4 != 190 )
      goto LABEL_50;
    goto LABEL_49;
  }
  if ( v13 )
    goto LABEL_52;
  if ( (unsigned int)v4 <= 0x45 )
  {
    if ( (_DWORD)v4 != 69
      && (_DWORD)v4 != 8
      && (_DWORD)v4 != 46
      && (_DWORD)v4 != 49
      && (_DWORD)v4 != 50
      && (_DWORD)v4 != 53 )
    {
      goto LABEL_52;
    }
    goto LABEL_49;
  }
  v16 = (unsigned int)(v4 - 74);
  if ( (unsigned int)v16 <= 0x35 )
  {
    v17 = 0x20000000000105LL;
    if ( _bittest64(&v17, v16) )
LABEL_49:
      v11 = 0;
  }
LABEL_50:
  if ( (_DWORD)v4 != 187 && v11 )
    goto LABEL_52;
LABEL_54:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID47109994>::GetImpl'::`2'::impl)
    && ((_DWORD)v4 == 13 || (_DWORD)v4 == 27) )
  {
    CPropertyControlBase::OnActiveKeyDown(this, v18, 9u, v19, lParama);
  }
  return v8;
}
