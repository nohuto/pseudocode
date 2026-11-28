/*
 * XREFs of ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18044753C
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804458D0 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CCommandFolder@@QEAA@XZ @ 0x1804455D4 (--0CCommandFolder@@QEAA@XZ.c)
 *     ?Initialize@CCommandFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180446920 (-Initialize@CCommandFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x180446C40 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x180446F50 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180447C68 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCommandFolder::_CreateFolder(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int CommandFromItemID; // ebx
  void *v9; // rax
  CCommandFolder *v10; // rax
  CCommandFolder *v11; // rdi
  struct IEnumExplorerCommand *v12; // rsi
  LPVOID pv[2]; // [rsp+20h] [rbp-58h] BYREF
  void *v15; // [rsp+30h] [rbp-48h] BYREF
  struct IEnumExplorerCommand *v16; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0LL;
  CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                        (CCommandFolder *)this,
                        a2,
                        &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                        &v15);
  if ( CommandFromItemID >= 0 )
  {
    CommandFromItemID = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v15 + 72LL))(v15, v17);
    if ( CommandFromItemID >= 0 )
    {
      if ( (v17[0] & 1) != 0 )
      {
        CommandFromItemID = (*(__int64 (__fastcall **)(void *, struct IEnumExplorerCommand **))(*(_QWORD *)v15 + 80LL))(
                              v15,
                              &v16);
        if ( CommandFromItemID >= 0 )
        {
          CommandFromItemID = SHILCombine(this[8], (const ITEMIDLIST *)a2, (struct _ITEMIDLIST_ABSOLUTE **)pv);
          if ( CommandFromItemID >= 0 )
          {
            v9 = operator new(0x68uLL);
            pv[1] = v9;
            if ( v9 && (v10 = CCommandFolder::CCommandFolder((CCommandFolder *)v9), (v11 = v10) != 0LL) )
            {
              v12 = v16;
              CommandFromItemID = CCommandFolder::Initialize(
                                    (LPVOID *)v10 + 1,
                                    (const struct _ITEMIDLIST_ABSOLUTE *)pv[0]);
              if ( CommandFromItemID >= 0 )
              {
                CCommandFolder::_AppendCommands(v11, v12);
                CommandFromItemID = QISearch(v11, &stru_18062FAE0, a3, a4);
              }
              CCommandFolder::Release(v11);
            }
            else
            {
              CommandFromItemID = -2147024882;
            }
            CoTaskMemFree(pv[0]);
          }
          ((void (__fastcall *)(struct IEnumExplorerCommand *))v16->lpVtbl->Release)(v16);
        }
      }
      else
      {
        CommandFromItemID = -2147467262;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)CommandFromItemID;
}
