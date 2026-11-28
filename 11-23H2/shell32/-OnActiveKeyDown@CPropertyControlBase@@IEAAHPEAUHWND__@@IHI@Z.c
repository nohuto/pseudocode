/*
 * XREFs of ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x18050AF98
 * Callers:
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E5438 (-_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E55FC (-_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x1803E5784 (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18042119C (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::OnActiveKeyDown(CPropertyControlBase *this, HWND a2, int a3)
{
  unsigned int v3; // edi
  __int64 v5; // rsi
  void (__fastcall *v6)(__int64, _QWORD); // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx

  v3 = 0;
  switch ( a3 )
  {
    case 9:
      goto LABEL_5;
    case 13:
      (*(void (__fastcall **)(CPropertyControlBase *, HWND))(*(_QWORD *)this + 64LL))(this, a2);
      v9 = *((_QWORD *)this + 10);
      if ( v9 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, 0LL);
      return 1;
    case 27:
      (*(void (__fastcall **)(CPropertyControlBase *, HWND))(*(_QWORD *)this + 72LL))(this, a2);
      v8 = *((_QWORD *)this + 10);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
      return 1;
    case 117:
LABEL_5:
      (*(void (__fastcall **)(CPropertyControlBase *, HWND))(*(_QWORD *)this + 64LL))(this, a2);
      v5 = *((_QWORD *)this + 10);
      if ( v5 )
      {
        v6 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL);
        LOBYTE(v3) = GetKeyState(16) >= 0;
        v6(v5, v3);
      }
      return 1;
  }
  return v3;
}
