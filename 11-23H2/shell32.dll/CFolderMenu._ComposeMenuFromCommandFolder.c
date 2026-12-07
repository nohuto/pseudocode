/*
 * XREFs of ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderMenu::_ComposeMenuFromCommandFolder(
        IUnknown *this,
        struct IShellFolder *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        UINT a6,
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
  UINT v24; // esi
  IUnknown *v25; // r14
  UINT v27; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v28; // [rsp+64h] [rbp-4Dh] BYREF
  struct IShellItemArray *v29; // [rsp+68h] [rbp-49h]
  HMENU v30; // [rsp+70h] [rbp-41h]
  unsigned int *v31; // [rsp+78h] [rbp-39h]
  IUnknown *v32; // [rsp+80h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-21h] BYREF
  IUnknown **v35; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v36; // [rsp+A0h] [rbp-11h] BYREF

  v31 = a8;
  v11 = (IUnknown **)this;
  v27 = a7;
  lpVtbl = a2->lpVtbl;
  v30 = a4;
  v29 = a3;
  v35 = (IUnknown **)this;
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
    CFolderMenu::_GetRightSideAndTotalCommand(v11, (struct IEnumIDList *)punk, a2, a3, &v36, &v28);
    v16 = a9;
    if ( a9 > v36 )
    {
      v15 = a9 - v36;
    }
    v17 = 0;
    v18 = 0;
    if ( v15 )
    {
      do
      {
        if ( v14 )
        {
          break;
        }
        v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, _QWORD))punk->lpVtbl[1].QueryInterface)(
                punk,
                1LL,
                &pv,
                0LL);
        if ( v14 >= 0 )
        {
          v19 = a2->lpVtbl;
          v36 = 0;
          if ( ((int (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, IUnknown **))v19->BindToObject)(
                 a2,
                 pv,
                 0LL,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 &v32) >= 0 )
          {
            IUnknown_SetSite(v32, v11[1]);
            IUnknown_SetSelection(v32, v29);
            ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))v32->lpVtbl[2].AddRef)(
              v32,
              v29,
              0LL,
              &v36);
            IUnknown_SetSite(v32, 0LL);
            ((void (__fastcall *)(IUnknown *))v32->lpVtbl->Release)(v32);
          }
          v20 = v36;
          CoTaskMemFree(pv);
          v21 = (v20 & 2) != 0;
          v11 = v35;
          if ( v21 )
          {
            ++v17;
          }
          v22 = v18 + 1;
          if ( v21 )
          {
            v22 = v18;
          }
          v18 = v22;
        }
      }
      while ( v18 < v15 );
      v16 = a9;
    }
    v23 = v17 + v16;
    LODWORD(v32) = 0;
    v36 = 0;
    if ( v17 + v16 < v28 )
    {
      v24 = a7;
      v25 = (IUnknown *)v35;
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
        IUnknown_SetSite((IUnknown *)a2, (IUnknown *)v25[1].lpVtbl);
        v14 = ((__int64 (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, IUnknown ***))a2->lpVtbl->BindToObject)(
                a2,
                pv,
                0LL,
                &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                &v35);
        IUnknown_SetSite((IUnknown *)a2, 0LL);
        if ( v14 >= 0 )
        {
          CFolderMenu::_InsertCommandToMenu(
            (__int64)v25,
            (IUnknown *)v35,
            v29,
            v30,
            a5,
            a6,
            v24,
            &v32,
            (int *)&v36,
            HIDWORD(v25[13].lpVtbl) == 0,
            &v27);
          ((void (__fastcall *)(IUnknown **))(*v35)[2].lpVtbl)(v35);
          v24 = v27;
        }
        CoTaskMemFree(pv);
      }
      while ( v23 < v28 );
      v13 = v36;
      a7 = v24;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    if ( (v13 & 4) != 0 )
    {
      SHEnableMenuCheckMarkOrBmp(v30);
    }
  }
  *v31 = a7;
  return (unsigned int)v14;
}
