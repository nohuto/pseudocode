/*
 * XREFs of ?_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@Z @ 0x180113CC0
 * Callers:
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x180113E08 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _AddScopeForItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  HRESULT v9; // ebx
  LPVOID v11; // [rsp+40h] [rbp-18h] BYREF

  v9 = CoCreateInstance(
         &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
         0LL,
         1u,
         &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
         &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, a1, 1LL);
    if ( v9 >= 0 )
    {
      if ( a3 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a6 + 88LL))(a6, a3);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 16LL))(a6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
