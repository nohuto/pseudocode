/*
 * XREFs of ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180067960
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x180067A64 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180599338 (-_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z.c)
 */

__int64 __fastcall CPinnedList::InvokeCommand(unsigned __int64 this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v4; // ebp
  unsigned int lpVerb; // ebx
  char *v6; // rdi
  const WCHAR *v7; // rax
  WCHAR String1[128]; // [rsp+30h] [rbp-128h] BYREF

  v4 = -2147024809;
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    lpVerb = (unsigned int)a2->lpVerb;
    v6 = (char *)(this - 8);
  }
  else
  {
    memset_0(String1, 0, sizeof(String1));
    GetVerbFromInvokeCommandInfo((struct IContextMenu *)(this & -(__int64)(this != 8)), a2, String1, 0x80u);
    for ( lpVerb = 0; lpVerb < 2; ++lpVerb )
    {
      v6 = (char *)(this - 8);
      v7 = (const WCHAR *)(*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)(this - 8) + 152LL))(
                            this - 8,
                            lpVerb);
      if ( CompareStringOrdinal(String1, -1, v7, -1, 1) == 2 )
        break;
    }
  }
  if ( lpVerb == *(_DWORD *)(this + 80)
    && (*(unsigned int (__fastcall **)(char *, _QWORD))(*(_QWORD *)v6 + 192LL))(v6, lpVerb) )
  {
    return (unsigned int)CPinnedList::_TogglePinned(v6, 4LL);
  }
  return v4;
}
