/*
 * XREFs of ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A24FC
 * Callers:
 *     ?GetPropertyStore@CDelegatePropStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A13A0 (-GetPropertyStore@CDelegatePropStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GU.c)
 *     ?GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1460 (-GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOR.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009DF14 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegatePropStoreFactory::_AggregatePropStore(
        CDelegatePropStoreFactory *this,
        IUnknown *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // rcx
  unsigned int v10; // edi
  struct IUnknown **v11; // rsi
  LPVOID v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  DWORD v15; // edi
  __int64 v16; // rsi
  HRESULT v17; // ebx
  __int64 v18; // rdi
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21; // [rsp+38h] [rbp-40h] BYREF
  IUnknown *prgpunkStores[4]; // [rsp+40h] [rbp-38h] BYREF

  if ( (a3 & 7) != 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             a5);
  v9 = (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 4);
  v10 = 0;
  if ( v9 && (**v9)(v9, &GUID_00000000_0000_0000_c000_000000000046, prgpunkStores) >= 0 )
  {
    v11 = (struct IUnknown **)((char *)this + 16);
LABEL_6:
    v10 = 1;
    goto LABEL_7;
  }
  v11 = (struct IUnknown **)((char *)this + 16);
  if ( (int)IUnknown_QueryObject(
              *((struct IUnknown **)this + 2),
              &OID_OverridePropStore,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)prgpunkStores) >= 0 )
    goto LABEL_6;
LABEL_7:
  if ( *((_QWORD *)this + 5)
    && CoCreateInstance(&CLSID_PropertyStoreOverFolderFinal, 0LL, 1u, &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *((_QWORD *)this + 5), 0LL) >= 0
      && (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(ppv, &GUID_227deb48_13be_42a1_a8ab_b241d29f4829, &v21) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 32LL))(v21, a3) >= 0 )
      {
        v12 = ppv;
        v13 = v10++;
        prgpunkStores[v13] = (IUnknown *)ppv;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 8LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v14 = v10;
  v15 = v10 + 1;
  prgpunkStores[v14] = a2;
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  if ( (int)IUnknown_QueryObject(
              *v11,
              &OID_DefaultPropStore,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)&prgpunkStores[v15]) >= 0 )
    ++v15;
  v16 = v15;
  v17 = PSCreateMultiplexPropertyStore(prgpunkStores, v15, a4, a5);
  if ( v15 )
  {
    v18 = 0LL;
    do
    {
      ((void (__fastcall *)(IUnknown *))prgpunkStores[v18]->lpVtbl->Release)(prgpunkStores[v18]);
      ++v18;
    }
    while ( v18 < v16 );
  }
  if ( v17 < 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             a5);
  return (unsigned int)v17;
}
