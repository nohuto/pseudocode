/*
 * XREFs of ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18067E5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x180043138 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18067DCF8 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z @ 0x180680C6C (-_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180681304 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x18068138C (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::GetObjectDDT(CMenuSFToolbar *this, int a2, const struct _GUID *a3, void **a4)
{
  unsigned int v4; // edi
  int v6; // ebx
  int FolderForCreateViewObject; // r12d
  CMenuSFToolbar *v9; // rbp
  const struct _ITEMID_CHILD **Ptr; // rax
  const struct _ITEMID_CHILD **v11; // r13
  int IsAboveNSSeparator; // eax
  struct IShellFolder *v13; // r15
  __int64 v14; // rcx
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rbx
  HWND WorkerWindow; // rax
  int v17; // eax
  HRESULT (__stdcall *CreateViewObject)(IShellFolder *, HWND, const IID *const, void **); // rbx
  HWND v19; // rax
  struct IShellFolder *v21; // [rsp+88h] [rbp+10h] BYREF
  const struct _GUID *v22; // [rsp+90h] [rbp+18h]

  v22 = a3;
  v4 = 0;
  *a4 = 0LL;
  v6 = a2;
  FolderForCreateViewObject = -2147467262;
  if ( a2 == -32764 )
    v6 = *((_DWORD *)this + 61);
  if ( v6 == -32766 )
  {
    SendMessageW(*((HWND *)this + 27), 0x2004u, 0LL, (LPARAM)a4);
    goto LABEL_18;
  }
  if ( v6 >= 0 )
  {
    v9 = (CMenuSFToolbar *)((char *)this - 16);
    if ( (unsigned int)CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 16), v6) )
      --v6;
    Ptr = (const struct _ITEMID_CHILD **)DPA_GetPtr(*((HDPA *)this + 33), v6);
    v11 = Ptr;
    if ( Ptr )
    {
      if ( *(_QWORD *)(*((_QWORD *)this + 50) + 272LL) )
      {
        IsAboveNSSeparator = CMenuSFToolbar::_IsAboveNSSeparator(v9, *Ptr);
        FolderForCreateViewObject = CMenuSFToolbar::_GetFolderForCreateViewObject(v9, IsAboveNSSeparator, &v21);
        if ( FolderForCreateViewObject >= 0 )
        {
          v13 = v21;
          if ( *((_DWORD *)this + 138) && (v14 = *((_QWORD *)this + 50), (*(_DWORD *)(v14 + 304) & 0x400) != 0) )
          {
            GetUIObjectOf = v21->lpVtbl->GetUIObjectOf;
            WorkerWindow = CMenuBandState::GetWorkerWindow(*(CMenuBandState **)(v14 + 272), *((HWND *)this + 47));
            v17 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, __int64, const struct _ITEMID_CHILD **, const struct _GUID *, _QWORD, void **))GetUIObjectOf)(
                    v13,
                    WorkerWindow,
                    1LL,
                    v11,
                    v22,
                    0LL,
                    a4);
          }
          else
          {
            if ( !(unsigned int)CMenuSFToolbar::CallCB(v9, 0LL, 0x39u, 0LL, 0LL) )
            {
LABEL_17:
              ((void (__fastcall *)(struct IShellFolder *))v13->lpVtbl->Release)(v13);
              goto LABEL_18;
            }
            CreateViewObject = v13->lpVtbl->CreateViewObject;
            v19 = CMenuBandState::GetWorkerWindow(
                    *(CMenuBandState **)(*((_QWORD *)this + 50) + 272LL),
                    *((HWND *)this + 47));
            v17 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, const struct _GUID *, void **))CreateViewObject)(
                    v13,
                    v19,
                    v22,
                    a4);
          }
          FolderForCreateViewObject = v17;
          goto LABEL_17;
        }
      }
    }
  }
LABEL_18:
  if ( !*a4 )
    return (unsigned int)FolderForCreateViewObject;
  return v4;
}
