/*
 * XREFs of ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x180035C70
 * Callers:
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180035730 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1800358B0 (-AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1803EDB00 (-GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CStreamWithLayoutType::CStreamWithLayoutType(__int64 a1, int a2, __int64 a3)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = &CStreamWithLayoutType::`vftable'{for `IStream'};
  *(_DWORD *)(a1 + 20) = a2;
  *(_QWORD *)(a1 + 8) = &CStreamWithLayoutType::`vftable'{for `ILayoutType'};
  *(_QWORD *)(a1 + 24) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  return a1;
}
