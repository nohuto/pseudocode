/*
 * XREFs of ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x18028E714
 * Callers:
 *     ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x18028DFC8 (-_ApplyCurrentScope@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ClearControls@CScopeDialog@@AEAAJXZ @ 0x18028E23C (-_ClearControls@CScopeDialog@@AEAAJXZ.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18028F1F0 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z @ 0x18029012C (-_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x1802912B8 (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18029156C (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CScopeDialog::_DisplayNewScope(CScopeDialog *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int i; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // r14d
  unsigned int v9; // r15d
  __int64 v10; // r8
  int *v11; // rsi
  unsigned int *v12; // rax
  _DWORD *v13; // rax
  unsigned int v14; // r15d
  unsigned int v15; // esi
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v18; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v19; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-20h] BYREF
  int v21; // [rsp+54h] [rbp-1Ch] BYREF
  struct IShellItem *v22[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ScopePicker_Folders_Rendering_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  i = CScopeDialog::_ClearControls(this);
  if ( i >= 0 )
  {
    v7 = *((_QWORD *)this + 19);
    v8 = 0;
    if ( !v7 )
      goto LABEL_23;
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v7 + 64LL))(
          v7,
          0LL,
          &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
          &punk);
    if ( i >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 18, punk);
      v9 = 0;
      for ( i = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))punk->lpVtbl[1].QueryInterface)(punk, &v20);
            i >= 0;
            ++v9 )
      {
        if ( v9 >= v20
          || ((unsigned int (__fastcall *)(IUnknown *, _QWORD, GUID *, struct IShellItem **))punk->lpVtbl[1].AddRef)(
               punk,
               v9,
               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v18) )
        {
          break;
        }
        i = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v18->lpVtbl[1].Compare)(
              v18,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v19);
        if ( i >= 0 )
        {
          i = ((__int64 (__fastcall *)(struct IShellItem *, int *))v18->lpVtbl->GetParent)(v18, &v21);
          if ( i >= 0 )
          {
            if ( v21 == 1 )
            {
              v10 = 2LL;
              v11 = (int *)&unk_18076B4DC;
            }
            else
            {
              v10 = 4LL;
              v11 = (int *)&unk_18076B4E4;
            }
            if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64))(**((_QWORD **)this + 8) + 120LL))(
                   *((_QWORD *)this + 8),
                   v19,
                   v10) < 0
              || (i = CScopeDialog::_UpdateChildren(this, v19, *v11), i >= 0) )
            {
              if ( !v8 )
              {
                i = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))v19->lpVtbl->GetParent)(
                      v19,
                      v22);
                if ( i >= 0 )
                {
                  CScopeDialog::_MakeItemVisible(this, v19, v22[0]);
                  ((void (__fastcall *)(struct IShellItem *))v22[0]->lpVtbl->Release)(v22[0]);
                }
              }
            }
            ++v8;
          }
          ((void (__fastcall *)(struct IShellItem *))v19->lpVtbl->Release)(v19);
        }
        ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      if ( i >= 0 )
      {
LABEL_23:
        v12 = (unsigned int *)*((_QWORD *)this + 20);
        if ( !v12 || !*v12 )
          goto LABEL_39;
        i = STORAGE_SHCreateShellItemArrayFromIDLists(*v12, *((_QWORD *)v12 + 1), &punk);
        if ( i >= 0 )
        {
          v13 = (_DWORD *)*((_QWORD *)this + 20);
          v14 = v13 ? *v13 : 0;
          v15 = 0;
          do
          {
            if ( v15 >= v14 )
              break;
            i = ((__int64 (__fastcall *)(IUnknown *, _QWORD, struct IShellItem **))punk->lpVtbl[2].Release)(
                  punk,
                  v15,
                  v22);
            if ( i >= 0 )
            {
              i = CScopeDialog::_FindTreeItem(this, v22[0], &v18);
              if ( i >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64))(**((_QWORD **)this + 8) + 120LL))(
                  *((_QWORD *)this + 8),
                  v18,
                  2LL);
                if ( !v8 )
                  CScopeDialog::_MakeItemVisible(this, v18, *((struct IShellItem **)this + 23));
                ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
                ++v8;
              }
              ((void (__fastcall *)(struct IShellItem *))v22[0]->lpVtbl->Release)(v22[0]);
            }
            ++v15;
          }
          while ( i >= 0 );
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          if ( i >= 0 )
LABEL_39:
            i = CScopeDialog::_UpdateBasket(this);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &ScopePicker_Folders_Rendering_Stop, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  return (unsigned int)i;
}
