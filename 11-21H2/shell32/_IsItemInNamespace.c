/*
 * XREFs of _IsItemInNamespace @ 0x180177CEE
 * Callers:
 *     ShouldAllowLibraryEditing @ 0x180582BE0 (ShouldAllowLibraryEditing.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsItemInNamespace(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v7) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v7)(v7, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v6 + 112LL))(
             v6,
             &PKEY_NamespaceCLSID,
             v8) >= 0 )
      {
        v4 = v8[0] - *a2;
        if ( v8[0] == *a2 )
          v4 = v8[1] - a2[1];
        LOBYTE(v3) = v4 == 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
