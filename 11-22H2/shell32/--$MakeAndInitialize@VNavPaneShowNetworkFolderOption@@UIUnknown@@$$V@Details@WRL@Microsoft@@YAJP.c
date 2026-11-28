/*
 * XREFs of ??$MakeAndInitialize@VNavPaneShowNetworkFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180428C8C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VNavPaneShowNetworkFolderOption@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180428F40 (-CreateInstance@-$SimpleClassFactory@VNavPaneShowNetworkFolderOption@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePinnedFolderOptionBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePinnedFolderOptionBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180428880 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePinnedFo.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VNavPanePinnedFolderOptionBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180428DD4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VNavPanePinnedFolderOptionBase@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePinnedFolderOptionBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180429430 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNav_ea_180429430.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<NavPaneShowNetworkFolderOption,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rdi
  unsigned int v5; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v3 = (__int64)v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,NavPanePinnedFolderOptionBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,NavPanePinnedFolderOptionBase>(v2);
    *(_DWORD *)(v3 + 24) = 4;
    *(_QWORD *)v3 = &NavPaneShowNetworkFolderOption::`vftable'{for `IRegTreeItem'};
    *(_DWORD *)(v3 + 28) = 8;
    *(_QWORD *)(v3 + 8) = &NavPaneShowThisPCFolderOption::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRegTreeItemWithDefault>'};
    *(_DWORD *)(v3 + 32) = 16;
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,NavPanePinnedFolderOptionBase>>(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,NavPanePinnedFolderOptionBase>::Release(v3);
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v6);
    return 2147942414LL;
  }
}
