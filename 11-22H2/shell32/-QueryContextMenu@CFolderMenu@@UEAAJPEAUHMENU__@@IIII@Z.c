/*
 * XREFs of ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804C1BC0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800B8088 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x1804C2494 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x1804C283C (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 *     ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804C2DFC (-_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CFolderMenu::QueryContextMenu(
        CFolderMenu *this,
        HMENU a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v6; // r14d
  int Selection; // eax
  struct IShellFolder *v10; // rdx
  struct IEnumExplorerCommand *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 result; // rax
  unsigned int v15; // [rsp+50h] [rbp-58h] BYREF
  struct IShellItemArray *v16; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-48h] BYREF

  v6 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_SubCommandMenu_Enumerate_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  v16 = 0LL;
  v15 = a4;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 24) = a4;
  Selection = CFolderMenu::_GetSelection((CFolderMenu *)((char *)this - 16), &v16);
  if ( ((Selection + 0x80000000) & 0x80000000) != 0 || Selection == -2147023728 )
  {
    v10 = (struct IShellFolder *)*((_QWORD *)this + 6);
    if ( v10 )
    {
      CFolderMenu::_ComposeMenuFromCommandFolder(
        (CFolderMenu *)((char *)this - 16),
        v10,
        v16,
        a2,
        v6,
        a5,
        a4,
        &v15,
        *((_DWORD *)this + 22));
    }
    else
    {
      v11 = (struct IEnumExplorerCommand *)*((_QWORD *)this + 16);
      if ( v11 )
        CFolderMenu::_ComposeMenuFromEnumCommand((CFolderMenu *)((char *)this - 16), v11, v16, a2, v6, a5, a4, &v15);
    }
  }
  SafeRelease<IShellItemArray>((__int64 *)&v16);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v12,
      &Shell32_SubCommandMenu_Enumerate_Stop,
      v13,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  result = v15 - a4;
  *((_DWORD *)this + 25) = result;
  return result;
}
