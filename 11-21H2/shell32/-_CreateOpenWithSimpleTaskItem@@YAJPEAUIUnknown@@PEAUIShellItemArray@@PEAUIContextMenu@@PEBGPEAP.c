/*
 * XREFs of ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802B8728
 * Callers:
 *     ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B2B94 (-Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802B3088 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800A0990 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800EAEE4 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x18029B738 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1802B6FBC (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 *     ?_GetMenuItemString@@YAJPEAUHMENU__@@IPEAPEAG@Z @ 0x1802B9D28 (-_GetMenuItemString@@YAJPEAUHMENU__@@IPEAPEAG@Z.c)
 *     ContextMenu_GetCommandStringHelp @ 0x18059B530 (ContextMenu_GetCommandStringHelp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _CreateOpenWithSimpleTaskItem(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IContextMenu *a3,
        WCHAR *a4,
        struct CSimpleTaskItem **a5,
        unsigned int *a6)
{
  int v8; // eax
  int Error; // ebx
  HMENU PopupMenu; // rdi
  unsigned int MenuDefaultItem; // eax
  unsigned int v12; // r14d
  int v13; // eax
  WCHAR *v14; // rcx
  struct CSimpleTaskItem *v15; // rax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  struct CSimpleTaskItem *v18; // [rsp+48h] [rbp-B8h] BYREF
  HCURSOR v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v21[104]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszIconFile[272]; // [rsp+140h] [rbp+40h] BYREF

  *a5 = 0LL;
  if ( a6 )
    *a6 = -1;
  if ( a3 )
    v8 = ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, IUnknown **))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_000214e4_0000_0000_c000_000000000046,
           punk);
  else
    v8 = SHGetContextMenuOfSelection(a1, a2, 0x10u, punk);
  Error = v8;
  if ( v8 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v19, a1);
      IUnknown_SetSite(punk[0], a1);
      Error = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD))punk[0]->lpVtbl[1].QueryInterface)(
                punk[0],
                PopupMenu,
                0LL);
      if ( Error >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        v12 = MenuDefaultItem;
        if ( MenuDefaultItem == -1 )
        {
          Error = ResultFromKnownLastError();
        }
        else
        {
          if ( a6 )
            *a6 = MenuDefaultItem;
          Error = _GetMenuItemString(PopupMenu, MenuDefaultItem, (unsigned __int16 **)&pv);
          if ( Error >= 0 )
          {
            ContextMenu_GetCommandStringHelp(punk[0], v12 - 1, v21, 100LL);
            memset_0(pszIconFile, 0, 0x21CuLL);
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, __int64))punk[0]->lpVtbl[1].Release)(punk[0], v12 - 1, 20LL) >= 0 )
            {
              v13 = PathParseIconLocationW(pszIconFile);
              v14 = pszIconFile;
              if ( !v13 )
                v14 = a4;
              a4 = v14;
            }
            Error = Create_SimpleTaskItem((const unsigned __int16 *)pv, a4, v21, (char ***)&v18);
            if ( Error >= 0 )
            {
              v15 = v18;
              *((_QWORD *)v18 + 3) = _OnDefaultVerb;
              *(_OWORD *)v15 = UICID_DefaultVerb;
              *a5 = v15;
            }
            CoTaskMemFree(pv);
          }
        }
      }
      IUnknown_SetSite(punk[0], 0LL);
      DestroyMenu(PopupMenu);
      CAutoWaitCursor::~CAutoWaitCursor(v19);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
  }
  return (unsigned int)Error;
}
