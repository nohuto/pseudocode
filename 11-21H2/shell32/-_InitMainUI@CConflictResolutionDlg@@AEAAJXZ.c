/*
 * XREFs of ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1804A0EE8
 * Callers:
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x18049F850 (-OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800494B4 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1804A095C (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x1804A0C48 (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1804A15E0 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitMainUI(CConflictResolutionDlg *this)
{
  int inited; // edi
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  inited = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 47) + 24LL))(
             *((_QWORD *)this + 47),
             (char *)this + 344);
  if ( inited >= 0 )
  {
    inited = CConflictResolutionDlg::_InitItems((struct DirectUI::Element **)this);
    if ( inited >= 0 )
    {
      v3 = *((_QWORD *)this + 46);
      if ( (*(_BYTE *)(v3 + 8) & 1) != 0 )
      {
        if ( *(_DWORD *)(v3 + 24) && (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 17039LL, (__int64)&hMem) >= 0 )
        {
          DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 37), (const unsigned __int16 *)hMem);
          LocalFree(hMem);
        }
      }
      else
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 37), 0);
      }
      v4 = *((_QWORD *)this + 46);
      if ( (*(_BYTE *)(v4 + 8) & 2) == 0 )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 38), 0);
        v4 = *((_QWORD *)this + 46);
      }
      v5 = *(_DWORD *)(v4 + 8);
      if ( (v5 & 0x20) != 0 )
      {
        *((_BYTE *)this + 349) = 1;
        v5 = *(_DWORD *)(v4 + 8);
      }
      if ( (v5 & 0x80u) != 0 )
        *((_BYTE *)this + 350) = 1;
      v6 = *(_DWORD *)(v4 + 12);
      if ( v6 > 0 )
      {
        if ( v6 <= 2 )
        {
          v7 = CConflictResolutionDlg::_InitFileConflictUI(this);
          goto LABEL_19;
        }
        if ( v6 == 3 )
        {
          v7 = CConflictResolutionDlg::_InitSyncConflictUI(this);
LABEL_19:
          inited = v7;
          goto LABEL_21;
        }
      }
      inited = -2147024809;
    }
  }
LABEL_21:
  DirectUI::CCBase::SetNotifyHandler(
    *((DirectUI::CCBase **)this + 41),
    (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CConflictResolutionDlg::s_HelpNotifyHandler,
    this);
  DirectUI::CCBase::SetNotifyHandler(
    *((DirectUI::CCBase **)this + 40),
    (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CConflictResolutionDlg::s_ResolveNotifyHandler,
    this);
  DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)this + 34), 1);
  DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 34), 1);
  DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 34), 1);
  DirectUI::Element::SetAccRole(*((DirectUI::Element **)this + 34), 16);
  DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 34), 1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 168LL))(*((_QWORD *)this + 39));
  return (unsigned int)inited;
}
