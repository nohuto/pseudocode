/*
 * XREFs of ??1CFolderTypeDescription@@AEAA@XZ @ 0x180250FB4
 * Callers:
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C1E28 (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800DE520 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 * Callees:
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x180253DFC (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

void __fastcall CFolderTypeDescription::~CFolderTypeDescription(CFolderTypeDescription *this)
{
  *(_QWORD *)this = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
  *((_QWORD *)this + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
  CFolderTypeDescription::_Reset(this);
}
