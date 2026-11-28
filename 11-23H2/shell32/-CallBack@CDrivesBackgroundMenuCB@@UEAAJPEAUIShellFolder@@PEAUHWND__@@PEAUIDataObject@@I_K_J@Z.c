/*
 * XREFs of ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803940B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1800269CC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     CDefFolderMenu_MergeMenu @ 0x1801A57C0 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802BC640 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x1803964D0 (-SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CDrivesBackgroundMenuCB::CallBack(
        CDrivesBackgroundMenuCB *this,
        struct IShellFolder *a2,
        struct IUnknown *a3,
        struct IDataObject *a4,
        unsigned __int16 *a5,
        unsigned __int64 a6,
        char *a7)
{
  unsigned int v7; // ebx
  const struct _ITEMIDLIST_RELATIVE *v8; // rdx
  int v9; // edx
  unsigned int v11[4]; // [rsp+30h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-88h] BYREF

  v7 = 0;
  switch ( (_DWORD)a5 )
  {
    case 1:
      if ( (a6 & 2) != 0 )
        return v7;
      v9 = 228;
LABEL_22:
      CDefFolderMenu_MergeMenu(g_hinst, v9, 0, (__int64)a7);
      return v7;
    case 2:
      if ( a6 )
      {
        if ( a6 == 1 )
        {
          memset_0(&pExecInfo, 0, sizeof(pExecInfo));
          pExecInfo.cbSize = 112;
          pExecInfo.lpFile = L"rundll32.exe";
          pExecInfo.nShow = 1;
          pExecInfo.lpParameters = L"shwebsvc.dll,AddNetPlaceRunDll";
          return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
        }
        else
        {
          return 1;
        }
      }
      else
      {
        SHOpenControlPanel((const unsigned __int16 *)this, (const unsigned __int16 *)(unsigned int)a5, a3);
      }
      break;
    case 5:
    case 9:
    case 0xB:
    case 0xD:
    case 0xF:
    case 0x10:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             (int)a5,
                             (WCHAR *)a6,
                             a7,
                             (const struct ICIVERBTOIDMAP *)&off_18070A160);
    case 0x11:
      if ( (a6 & 0x10002) == 0 )
      {
        v8 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 4);
        v11[0] = 0;
        _GetAttributesFromFolderAndIDList(0LL, v8, (struct IBindCtx *)a3, 64, v11);
        if ( v11[0] )
        {
          v9 = 220;
          goto LABEL_22;
        }
      }
      break;
    default:
      return (unsigned int)-2147467263;
  }
  return v7;
}
