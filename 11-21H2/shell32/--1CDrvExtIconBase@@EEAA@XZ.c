/*
 * XREFs of ??1CDrvExtIconBase@@EEAA@XZ @ 0x180169400
 * Callers:
 *     ??_ECDrvExtIconBase@@EEAAPEAXI@Z @ 0x1803006F0 (--_ECDrvExtIconBase@@EEAAPEAXI@Z.c)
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
