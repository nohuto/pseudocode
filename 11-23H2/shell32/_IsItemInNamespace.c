/*
 * XREFs of _IsItemInNamespace @ 0x1801DB470
 * Callers:
 *     ShouldAllowLibraryEditing @ 0x180630DB8 (ShouldAllowLibraryEditing.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsItemInNamespace(__int64 a1, const GUID *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  GUID rguid1; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v6) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v6)(v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, GUID *))(*(_QWORD *)v5 + 112LL))(
             v5,
             &PKEY_NamespaceCLSID,
             &rguid1) >= 0 )
        LOBYTE(v3) = IsEqualGUID(&rguid1, a2) != 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}
