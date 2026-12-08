/*
 * XREFs of _IsItemInNamespace
 * Callers:
 *     ShouldAllowLibraryEditing
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall IsItemInNamespace(struct IShellItem *a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64 *))a1->lpVtbl->GetParent)(a1, &v6) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v6)(v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v5 + 112LL))(
             v5,
             &PKEY_NamespaceCLSID,
             v7) >= 0 )
      {
        LOBYTE(v3) = IsEqualGUID(v7, a2);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}
