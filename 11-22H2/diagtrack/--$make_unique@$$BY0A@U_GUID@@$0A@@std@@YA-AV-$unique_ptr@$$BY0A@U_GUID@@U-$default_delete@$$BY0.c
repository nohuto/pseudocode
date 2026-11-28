/*
 * XREFs of ??$make_unique@$$BY0A@U_GUID@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@0@_K@Z @ 0x18015BA54
 * Callers:
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x180096494 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B924 (--_U@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<_GUID [0],0>(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  void *v4; // rbx

  v3 = saturated_mul(a2, 0x10uLL);
  v4 = operator new[](v3);
  memset_0(v4, 0, v3);
  *a1 = v4;
  return a1;
}
