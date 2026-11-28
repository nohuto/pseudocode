/*
 * XREFs of _DynamicProgIdHelpers::GetDynamicProgIdManager_::_1_::dtor$0 @ 0x180152560
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellBindContextHelper@wil@@QEAA@XZ @ 0x1801FB40C (--1ShellBindContextHelper@wil@@QEAA@XZ.c)
 */

void __fastcall DynamicProgIdHelpers::GetDynamicProgIdManager_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::ShellBindContextHelper::~ShellBindContextHelper(*(wil::ShellBindContextHelper **)(a2 + 40));
  }
}
