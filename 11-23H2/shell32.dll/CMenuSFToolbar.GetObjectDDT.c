/*
 * XREFs of ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

__int64 __fastcall CMenuSFToolbar::GetObjectDDT(CMenuSFToolbar *this, int a2, const struct _GUID *a3, void **a4)
{
  unsigned int v4; // edi
  int v6; // ebx
  int ViewObject; // r12d
  CMenuSFToolbar *v9; // rbp
  int v10; // eax
  const struct _ITEMID_CHILD **Ptr; // rax
  const struct _ITEMID_CHILD **v12; // r13
  int IsAboveNSSeparator; // eax
  struct IShellFolder *v14; // r15
  __int64 v15; // rcx
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rbx
  HWND WorkerWindow; // rax
  int v18; // eax
  HRESULT (__stdcall *CreateViewObject)(IShellFolder *, HWND, const IID *const, void **); // rbx
  HWND v20; // rax
  struct IShellFolder *v22; // [rsp+88h] [rbp+10h] BYREF
  const struct _GUID *v23; // [rsp+90h] [rbp+18h]

  v23 = a3;
  v4 = 0;
  *a4 = 0LL;
  v6 = a2;
  ViewObject = -2147467262;
  if ( a2 == -32764 )
  {
    v6 = *((_DWORD *)this + 61);
  }
  if ( v6 == -32766 )
  {
    SendMessageW(*((HWND *)this + 27), 0x2004u, 0LL, (LPARAM)a4);
    goto LABEL_18;
  }
  if ( v6 >= 0 )
  {
    v9 = (CMenuSFToolbar *)((char *)this - 16);
    LOBYTE(v10) = CMenuSFToolbar::_IsBelowNSSeparator((HWND *)this - 2, v6);
    if ( v10 )
    {
      --v6;
    }
    Ptr = (const struct _ITEMID_CHILD **)DPA_GetPtr(*((HDPA *)this + 33), v6);
    v12 = Ptr;
    if ( Ptr )
    {
      if ( *(_QWORD *)(*((_QWORD *)this + 50) + 272LL) )
      {
        IsAboveNSSeparator = CMenuSFToolbar::_IsAboveNSSeparator(v9, *Ptr);
        ViewObject = CMenuSFToolbar::_GetFolderForCreateViewObject(v9, IsAboveNSSeparator, (LPVOID *)&v22);
        if ( ViewObject >= 0 )
        {
          v14 = v22;
          if ( *((_DWORD *)this + 138) && (v15 = *((_QWORD *)this + 50), (*(_DWORD *)(v15 + 304) & 0x400) != 0) )
          {
            GetUIObjectOf = v22->lpVtbl->GetUIObjectOf;
            WorkerWindow = CMenuBandState::GetWorkerWindow(*(CMenuBandState **)(v15 + 272), *((HWND *)this + 47));
            v18 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, __int64, const struct _ITEMID_CHILD **, const struct _GUID *, _QWORD, void **))GetUIObjectOf)(
                    v14,
                    WorkerWindow,
                    1LL,
                    v12,
                    v23,
                    0LL,
                    a4);
          }
          else
          {
            if ( !(unsigned int)CMenuSFToolbar::CallCB(v9, 0LL, 0x39u, 0LL, 0LL) )
            {
LABEL_17:
              ((void (__fastcall *)(struct IShellFolder *))v14->lpVtbl->Release)(v14);
              goto LABEL_18;
            }
            CreateViewObject = v14->lpVtbl->CreateViewObject;
            v20 = CMenuBandState::GetWorkerWindow(
                    *(CMenuBandState **)(*((_QWORD *)this + 50) + 272LL),
                    *((HWND *)this + 47));
            v18 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, const struct _GUID *, void **))CreateViewObject)(
                    v14,
                    v20,
                    v23,
                    a4);
          }
          ViewObject = v18;
          goto LABEL_17;
        }
      }
    }
  }
LABEL_18:
  if ( !*a4 )
  {
    return (unsigned int)ViewObject;
  }
  return v4;
}
