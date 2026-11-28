/*
 * XREFs of ??0GetFileActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AA62C
 * Callers:
 *     ??$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AA5D4 (--$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileActio.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x1800AA580 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetFileActionDef::GetFileActionDef(
        Microsoft::Diagnostics::GetFileActionDef *this)
{
  __int64 v1; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 5);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::GetFileActionDef::`vftable';
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 7LL;
  *(_WORD *)(v1 + 128) = 0;
  *(_WORD *)(v1 + 160) = 0;
  return v1;
}
