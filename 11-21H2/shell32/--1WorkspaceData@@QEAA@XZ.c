/*
 * XREFs of ??1WorkspaceData@@QEAA@XZ @ 0x1804AA078
 * Callers:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x18005AE0C (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 * Callees:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x18005D004 (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 */

void __fastcall WorkspaceData::~WorkspaceData(WorkspaceData *this)
{
  *(_QWORD *)this = &WorkspaceData::`vftable';
  SimpleList<IconGridItemWorker>::Clear((__int64)this + 64);
  *((_QWORD *)this + 2) = &GridWorkspaceWorker::`vftable';
}
