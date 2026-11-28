/*
 * XREFs of ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805C32A0
 * Callers:
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805B7560 (-InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x1805A1460 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x1805C760C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x1805C7CA4 (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CSFToolbar::InvokeCommand(CSFToolbar *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int lpVerb_low; // edx
  char *v5; // rdi
  int updated; // eax
  const CHAR *lpVerb; // rsi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  lpVerb_low = -1;
  if ( WORD1(a2->lpVerb) )
  {
LABEL_14:
    if ( *((_QWORD *)this + 18) && lpVerb_low >= *((_DWORD *)this + 45) )
    {
      lpVerb = a2->lpVerb;
      a2->lpVerb = (LPCSTR)(unsigned __int16)(lpVerb_low - *((_WORD *)this + 90));
      (*(void (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + 18) + 32LL))(
        *((_QWORD *)this + 18),
        a2);
      if ( (*((_DWORD *)this + 52) & 0x40000) != 0 )
        CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 24), *((HWND *)this + 10));
      a2->lpVerb = lpVerb;
    }
    return 0LL;
  }
  lpVerb_low = LOWORD(a2->lpVerb);
  if ( lpVerb_low == 1 )
  {
    v5 = (char *)this - 160;
    updated = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)this - 20) + 328LL))(
                (char *)this - 160,
                2LL,
                1LL);
  }
  else
  {
    switch ( LOWORD(a2->lpVerb) )
    {
      case 2:
        v5 = (char *)this - 160;
        updated = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)this - 20) + 328LL))(
                    (char *)this - 160,
                    1LL,
                    1LL);
        break;
      case 4:
        v5 = (char *)this - 160;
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
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 360LL))(v5);
  return 0LL;
}
