/*
 * XREFs of ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ
 * Callees:
 *     ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?_HasDefaultSaveInView@CManageLibraryLocationBase@@IEAAHW4SAVE_LOCATION_TYPE@@@Z
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ShowUnindexableLocationDialog
 */

__int64 __fastcall CManageLibraryLocationBase::_HandleAddLocationHelper(
        CManageLibraryLocationBase *this,
        struct IShellItem *a2)
{
  int v2; // r14d
  unsigned int v5; // ebp
  ITEMIDLIST *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  CManageLibraryTaskBase *v11; // r15
  int v12; // eax
  int v13; // ebx
  HWND v14; // rax
  __int64 v15; // rdx
  int v16; // eax
  HWND v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  unsigned int fuStyle; // [rsp+20h] [rbp-268h]
  CManageLibraryTaskBase *v23; // [rsp+30h] [rbp-258h] BYREF
  WCHAR cText[264]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  v5 = -2147023673;
  if ( (*((_BYTE *)this + 36) & 1) == 0 || !(unsigned int)IsNetworkItem(a2) )
  {
    v6 = (ITEMIDLIST *)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
    if ( (int)CCheckLocationIndexedTask::s_CreateInstance(v6, (IUnknown *)a2, v7, v8, &v23) >= 0 )
    {
      v11 = v23;
      v12 = CManageLibraryTaskBase::RunTask(v23, v9, v10);
      if ( v12 == -2147023673 )
      {
        v2 = 1;
      }
      else if ( v12 == 1 )
      {
        v13 = *((_DWORD *)v11 + 12);
        v14 = (HWND)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
        if ( (unsigned int)ShowUnindexableLocationDialog(v14, v15, a2, v13) == 1 )
        {
          v2 = 1;
        }
      }
      CManageLibraryTaskBase::Release(v11);
    }
  }
  if ( !v2 )
  {
    v16 = CManageLibraryLocationBase::_AddItemToView(this, a2);
    v5 = v16;
    if ( v16 == 1 )
    {
      if ( (int)LoadCustomMessageForItem(g_hinst, a2, 0, 0x8781u, fuStyle, cText) >= 0 )
      {
        v17 = (HWND)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
        ShellMessageBoxW(g_hinst, v17, cText, (LPCWSTR)0x8772, 0x30u);
      }
    }
    else if ( v16 >= 0 )
    {
      if ( !(unsigned int)CManageLibraryLocationBase::_HasDefaultSaveInView((__int64)this, 0) )
      {
        CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (IUnknown *)a2, 0, 0);
      }
      if ( !(unsigned int)CManageLibraryLocationBase::_HasDefaultSaveInView((__int64)this, 1) )
      {
        CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (IUnknown *)a2, 1, 0);
      }
      if ( *((_DWORD *)this + 78) < 0x20u )
      {
        *((_DWORD *)this + (unsigned int)(*((_DWORD *)this + 78))++ + 14) = GetLocationType(a2, v18, v19);
      }
      v20 = *(_QWORD *)this;
      *((_DWORD *)this + 10) = 1;
      (*(void (__fastcall **)(CManageLibraryLocationBase *))(v20 + 48))(this);
    }
  }
  return v5;
}
