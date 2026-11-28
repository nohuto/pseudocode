/*
 * XREFs of ?_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@Z @ 0x1803A8A30
 * Callers:
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x1803A8B80 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _AddScopeForItem(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-38h]
  LPVOID ppv; // [rsp+48h] [rbp-30h] BYREF

  v6 = CoCreateInstance(
         &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
         0LL,
         1u,
         &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
         &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 64LL))(ppv, a1, 1LL);
    if ( v6 >= 0 )
    {
      if ( a3 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 88LL))(v8, a3);
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
      (*(void (__fastcall **)())(*(_QWORD *)v8 + 16LL))();
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
