/*
 * XREFs of ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x18043B928
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18043B050 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180036BC0 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x180076A10 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x18043C0E4 (-_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellIte.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x18043C31C (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 */

__int64 __fastcall CFolderMenu::_ComposeMenuFromCommandFolder(
        IUnknown **this,
        struct IShellFolder *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8,
        unsigned int a9)
{
  IUnknown **v11; // rbx
  struct IShellFolderVtbl *lpVtbl; // rax
  char v13; // di
  int v14; // r15d
  unsigned int v15; // esi
  unsigned int v16; // eax
  int v17; // r14d
  unsigned int v18; // r13d
  struct IShellFolderVtbl *v19; // rax
  char v20; // bl
  int v21; // ebx
  bool v22; // cf
  unsigned int v23; // eax
  unsigned int v24; // ebx
  unsigned int v25; // esi
  CFolderMenu *v26; // r14
  unsigned int *v28; // [rsp+20h] [rbp-91h]
  unsigned int v29; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v30; // [rsp+64h] [rbp-4Dh] BYREF
  struct IShellItemArray *v31; // [rsp+68h] [rbp-49h]
  HMENU v32; // [rsp+70h] [rbp-41h]
  unsigned int *v33; // [rsp+78h] [rbp-39h]
  IUnknown *v34; // [rsp+80h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-21h] BYREF
  CFolderMenu *v37; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v38; // [rsp+A0h] [rbp-11h] BYREF

  v33 = a8;
  v11 = this;
  v29 = a7;
  lpVtbl = a2->lpVtbl;
  v32 = a4;
  v31 = a3;
  v37 = (CFolderMenu *)this;
  v13 = 0;
  v14 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, IUnknown **))lpVtbl->EnumObjects)(
          a2,
          0LL,
          96LL,
          &punk);
  if ( !v14 )
  {
    IUnknown_SetSite(punk, v11[1]);
    v15 = 0;
    CFolderMenu::_GetRightSideAndTotalCommand((CFolderMenu *)v11, (struct IEnumIDList *)punk, a2, a3, &v38, &v30);
    v16 = a9;
    if ( a9 > v38 )
      v15 = a9 - v38;
    v17 = 0;
    v18 = 0;
    if ( v15 )
    {
      do
      {
        if ( v14 )
          break;
        v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, _QWORD))punk->lpVtbl[1].QueryInterface)(
                punk,
                1LL,
                &pv,
                0LL);
        if ( v14 >= 0 )
        {
          v19 = a2->lpVtbl;
          v38 = 0;
          if ( ((int (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, IUnknown **))v19->BindToObject)(
                 a2,
                 pv,
                 0LL,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 &v34) >= 0 )
          {
            IUnknown_SetSite(v34, v11[1]);
            IUnknown_SetSelection(v34, v31);
            ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))v34->lpVtbl[2].AddRef)(
              v34,
              v31,
              0LL,
              &v38);
            IUnknown_SetSite(v34, 0LL);
            ((void (__fastcall *)(IUnknown *))v34->lpVtbl->Release)(v34);
          }
          v20 = v38;
          CoTaskMemFree(pv);
          v21 = v20 & 2;
          if ( v21 )
            ++v17;
          v22 = (v21 & 2) != 0;
          v11 = (IUnknown **)v37;
          v23 = v18 + 1;
          if ( v22 )
            v23 = v18;
          v18 = v23;
        }
      }
      while ( v18 < v15 );
      v16 = a9;
    }
    v24 = v17 + v16;
    LODWORD(v34) = 0;
    v38 = 0;
    if ( v17 + v16 < v30 )
    {
      v25 = a7;
      v26 = v37;
      do
      {
        if ( v25 > a6
          || ((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].QueryInterface)(
               punk,
               1LL,
               &pv) )
        {
          break;
        }
        ++v24;
        IUnknown_SetSite((IUnknown *)a2, *((IUnknown **)v26 + 1));
        v14 = ((__int64 (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, CFolderMenu **))a2->lpVtbl->BindToObject)(
                a2,
                pv,
                0LL,
                &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                &v37);
        IUnknown_SetSite((IUnknown *)a2, 0LL);
        if ( v14 >= 0 )
        {
          LODWORD(v28) = a5;
          CFolderMenu::_InsertCommandToMenu(
            v26,
            v37,
            v31,
            v32,
            v28,
            a6,
            v25,
            &v34,
            &v38,
            *((_DWORD *)v26 + 27) == 0,
            &v29);
          (*(void (__fastcall **)(CFolderMenu *))(*(_QWORD *)v37 + 16LL))(v37);
          v25 = v29;
        }
        CoTaskMemFree(pv);
      }
      while ( v24 < v30 );
      v13 = v38;
      a7 = v25;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    if ( (v13 & 4) != 0 )
      SHEnableMenuCheckMarkOrBmp(v32);
  }
  *v33 = a7;
  return (unsigned int)v14;
}
