/*
 * XREFs of ??1CSearchStoreCommand@@EEAA@XZ
 * Callers:
 *     ??_GCSearchStoreCommand@@EEAAPEAXI@Z
 * Callees:
 *     ??1CSimpleUICommand@@MEAA@XZ
 */

void __fastcall CSearchStoreCommand::~CSearchStoreCommand(CSearchStoreCommand *this)
{
  *(_QWORD *)this = &CSearchStoreCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSearchStoreCommand::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 7) = &CSearchStoreCommand::`vftable';
  CSimpleUICommand::~CSimpleUICommand(this);
}
