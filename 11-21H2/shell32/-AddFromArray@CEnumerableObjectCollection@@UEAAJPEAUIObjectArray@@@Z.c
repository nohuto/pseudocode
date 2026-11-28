/*
 * XREFs of ?AddFromArray@CEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z @ 0x1801F2DB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::AddFromArray(
        CEnumerableObjectCollection *this,
        struct IObjectArray *a2)
{
  unsigned int v4; // edi
  int i; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  for ( i = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v8); i >= 0; ++v4 )
  {
    if ( v4 >= v8 )
      break;
    i = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
          a2,
          v4,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v7);
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, __int64))(*(_QWORD *)this + 40LL))(this, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)i;
}
