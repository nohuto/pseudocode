/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1802BDCC0
 * Callers:
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x1802BDD24 (--0CAppListTileFactory@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18026DB58 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory@@UIEx.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>((_DWORD *)a1);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::`vftable';
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::`vftable'{for `IExtensionListTileFactory'};
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISimpleTileFactory>'};
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
