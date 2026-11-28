/*
 * XREFs of ??1CCtrlExtIconBase@@MEAA@XZ @ 0x1805B5E5C
 * Callers:
 *     ??_GCCtrlExtIconBase@@MEAAPEAXI@Z @ 0x1805B5EC0 (--_GCCtrlExtIconBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCtrlExtIconBase::~CCtrlExtIconBase(CCtrlExtIconBase *this)
{
  HICON v2; // rcx

  *(_QWORD *)this = &CCtrlExtIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  v2 = (HICON)*((_QWORD *)this + 141);
  if ( v2 )
    DestroyIcon(v2);
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconBase::`vftable'{for `IExtractIconW'};
}
