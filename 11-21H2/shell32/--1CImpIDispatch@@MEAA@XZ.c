/*
 * XREFs of ??1CImpIDispatch@@MEAA@XZ @ 0x180593A20
 * Callers:
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$0 @ 0x1805AEE02 (_CFolderItemVerbs--CFolderItemVerbs_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CImpIDispatch::~CImpIDispatch(CImpIDispatch *this)
{
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 4);
}
