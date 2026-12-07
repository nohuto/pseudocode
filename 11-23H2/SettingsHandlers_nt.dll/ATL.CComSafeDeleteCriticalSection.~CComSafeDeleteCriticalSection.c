/*
 * XREFs of ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 * Callers:
 *     ??1CRegObject@ATL@@UEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection(
        ATL::CComSafeDeleteCriticalSection *this)
{
  if ( *((_BYTE *)this + 40) )
  {
    *((_BYTE *)this + 40) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)this);
  }
}
