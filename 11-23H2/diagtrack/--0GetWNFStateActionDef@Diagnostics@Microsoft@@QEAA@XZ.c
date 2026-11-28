/*
 * XREFs of ??0GetWNFStateActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18031A140
 * Callers:
 *     ??$make_shared@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetWNFStateActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180245748 (--$make_shared@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetWNFSt.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180246014 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18007F368 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::GetWNFStateActionDef(
        Microsoft::Diagnostics::GetWNFStateActionDef *this)
{
  __int64 v1; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 12);
  *(_BYTE *)(v1 + 128) = 0;
  *(_QWORD *)v1 = &Microsoft::Diagnostics::GetWNFStateActionDef::`vftable';
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 0LL;
  *(_BYTE *)(v1 + 184) = 0;
  *(_QWORD *)(v1 + 192) = 0LL;
  *(_QWORD *)(v1 + 208) = 0LL;
  *(_QWORD *)(v1 + 216) = 7LL;
  *(_WORD *)(v1 + 192) = 0;
  *(_WORD *)(v1 + 224) = 0;
  *(_QWORD *)(v1 + 160) = 0LL;
  return v1;
}
