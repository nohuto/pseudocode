/*
 * XREFs of ??1CFolderTypeDescription@@AEAA@XZ
 * Callers:
 *     ?Release@CFolderTypeDescription@@UEAAKXZ
 * Callees:
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ
 */

void __fastcall CFolderTypeDescription::~CFolderTypeDescription(RTL_SRWLOCK *this)
{
  this->Ptr = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
  this[1].Ptr = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
  CFolderTypeDescription::_Reset(this);
}
