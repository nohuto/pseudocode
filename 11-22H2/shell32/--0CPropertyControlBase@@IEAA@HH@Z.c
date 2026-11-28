/*
 * XREFs of ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18004E218
 * Callers:
 *     ??0CIconListControl@@QEAA@XZ @ 0x18004DCC8 (--0CIconListControl@@QEAA@XZ.c)
 *     ??0CPathPropertyControl@@QEAA@XZ @ 0x18004DEFC (--0CPathPropertyControl@@QEAA@XZ.c)
 *     ??0CPinPropertyControl@@QEAA@XZ @ 0x18004E03C (--0CPinPropertyControl@@QEAA@XZ.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x180253D14 (--0CCalendarControl@@QEAA@XZ.c)
 *     ??0CDropListControlBase@@QEAA@XZ @ 0x1803E3224 (--0CDropListControlBase@@QEAA@XZ.c)
 *     ??0CHyperlinkPropertyControl@@QEAA@XZ @ 0x1803E331C (--0CHyperlinkPropertyControl@@QEAA@XZ.c)
 *     ??0CTextPropertyControl@@QEAA@H@Z @ 0x1803E33AC (--0CTextPropertyControl@@QEAA@H@Z.c)
 *     ??0CStaticPropertyControl@@QEAA@XZ @ 0x1804070EC (--0CStaticPropertyControl@@QEAA@XZ.c)
 *     ??0CMVPEditControl@@QEAA@XZ @ 0x18041B5E0 (--0CMVPEditControl@@QEAA@XZ.c)
 * Callees:
 *     ??0CSHAccessibleHWNDBase@@QEAA@XZ @ 0x18004E310 (--0CSHAccessibleHWNDBase@@QEAA@XZ.c)
 */

CPropertyControlBase *__fastcall CPropertyControlBase::CPropertyControlBase(CPropertyControlBase *this, int a2, int a3)
{
  CPropertyControlBase *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  CSHAccessibleHWNDBase::CSHAccessibleHWNDBase((CPropertyControlBase *)((char *)this + 16));
  *((_DWORD *)this + 48) = -1;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *(_QWORD *)this = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CPinPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CPropertyControlBase::`vftable'{for `IDrawPropertyControl'};
  result = this;
  *((_DWORD *)this + 38) = a2;
  *((_DWORD *)this + 52) = a3;
  *((_DWORD *)this + 49) = 1;
  *((_DWORD *)this + 36) = 16;
  return result;
}
