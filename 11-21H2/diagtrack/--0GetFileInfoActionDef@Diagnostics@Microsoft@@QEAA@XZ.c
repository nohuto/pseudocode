/*
 * XREFs of ??0GetFileInfoActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AAA18
 * Callers:
 *     ??$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AA9C0 (--$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileI.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x1800AA580 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::GetFileInfoActionDef(
        Microsoft::Diagnostics::GetFileInfoActionDef *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 6);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::GetFileInfoActionDef::`vftable';
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 7LL;
  *(_WORD *)(v1 + 128) = 0;
  *(_WORD *)(v1 + 164) = 0;
  result = v1;
  *(_DWORD *)(v1 + 160) = 300;
  return result;
}
