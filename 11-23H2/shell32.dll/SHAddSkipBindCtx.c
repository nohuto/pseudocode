/*
 * XREFs of ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z
 * Callers:
 *     ?_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z
 *     ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z
 *     ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z
 * Callees:
 *     ?CreateCollectionFromSingleObject@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHAddSkipBindCtx(struct IBindCtx *a1, struct IUnknown *a2)
{
  struct IBindCtxVtbl *lpVtbl; // rax
  int CollectionFromSingleObject; // ebx
  const struct _GUID *v6; // rdx
  int v7; // eax
  void *v8; // rcx
  struct IBindCtxVtbl *v9; // rax
  void *v11; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v12[12]; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+34h] [rbp-Ch]

  lpVtbl = a1->lpVtbl;
  if ( a2 )
  {
    CollectionFromSingleObject = ((__int64 (__fastcall *)(struct IBindCtx *, const wchar_t *, struct IUnknown *))lpVtbl->RegisterObjectParam)(
                                   a1,
                                   L"Skip Binding CLSID",
                                   a2);
    if ( CollectionFromSingleObject >= 0 )
    {
      if ( (int)GetObjectFromBindCtx(a1, L"SkipBindingCLSIDArray", &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v11) >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, struct IUnknown *))(*(_QWORD *)v11 + 40LL))(v11, a2);
        v8 = v11;
LABEL_7:
        CollectionFromSingleObject = v7;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
        return (unsigned int)CollectionFromSingleObject;
      }
      CollectionFromSingleObject = CreateCollectionFromSingleObject(a2, v6, (void **)v12);
      if ( CollectionFromSingleObject >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, _QWORD))a1->lpVtbl->RegisterObjectParam)(
               a1,
               L"SkipBindingCLSIDArray",
               *(_QWORD *)v12);
        v8 = *(void **)v12;
        goto LABEL_7;
      }
    }
  }
  else
  {
    *(_DWORD *)v12 = 16;
    *(_QWORD *)&v12[4] = 0LL;
    v13 = 0;
    CollectionFromSingleObject = ((__int64 (__fastcall *)(struct IBindCtx *, _BYTE *))lpVtbl->GetBindOptions)(a1, v12);
    if ( CollectionFromSingleObject >= 0 )
    {
      v9 = a1->lpVtbl;
      *(_DWORD *)&v12[4] = 2;
      return ((unsigned int (__fastcall *)(struct IBindCtx *, _BYTE *))v9->SetBindOptions)(a1, v12);
    }
  }
  return (unsigned int)CollectionFromSingleObject;
}
