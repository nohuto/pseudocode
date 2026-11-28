/*
 * XREFs of ??1CFolderTypeDescription@@AEAA@XZ @ 0x1802932A4
 * Callers:
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180035020 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 * Callees:
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x18029641C (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

void __fastcall CFolderTypeDescription::~CFolderTypeDescription(CFolderTypeDescription *this)
{
  *(_QWORD *)this = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
  *((_QWORD *)this + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
  CFolderTypeDescription::_Reset(this);
}
