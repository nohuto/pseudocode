/*
 * XREFs of ??1CFolderTypeDescription@@AEAA@XZ @ 0x180293254
 * Callers:
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x18001E5A0 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 * Callees:
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x1802963CC (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

void __fastcall CFolderTypeDescription::~CFolderTypeDescription(CFolderTypeDescription *this)
{
  *(_QWORD *)this = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
  *((_QWORD *)this + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
  CFolderTypeDescription::_Reset(this);
}
