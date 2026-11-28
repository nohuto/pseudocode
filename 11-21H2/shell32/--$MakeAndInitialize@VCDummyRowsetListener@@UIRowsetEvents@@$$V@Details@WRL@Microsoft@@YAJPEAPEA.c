/*
 * XREFs of ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIRowsetEvents@@@Z @ 0x1802C73A4
 * Callers:
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802CBB40 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802CA4C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDummyRowsetListener,IRowsetEvents,>(_QWORD *a1)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  const GUID *v5; // rcx

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3[3] = 1;
    *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRowsetEvents>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v4 = &CDummyRowsetListener::`vftable';
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v5, v5) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v2 = -2147467262;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
