/*
 * XREFs of ??_ECSearchConnectorFolder@@EEAAPEAXI@Z @ 0x18009DA10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CSearchConnectorFolder *__fastcall CSearchConnectorFolder::`vector deleting destructor'(
        CSearchConnectorFolder *this,
        char a2)
{
  *(_QWORD *)this = &CSearchConnectorFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CSearchConnectorFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 5) = &CSearchConnectorFolder::`vftable'{for `ISearchBoxSettings'};
  CoTaskMemFree(*((LPVOID *)this + 7));
  SHWeakReleaseInterface((char *)this + 32, (char *)this + 48);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x40uLL);
  return this;
}
