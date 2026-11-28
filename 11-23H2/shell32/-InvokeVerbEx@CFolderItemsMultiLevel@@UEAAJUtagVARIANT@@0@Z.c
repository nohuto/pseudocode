/*
 * XREFs of ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x18065DD10
 * Callers:
 *     <none>
 * Callees:
 *     ILCombine @ 0x1800B2ED0 (ILCombine.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18065C100 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18065E3C0 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x18065E6D0 (-get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::InvokeVerbEx(
        CFolderItemsMultiLevel *this,
        struct tagVARIANT *a2,
        struct tagVARIANT *a3)
{
  int Count; // ebx
  signed int i; // edi
  __int64 v8; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v10; // r15
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v12; // xmm0
  __int64 v13; // rax
  IRecordInfo *v14; // xmm1_8
  int v16; // [rsp+20h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+28h] [rbp-41h] BYREF
  __int128 v18; // [rsp+30h] [rbp-39h] BYREF
  IRecordInfo *v19; // [rsp+40h] [rbp-29h]
  __int128 v20; // [rsp+50h] [rbp-19h] BYREF
  IRecordInfo *v21; // [rsp+60h] [rbp-9h]
  __int64 *v22; // [rsp+70h] [rbp+7h] BYREF
  struct FolderItem *v23; // [rsp+78h] [rbp+Fh] BYREF

  Count = CFolderItemsMultiLevel::get_Count(this, &v16);
  if ( Count >= 0 )
  {
    if ( v16 )
    {
      for ( i = 0; i < v16; ++i )
      {
        if ( CFolderItemsMultiLevel::_EnsureItem(this, i, (struct _ITEMIDLIST_RELATIVE **)&pidl2) >= 0 )
        {
          v8 = *((_QWORD *)this + 11);
          if ( v8 )
          {
            v9 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCombine(*(LPCITEMIDLIST *)(v8 + 128), pidl2);
            v10 = v9;
            if ( v9 )
            {
              if ( (int)CFolderItem_CreateFromIDList(*(HWND *)(*((_QWORD *)this + 11) + 144LL), v9, &v23) >= 0 )
              {
                Count = ((__int64 (__fastcall *)(struct FolderItem *, GUID *, __int64 **))v23->lpVtbl->QueryInterface)(
                          v23,
                          &GUID_edc817aa_92b8_11d1_b075_00c04fc33aa5,
                          &v22);
                if ( Count >= 0 )
                {
                  pRecInfo = a3->pRecInfo;
                  v18 = *(_OWORD *)&a3->vt;
                  v12 = *(_OWORD *)&a2->vt;
                  v13 = *v22;
                  v19 = pRecInfo;
                  v14 = a2->pRecInfo;
                  v20 = v12;
                  v21 = v14;
                  Count = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *))(v13 + 192))(v22, &v20, &v18);
                  (*(void (__fastcall **)(__int64 *))(*v22 + 16))(v22);
                }
                ((void (__fastcall *)(struct FolderItem *))v23->lpVtbl->Release)(v23);
              }
              CoTaskMemFree(v10);
            }
          }
          else
          {
            Count = -2147418113;
          }
        }
      }
    }
  }
  return (unsigned int)Count;
}
