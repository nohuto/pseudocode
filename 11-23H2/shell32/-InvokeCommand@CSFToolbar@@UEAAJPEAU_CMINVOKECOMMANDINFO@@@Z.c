/*
 * XREFs of ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1806703E0
 * Callers:
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180664990 (-InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x18064C840 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x1806747DC (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x180674E74 (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CSFToolbar::InvokeCommand(CSFToolbar *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v3; // edx
  LPCSTR *p_lpVerb; // rdi
  char *v6; // rdi
  int updated; // eax
  const CHAR *v8; // rsi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v3 = -1;
  p_lpVerb = &a2->lpVerb;
  if ( WORD1(a2->lpVerb) )
  {
LABEL_14:
    if ( *((_QWORD *)this + 18) && v3 >= *((_DWORD *)this + 45) )
    {
      v8 = *p_lpVerb;
      *p_lpVerb = (LPCSTR)(unsigned __int16)(v3 - *((_WORD *)this + 90));
      (*(void (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + 18) + 32LL))(
        *((_QWORD *)this + 18),
        a2);
      if ( (*((_DWORD *)this + 52) & 0x40000) != 0 )
        CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 24), *((HWND *)this + 10));
      *p_lpVerb = v8;
    }
    return 0LL;
  }
  v3 = *(unsigned __int16 *)p_lpVerb;
  if ( v3 == 1 )
  {
    v6 = (char *)this - 160;
    updated = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)this - 20) + 328LL))(
                (char *)this - 160,
                2LL,
                1LL);
  }
  else
  {
    switch ( *(_WORD *)p_lpVerb )
    {
      case 2:
        v6 = (char *)this - 160;
        updated = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)this - 20) + 328LL))(
                    (char *)this - 160,
                    1LL,
                    1LL);
        break;
      case 4:
        v6 = (char *)this - 160;
        updated = CSFToolbar::_UpdateShowText((CSFToolbar *)((char *)this - 160), (*((_DWORD *)this + 52) & 1) == 0);
        break;
      case 5:
        CSFToolbar::_Refresh((CSFToolbar *)((char *)this - 160));
        return 0LL;
      case 6:
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.lpIDList = (void *)*((_QWORD *)this + 6);
        pExecInfo.cbSize = 112;
        pExecInfo.fMask = 12;
        pExecInfo.nShow = 1;
        ShellExecuteExW(&pExecInfo);
        return 0LL;
      default:
        goto LABEL_14;
    }
  }
  if ( updated )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 360LL))(v6);
  return 0LL;
}
