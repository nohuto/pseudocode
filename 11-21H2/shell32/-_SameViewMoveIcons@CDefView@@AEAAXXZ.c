/*
 * XREFs of ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x180241DF4
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180224FE4 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18005C170 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1802272A0 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18023C298 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x18023CF40 (-_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x18023F524 (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 *     ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z @ 0x1802415B0 (-_PositionSelectedItems@CDefView@@AEAAXHHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_SameViewMoveIcons(CDefView *this)
{
  int v2; // r15d
  HWND v3; // rcx
  int ViewMode; // ebx
  BOOL v5; // r14d
  int (__fastcall ***v6)(_QWORD, GUID *, int *); // rdi
  int (__fastcall *v7)(_QWORD, GUID *, int *); // rbx
  int v8; // eax
  HWND v9; // rcx
  int v10; // [rsp+20h] [rbp-40h]
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  struct tagPOINT v12; // [rsp+38h] [rbp-28h] BYREF
  int v13[2]; // [rsp+40h] [rbp-20h] BYREF
  int v14[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v2 = 0;
  v3 = (HWND)*((_QWORD *)this + 81);
  if ( v3 )
    SendMessageW(v3, 0xBu, 0LL, 0LL);
  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 166));
  v5 = (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 166)) & 1) == 0
    && (unsigned int)(ViewMode - 3) > 1;
  if ( *((_QWORD *)this + 155) )
  {
    if ( (*((_DWORD *)this + 202) & 0x10000000) == 0 && !v5 )
      goto LABEL_27;
    if ( (unsigned int)CDefView::_GetInsertPoint((struct IViewSettings **)this, &v12) )
    {
      v2 = 1;
    }
    else
    {
      v12 = (struct tagPOINT)*((_QWORD *)this + 86);
      v12.x -= *((_DWORD *)this + 174);
      v12.y -= *((_DWORD *)this + 175);
      (*(void (__fastcall **)(_QWORD, __int64, struct tagPOINT *, __int64, struct tagPOINT *))(**((_QWORD **)this + 155)
                                                                                             + 112LL))(
        *((_QWORD *)this + 155),
        1LL,
        &v12,
        2LL,
        &v12);
    }
    *(_QWORD *)v13 = 0LL;
    v6 = (int (__fastcall ***)(_QWORD, GUID *, int *))*((_QWORD *)this + 155);
    v7 = **v6;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v13);
    if ( v7(v6, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, v13) >= 0 && (*((_DWORD *)this + 202) & 0x10000000) != 0 )
    {
      *(_QWORD *)v14 = *((_QWORD *)this + 86);
      (*(void (__fastcall **)(_QWORD, __int64, int *, __int64, int *))(**((_QWORD **)this + 155) + 112LL))(
        *((_QWORD *)this + 155),
        1LL,
        v14,
        2LL,
        v14);
      LOBYTE(v10) = v2;
      v8 = (*(__int64 (__fastcall **)(_QWORD, int *, char *, char *, int))(**(_QWORD **)v13 + 32LL))(
             *(_QWORD *)v13,
             v14,
             (char *)this + 688,
             (char *)this + 696,
             v10);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x39D,
          (int)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)v8);
    }
    else
    {
      CDefView::_PositionSelectedItems(this, v12.x, v12.y, v2);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v13);
    if ( *((_QWORD *)this + 155) )
    {
      if ( !v5 )
      {
LABEL_27:
        if ( (int)CDefView::GetInsertMark((CDefView *)((char *)this + 32), v13) >= 0
          && (unsigned int)CDefView::_GetSelectedItemsArray(this, (int **)&hMem, v14) )
        {
          CDefView::_MoveItems(this, v13[0], (const int *)hMem, v14[0], 0LL);
          LocalFree(hMem);
        }
      }
    }
  }
  v9 = (HWND)*((_QWORD *)this + 81);
  if ( v9 )
    SendMessageW(v9, 0xBu, 1uLL, 0LL);
}
