/*
 * XREFs of _CShellExecute::CreateParsingBindCtx_::_1_::dtor$1 @ 0x1801525E9
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellBindContextHelper@wil@@QEAA@XZ @ 0x1801FB40C (--1ShellBindContextHelper@wil@@QEAA@XZ.c)
 */

void __fastcall CShellExecute::CreateParsingBindCtx_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::ShellBindContextHelper::~ShellBindContextHelper(*(wil::ShellBindContextHelper **)(a2 + 40));
  }
}
