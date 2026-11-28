/*
 * XREFs of ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x1804C2494
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804C1BC0 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180024C34 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x180273D58 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x1804C2C4C (-_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellIte.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1804C2E84 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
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
  bool v21; // cf
  unsigned int v22; // eax
  unsigned int v23; // ebx
  unsigned int v24; // esi
  CFolderMenu *v25; // r14
  unsigned int *v27; // [rsp+20h] [rbp-91h]
  unsigned int v28; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v29; // [rsp+64h] [rbp-4Dh] BYREF
  struct IShellItemArray *v30; // [rsp+68h] [rbp-49h]
  HMENU v31; // [rsp+70h] [rbp-41h]
  unsigned int *v32; // [rsp+78h] [rbp-39h]
  IUnknown *v33; // [rsp+80h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-21h] BYREF
  CFolderMenu *v36; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v37; // [rsp+A0h] [rbp-11h] BYREF

  v32 = a8;
  v11 = this;
  v28 = a7;
  lpVtbl = a2->lpVtbl;
  v31 = a4;
  v30 = a3;
  v36 = (CFolderMenu *)this;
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
    CFolderMenu::_GetRightSideAndTotalCommand((CFolderMenu *)v11, (struct IEnumIDList *)punk, a2, a3, &v37, &v29);
    v16 = a9;
    if ( a9 > v37 )
      v15 = a9 - v37;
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
          v37 = 0;
          if ( ((int (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, IUnknown **))v19->BindToObject)(
                 a2,
                 pv,
                 0LL,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 &v33) >= 0 )
          {
            IUnknown_SetSite(v33, v11[1]);
            IUnknown_SetSelection(v33, v30);
            ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))v33->lpVtbl[2].AddRef)(
              v33,
              v30,
              0LL,
              &v37);
            IUnknown_SetSite(v33, 0LL);
            ((void (__fastcall *)(IUnknown *))v33->lpVtbl->Release)(v33);
          }
          v20 = v37;
          CoTaskMemFree(pv);
          v21 = (v20 & 2) != 0;
          v11 = (IUnknown **)v36;
          if ( v21 )
            ++v17;
          v22 = v18 + 1;
          if ( v21 )
            v22 = v18;
          v18 = v22;
        }
      }
      while ( v18 < v15 );
      v16 = a9;
    }
    v23 = v17 + v16;
    LODWORD(v33) = 0;
    v37 = 0;
    if ( v17 + v16 < v29 )
    {
      v24 = a7;
      v25 = v36;
      do
      {
        if ( v24 > a6
          || ((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].QueryInterface)(
               punk,
               1LL,
               &pv) )
        {
          break;
        }
        ++v23;
        IUnknown_SetSite((IUnknown *)a2, *((IUnknown **)v25 + 1));
        v14 = ((__int64 (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, CFolderMenu **))a2->lpVtbl->BindToObject)(
                a2,
                pv,
                0LL,
                &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                &v36);
        IUnknown_SetSite((IUnknown *)a2, 0LL);
        if ( v14 >= 0 )
        {
          LODWORD(v27) = a5;
          CFolderMenu::_InsertCommandToMenu(
            v25,
            v36,
            v30,
            v31,
            v27,
            a6,
            v24,
            &v33,
            &v37,
            *((_DWORD *)v25 + 27) == 0,
            &v28);
          (*(void (__fastcall **)(CFolderMenu *))(*(_QWORD *)v36 + 16LL))(v36);
          v24 = v28;
        }
        CoTaskMemFree(pv);
      }
      while ( v23 < v29 );
      v13 = v37;
      a7 = v24;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    if ( (v13 & 4) != 0 )
      SHEnableMenuCheckMarkOrBmp(v31);
  }
  *v32 = a7;
  return (unsigned int)v14;
}
