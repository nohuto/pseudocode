/*
 * XREFs of ??1CSearchConnectorFolder@@EEAA@XZ @ 0x1806280A4
 * Callers:
 *     ??_ECSearchConnectorFolder@@EEAAPEAXI@Z @ 0x180628120 (--_ECSearchConnectorFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSearchConnectorFolder::~CSearchConnectorFolder(CSearchConnectorFolder *this)
{
  unsigned __int64 v2; // rbx

  *(_QWORD *)this = &CSearchConnectorFolder::`vftable'{for `CAggregatedUnknown'};
  v2 = (unsigned __int64)this + 32;
  *((_QWORD *)this + 4) = &CSearchConnectorFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 5) = &CSearchConnectorFolder::`vftable'{for `ISearchBoxSettings'};
  CoTaskMemFree(*((LPVOID *)this + 7));
  SHWeakReleaseInterface(v2 & -(__int64)(this != 0LL), (char *)this + 48);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
