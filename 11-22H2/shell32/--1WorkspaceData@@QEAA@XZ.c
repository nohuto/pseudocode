/*
 * XREFs of ??1WorkspaceData@@QEAA@XZ @ 0x18055F6B8
 * Callers:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x1800D1188 (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 * Callees:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x18008949C (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 */

void __fastcall WorkspaceData::~WorkspaceData(WorkspaceData *this)
{
  *(_QWORD *)this = &WorkspaceData::`vftable';
  SimpleList<IconGridItemWorker>::Clear((__int64)this + 64);
  *((_QWORD *)this + 2) = &GridWorkspaceWorker::`vftable';
}
