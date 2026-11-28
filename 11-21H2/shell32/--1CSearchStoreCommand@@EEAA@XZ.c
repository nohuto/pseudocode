/*
 * XREFs of ??1CSearchStoreCommand@@EEAA@XZ @ 0x1802A6C74
 * Callers:
 *     ??_GCSearchStoreCommand@@EEAAPEAXI@Z @ 0x1802B2390 (--_GCSearchStoreCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSearchStoreCommand::~CSearchStoreCommand(CSearchStoreCommand *this)
{
  *(_QWORD *)this = &CSearchStoreCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSearchStoreCommand::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 8) = &CSearchStoreCommand::`vftable';
  CSimpleUICommand::~CSimpleUICommand(this);
}
