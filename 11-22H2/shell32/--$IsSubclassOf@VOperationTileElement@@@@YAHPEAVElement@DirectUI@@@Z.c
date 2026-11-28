/*
 * XREFs of ??$IsSubclassOf@VOperationTileElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1803F36A8
 * Callers:
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F8B30 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<OperationTileElement>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           OperationTileElement::s_pClassInfo);
}
