/*
 * XREFs of ??R?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x18020CC84
 * Callers:
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IEBA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x18020D6BC (-_Hashval@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePo.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x1800A5B84 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::hash<Microsoft::WRL::ComPtr<IApplicationView>>::operator()(__int64 a1, __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v10 = a1;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a2;
  v10 = 0LL;
  if ( !v3 )
    return std::_Hash_seq((const unsigned __int8 *)&v10, 8uLL);
  v5 = **v3;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  v6 = v5(v3, &GUID_00000000_0000_0000_c000_000000000046, &v10);
  if ( v6 >= 0 )
  {
    v7 = v10;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15,
      (int)"Shell\\inc\\stl\\WrlStlInterop.h",
      (const char *)(unsigned int)v6);
    v7 = *a2;
  }
  v11 = v7;
  v8 = std::_Hash_seq((const unsigned __int8 *)&v11, 8uLL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  return v8;
}
