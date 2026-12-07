/*
 * XREFs of ??1CDataStoreObject@@MEAA@XZ
 * Callers:
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CDataStoreObject::~CDataStoreObject(CDataStoreObject *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v1 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  }
}
