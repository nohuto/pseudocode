/*
 * XREFs of ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800989F0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::Initialize(
        CRegistryVerbsContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  signed int v8; // edi
  struct _DSA *v9; // rcx
  HKEY v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  LSTATUS v16; // eax
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  void *v21; // rcx
  void **v22; // [rsp+30h] [rbp-28h]
  struct _ITEMIDLIST_RELATIVE *v23; // [rsp+38h] [rbp-20h] BYREF
  char v24; // [rsp+40h] [rbp-18h]

  v8 = 0;
  if ( a4 )
  {
    v9 = (struct _DSA *)*((_QWORD *)this + 17);
    if ( v9 )
    {
      DSA_DestroyCallback(v9, CRegistryVerbArray::_ReleaseItem, 0LL);
      *((_QWORD *)this + 17) = 0LL;
    }
    v10 = (HKEY)*((_QWORD *)this + 16);
    if ( v10 )
    {
      RegCloseKey(v10);
      *((_QWORD *)this + 16) = 0LL;
    }
    v11 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = 0LL;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v12 = *((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = 0LL;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v13 = (void *)*((_QWORD *)this + 25);
    if ( v13 )
    {
      DeleteObject(v13);
      *((_QWORD *)this + 25) = 0LL;
    }
    v14 = *((_QWORD *)this + 26);
    if ( v14 )
      (*(void (__fastcall **)(__int64, GUID *, CRegistryVerbsContextMenu *, _QWORD))(*(_QWORD *)v14 + 32LL))(
        v14,
        &CLSID_ShellFileDefExt,
        this,
        0LL);
    v15 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = 0LL;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    v16 = RegOpenKeyExW(a4, 0LL, 0, 0x20019u, (PHKEY)this + 16);
    v8 = v16;
    if ( v16 > 0 )
      v8 = (unsigned __int16)v16 | 0x80070000;
  }
  v17 = (void *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v17 )
    CoTaskMemFree(v17);
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      v22 = (void **)((char *)this + 112);
      v23 = 0LL;
      v24 = 1;
      v8 = SHILClone(a2, &v23);
      if ( v24 )
      {
        v21 = *v22;
        *v22 = v23;
        if ( v21 )
          CoTaskMemFree(v21);
      }
    }
  }
  v18 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  if ( a3 )
    ((void (__fastcall *)(struct IDataObject *, GUID *, char *))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_0000010e_0000_0000_c000_000000000046,
      (char *)this + 96);
  v19 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  return (unsigned int)v8;
}
