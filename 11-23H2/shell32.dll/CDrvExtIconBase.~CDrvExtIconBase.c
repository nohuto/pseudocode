/*
 * XREFs of ??1CDrvExtIconBase@@EEAA@XZ
 * Callers:
 *     ??_ECDrvExtIconBase@@EEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CDrvExtIconBase::~CDrvExtIconBase(CDrvExtIconBase *this)
{
  *(_QWORD *)this = &CDrvExtIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  LocalFree(*((HLOCAL *)this + 3));
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconBase::`vftable'{for `IExtractIconW'};
}
