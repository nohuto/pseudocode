/*
 * XREFs of ?AddFromArray@CAgileEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z @ 0x18025BC40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAgileEnumerableObjectCollection::AddFromArray(
        CAgileEnumerableObjectCollection *this,
        struct IObjectArray *a2)
{
  int v4; // ebx
  unsigned int i; // edi
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v8);
  for ( i = 0; v4 >= 0; ++i )
  {
    if ( i >= v8 )
      break;
    v9 = 0LL;
    GetAt = a2->lpVtbl->GetAt;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
    v4 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
           a2,
           i,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v9);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(CAgileEnumerableObjectCollection *, __int64))(*(_QWORD *)this + 40LL))(this, v9);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
  }
  return (unsigned int)v4;
}
