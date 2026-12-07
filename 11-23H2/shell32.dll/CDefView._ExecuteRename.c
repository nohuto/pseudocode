/*
 * XREFs of ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_OnStateChange@CDefView@@AEAAJI@Z
 *     ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_ExecuteRename(
        IUnknown **this,
        struct IItem *a2,
        unsigned __int16 *a3,
        __int64 a4,
        struct _ITEMID_CHILD **a5)
{
  int Items; // ebx
  int v9; // r15d
  struct IDataObject *v10; // rcx
  struct IShellItemArray *v11; // rbx
  HRESULT (__stdcall *BindToHandler)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  __int64 v13; // rax
  int v14; // eax
  IUnknown *v15; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v17; // rax
  void *v18; // rcx
  struct IShellItemArray *v20; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+58h] [rbp-18h] BYREF

  IUnknown_SetSite(this[75], (IUnknown *)this);
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( (int)CDefView::ItemCount((CDefView *)(this + 1), 1, &v23) < 0 || v23 <= 1 )
  {
    v22 = 0LL;
    Items = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
              a2,
              &unk_180775330,
              &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
              &v22);
    if ( Items >= 0 )
    {
      v20 = 0LL;
      pv = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItemArray **))this[75]->lpVtbl->QueryInterface)(
             this[75],
             &GUID_c51e78b5_566b_4cb0_b6ed_784e18797e23,
             &v20) < 0 )
      {
        v15 = this[75];
        QueryInterface = v15->lpVtbl[4].QueryInterface;
        v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
        v14 = ((__int64 (__fastcall *)(IUnknown *, IUnknown *, __int64, unsigned __int16 *, int, LPVOID *))QueryInterface)(
                v15,
                this[86],
                v17,
                a3,
                1,
                &pv);
      }
      else
      {
        v9 = 68;
        v10 = (struct IDataObject *)this[81];
        if ( v10 && (unsigned int)DataObject_RenameRequiresElevation(v10) )
        {
          v9 = 268435524;
        }
        v11 = v20;
        BindToHandler = v20->lpVtbl->BindToHandler;
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
        v14 = ((__int64 (__fastcall *)(struct IShellItemArray *, IUnknown *, __int64, unsigned __int16 *, int, int, LPVOID *))BindToHandler)(
                v11,
                this[86],
                v13,
                a3,
                1,
                v9,
                &pv);
      }
      Items = v14;
      if ( v14 >= 0 )
      {
        if ( a5 )
        {
          *a5 = (struct _ITEMID_CHILD *)pv;
          v18 = 0LL;
          pv = 0LL;
        }
        else
        {
          v18 = pv;
        }
        CoTaskMemFree(v18);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v22);
  }
  else
  {
    Items = CDefView::_GetItems((void **)this, 1u, 0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v20);
    if ( Items < 0 )
    {
      goto LABEL_28;
    }
    Items = CDefView::_RenameSelection((CDefView *)this, v20, a3);
    if ( Items >= 0 && a5 )
    {
      ((void (__fastcall *)(IUnknown *, IUnknown *, _QWORD, unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))this[75]->lpVtbl[1].QueryInterface)(
        this[75],
        this[86],
        0LL,
        a3,
        0LL,
        a5,
        0LL);
    }
    ((void (__fastcall *)(struct IShellItemArray *))v20->lpVtbl->Release)(v20);
  }
  if ( Items >= 0 )
  {
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    if ( *((_DWORD *)this + 360) )
    {
      *((_DWORD *)this + 366) = 1;
    }
    else
    {
      CDefView::_OnStateChange((CDefView *)this, 3u);
    }
  }
LABEL_28:
  IUnknown_SetSite(this[75], 0LL);
  return (unsigned int)Items;
}
