/*
 * XREFs of ?FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x18043A9CC
 * Callers:
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18043AD00 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x18003D59C (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z @ 0x18043A940 (-FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z.c)
 *     ?IsItemEqualbyVerbName@@YA_NAEBUFOLDERMENUITEMDATA@@PEBG@Z @ 0x18043AEF0 (-IsItemEqualbyVerbName@@YA_NAEBUFOLDERMENUITEMDATA@@PEBG@Z.c)
 */

const struct FOLDERMENUITEMDATA *__fastcall CFolderMenu::FindItemByVerbName(
        CFolderMenu *this,
        HMENU a2,
        const struct _CMINVOKECOMMANDINFO *a3)
{
  BOOL v5; // ecx
  CFolderMenu *v6; // rcx
  int v7; // ebx
  const struct FOLDERMENUITEMDATA *ItemByCommandId; // rax
  const struct FOLDERMENUITEMDATA *v9; // rdi
  unsigned __int16 v11[264]; // [rsp+30h] [rbp-238h] BYREF

  v5 = a3->cbSize >= 0x60 && (a3->fMask & 0x4000) != 0;
  GetAnsiOrUnicodeParam(v5, (const unsigned __int16 *)a3[1].hwnd, a3->lpVerb, v11, 260);
  v7 = 0;
  if ( !*((_DWORD *)this + 29) )
    return 0LL;
  while ( 1 )
  {
    ItemByCommandId = CFolderMenu::FindItemByCommandId(v6, a2, v7 + *((_DWORD *)this + 28));
    v9 = ItemByCommandId;
    if ( ItemByCommandId )
    {
      if ( IsItemEqualbyVerbName(ItemByCommandId, v11) )
        break;
    }
    if ( (unsigned int)++v7 >= *((_DWORD *)this + 29) )
      return 0LL;
  }
  return v9;
}
