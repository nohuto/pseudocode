/*
 * XREFs of ?_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z @ 0x180310760
 * Callers:
 *     SHShellFolderView_Message @ 0x180310C30 (SHShellFolderView_Message.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _ShellFolderViewMessage(struct IShellFolderView *a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // edx
  void *v13; // rcx
  __int64 (__fastcall *GetDropPoint)(struct IShellFolderView *, _QWORD *, int *); // rax
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  __int64 (__fastcall *GetItemSpacing)(struct IShellFolderView *, _QWORD); // rax
  int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  __int64 v29; // [rsp+30h] [rbp-20h] BYREF
  int v30; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  pv = a3;
  if ( a2 > 0xC )
  {
    if ( a2 > 0x12 )
    {
      v25 = a2 - 19;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( !v26 )
        {
          v10 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))a1->lpVtbl->GetDragPoint)(a1, &v30);
          goto LABEL_14;
        }
        v27 = v26 - 1;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( v28 )
          {
            if ( v28 == 1 )
              ((void (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->Select)(a1, a3);
            return 0LL;
          }
          v10 = ((__int64 (__fastcall *)(struct IShellFolderView *, _QWORD, int *))a1->lpVtbl->GetSelectedObjects)(
                  a1,
                  *a3,
                  &v30);
          goto LABEL_14;
        }
        v20 = ((__int64 (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->QuerySupport)(a1, a3);
      }
      else
      {
        v20 = ((__int64 (__fastcall *)(struct IShellFolderView *))a1->lpVtbl->RemoveObject)(a1);
      }
    }
    else
    {
      if ( a2 == 18 )
      {
        ((void (__fastcall *)(struct IShellFolderView *))a1->lpVtbl->AddObject)(a1);
        return 1LL;
      }
      v21 = a2 - 13;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 )
        {
          ((void (__fastcall *)(struct IShellFolderView *, _QWORD, _QWORD *))a1->lpVtbl->SetPoints)(a1, *a3, a3 + 1);
          return 1LL;
        }
        v23 = v22 - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            if ( v24 != 1 )
              return 0LL;
            ((void (__fastcall *)(struct IShellFolderView *))a1->lpVtbl->GetObjectA)(a1);
          }
          else
          {
            ((void (__fastcall *)(struct IShellFolderView *, bool))a1->lpVtbl->SetCallback)(
              a1,
              a3 == (_QWORD *)4294967294LL);
          }
          return 1LL;
        }
        GetItemSpacing = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD))a1->lpVtbl->GetItemSpacing;
        goto LABEL_34;
      }
      v20 = ((__int64 (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->IsBkDropTarget)(a1, a3);
    }
    return v20 == 0;
  }
  if ( a2 == 12 )
  {
    v20 = ((__int64 (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->SetItemPos)(a1, a3);
    return v20 == 0;
  }
  if ( a2 > 6 )
  {
    v15 = a2 - 7;
    if ( !v15 )
    {
      if ( ((int (__fastcall *)(struct IShellFolderView *, _QWORD, _QWORD, int *))a1->lpVtbl->GetSelectedCount)(
             a1,
             *a3,
             a3[1],
             &v30) >= 0
        && v30 >= 0 )
      {
        v13 = (void *)a3[1];
        goto LABEL_20;
      }
      return -1LL;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      ((void (__fastcall *)(struct IShellFolderView *, bool))a1->lpVtbl->IsDropOnSource)(a1, a3 != 0LL);
      return 1LL;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      GetDropPoint = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD *, int *))a1->lpVtbl->GetDropPoint;
      goto LABEL_25;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      if ( v18 != 1 )
        return 0LL;
      ((void (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->SetClipboard)(a1, a3);
      return 1LL;
    }
    GetItemSpacing = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD))a1->lpVtbl->MoveIcons;
LABEL_34:
    v20 = GetItemSpacing(a1, 0LL);
    return v20 == 0;
  }
  if ( a2 == 6 )
  {
    GetDropPoint = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD *, int *))a1->lpVtbl->UpdateObject;
LABEL_25:
    v10 = GetDropPoint(a1, a3, &v30);
    goto LABEL_14;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    ((void (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->AutoArrange)(a1, a3);
    return 1LL;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    ((void (__fastcall *)(struct IShellFolderView *, LPVOID *))a1->lpVtbl->GetAutoArrange)(a1, &pv);
    return (__int64)pv;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( ((int (__fastcall *)(struct IShellFolderView *, _QWORD *, int *))a1->lpVtbl->GetObjectCount)(a1, a3, &v30) >= 0
      && v30 >= 0 )
    {
      v13 = pv;
LABEL_20:
      CoTaskMemFree(v13);
      return (unsigned int)v30;
    }
    return -1LL;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v8 = ((__int64 (__fastcall *)(struct IShellFolderView *, __int64 *))a1->lpVtbl->SetObjectCount)(a1, &v29);
      v9 = 0LL;
      if ( v8 >= 0 )
        return v29;
      return v9;
    }
    return 0LL;
  }
  v10 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))a1->lpVtbl->RefreshObject)(a1, &v30);
LABEL_14:
  v11 = -1;
  if ( v10 >= 0 )
    return (unsigned int)v30;
  return v11;
}
