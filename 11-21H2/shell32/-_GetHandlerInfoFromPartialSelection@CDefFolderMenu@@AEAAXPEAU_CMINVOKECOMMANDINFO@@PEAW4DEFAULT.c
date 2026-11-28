/*
 * XREFs of ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x180279D60
 * Callers:
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180279FEC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x18003D59C (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x18004FC54 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_GetHandlerInfoFromPartialSelection(
        CDefFolderMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3,
        struct _GUID *a4)
{
  int v4; // ebx
  unsigned int lpVerb_low; // esi
  unsigned int v10; // eax
  unsigned int v11; // esi
  struct _DSA *v12; // rax
  char *ItemPtr; // rax
  int v14; // ebp
  HWND hwnd; // r8
  unsigned int v16[4]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int16 v17[64]; // [rsp+50h] [rbp-C8h] BYREF

  v4 = 0;
  *a3 = DFMR_DEFAULT;
  *a4 = GUID_NULL;
  if ( a2->lpVerb >= (LPCSTR)0x10000 )
  {
    if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_180618FF0, v16) >= 0 )
      goto LABEL_20;
    if ( a2->cbSize < 0x60 || (v14 = 1, (a2->fMask & 0x4000) == 0) )
      v14 = 0;
    GetAnsiOrUnicodeParam(v14, (const unsigned __int16 *)a2[1].hwnd, a2->lpVerb, v17, 64);
    v16[0] = -1;
    if ( v17[0] )
    {
      hwnd = a2->hwnd;
      if ( !hwnd )
        hwnd = (HWND)*((_QWORD *)this + 20);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, unsigned int *, unsigned __int16 *))(**((_QWORD **)this + 15) + 24LL))(
             *((_QWORD *)this + 15),
             *((_QWORD *)this + 19),
             hwnd,
             *((_QWORD *)this + 16),
             13,
             v16,
             v17) >= 0 )
LABEL_20:
        *a3 = DFMR_RESOURCE_AND_FOLDER_VERBS_ONLY;
    }
    return;
  }
  lpVerb_low = LOWORD(a2->lpVerb);
  v10 = *((_DWORD *)this + 45);
  if ( lpVerb_low < v10 )
  {
LABEL_11:
    *a3 = DFMR_RESOURCE_AND_FOLDER_VERBS_ONLY;
    return;
  }
  if ( lpVerb_low >= *((_DWORD *)this + 46) )
  {
    if ( lpVerb_low >= *((_DWORD *)this + 47) )
      return;
    goto LABEL_11;
  }
  v11 = lpVerb_low - v10;
  v12 = (struct _DSA *)*((_QWORD *)this + 25);
  if ( *(int *)v12 > 0 )
  {
    while ( 1 )
    {
      ItemPtr = (char *)DSA_GetItemPtr(v12, v4);
      if ( v11 >= *((_DWORD *)ItemPtr + 2) && v11 < *((_DWORD *)ItemPtr + 3) )
        break;
      v12 = (struct _DSA *)*((_QWORD *)this + 25);
      if ( ++v4 >= *(_DWORD *)v12 )
        return;
    }
    *a4 = *(struct _GUID *)(ItemPtr + 20);
  }
}
