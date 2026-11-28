/*
 * XREFs of CEncryptionContextMenuHandler_CreateInstance @ 0x18005C080
 * Callers:
 *     <none>
 * Callees:
 *     ?Init_FolderContentsInfo@CEncryptionContextMenu@@QEAAJXZ @ 0x18005C234 (-Init_FolderContentsInfo@CEncryptionContextMenu@@QEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEncryptionContextMenuHandler_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int inited; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  inited = -2147024882;
  v6 = operator new(0x270uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *((_DWORD *)v6 + 14) = 0;
    v6[8] = 0LL;
    *((_DWORD *)v6 + 18) = 0;
    v6[10] = 0LL;
    *((_WORD *)v6 + 44) = 0;
    v6[12] = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    *v6 = &CEncryptionContextMenu::`vftable'{for `IContextMenu3'};
    v6[1] = &CEncryptionContextMenu::`vftable'{for `IShellExtInit'};
    v6[2] = &CEncryptionContextMenu::`vftable'{for `CObjectWithSite'};
    inited = CEncryptionContextMenu::Init_FolderContentsInfo((CEncryptionContextMenu *)v6);
    if ( inited >= 0 )
      inited = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return (unsigned int)inited;
}
