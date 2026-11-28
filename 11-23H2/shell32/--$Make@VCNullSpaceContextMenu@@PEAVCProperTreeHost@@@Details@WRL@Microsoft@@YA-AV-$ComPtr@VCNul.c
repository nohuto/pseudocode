/*
 * XREFs of ??$Make@VCNullSpaceContextMenu@@PEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QEAPEAVCProperTreeHost@@@Z @ 0x180523760
 * Callers:
 *     ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180525C40 (-OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistorySettings@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18038C270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITy_ea_18038C270.c)
 *     ??0CNullSpaceContextMenu@@QEAA@PEAVCProperTreeHost@@@Z @ 0x1805244FC (--0CNullSpaceContextMenu@@QEAA@PEAVCProperTreeHost@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost *>(
        __int64 *a1,
        struct CProperTreeHost **a2)
{
  CNullSpaceContextMenu *v4; // rax
  volatile int *v5; // rdx
  CNullSpaceContextMenu *v6; // rdi

  *a1 = 0LL;
  v4 = (CNullSpaceContextMenu *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CNullSpaceContextMenu::CNullSpaceContextMenu(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release(
        *a1,
        v5);
    *a1 = (__int64)v6;
  }
  return a1;
}
