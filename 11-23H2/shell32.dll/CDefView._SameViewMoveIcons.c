/*
 * XREFs of ?_SameViewMoveIcons@CDefView@@AEAAXXZ
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z
 *     ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_SameViewMoveIcons(CDefView *this)
{
  int v2; // r15d
  HWND v3; // rcx
  int ViewMode; // ebx
  BOOL v5; // r14d
  struct tagPOINT *v6; // r12
  int (__fastcall ***v7)(_QWORD, GUID *, int *); // rdi
  int (__fastcall *v8)(_QWORD, GUID *, int *); // rbx
  int v9; // eax
  HWND v10; // rcx
  int *v11; // [rsp+20h] [rbp-40h]
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  struct tagPOINT v13; // [rsp+38h] [rbp-28h] BYREF
  int v14[2]; // [rsp+40h] [rbp-20h] BYREF
  int v15[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v2 = 0;
  v3 = (HWND)*((_QWORD *)this + 88);
  if ( v3 )
  {
    SendMessageW(v3, 0xBu, 0LL, 0LL);
  }
  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 169));
  v5 = (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 169)) & 1) == 0
    && (unsigned int)(ViewMode - 3) > 1;
  if ( *((_QWORD *)this + 158) && ((*((_DWORD *)this + 216) & 0x10000000) != 0 || v5) )
  {
    v6 = (struct tagPOINT *)((char *)this + 744);
    if ( (unsigned int)CDefView::_GetInsertPoint((struct IViewSettings **)this, &v13) )
    {
      v2 = 1;
    }
    else
    {
      v13 = *v6;
      v13.x -= *((_DWORD *)this + 188);
      v13.y -= *((_DWORD *)this + 189);
      (*(void (__fastcall **)(_QWORD, __int64, struct tagPOINT *))(**((_QWORD **)this + 158) + 112LL))(
        *((_QWORD *)this + 158),
        1LL,
        &v13);
    }
    *(_QWORD *)v14 = 0LL;
    v7 = (int (__fastcall ***)(_QWORD, GUID *, int *))*((_QWORD *)this + 158);
    v8 = **v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14);
    if ( v8(v7, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, v14) >= 0 && (*((_DWORD *)this + 216) & 0x10000000) != 0 )
    {
      *(struct tagPOINT *)v15 = *v6;
      v11 = v15;
      (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 158) + 112LL))(
        *((_QWORD *)this + 158),
        1LL,
        v15);
      LOBYTE(v11) = v2;
      v9 = (*(__int64 (__fastcall **)(_QWORD, int *, char *, char *, int *))(**(_QWORD **)v14 + 32LL))(
             *(_QWORD *)v14,
             v15,
             (char *)this + 744,
             (char *)this + 752,
             v11);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1038LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    else
    {
      CDefView::_PositionSelectedItems(this, v13.x, v13.y, v2);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14);
  }
  if ( *((_QWORD *)this + 158)
    && !v5
    && (int)CDefView::GetInsertMark((CDefView *)((char *)this + 32), v14) >= 0
    && (unsigned int)CDefView::_GetSelectedItemsArray(this, (int **)&hMem, v15) )
  {
    CDefView::_MoveItems(this, v14[0], (const int *)hMem, v15[0], 0LL);
    LocalFree(hMem);
  }
  v10 = (HWND)*((_QWORD *)this + 88);
  if ( v10 )
  {
    SendMessageW(v10, 0xBu, 1uLL, 0LL);
  }
}
