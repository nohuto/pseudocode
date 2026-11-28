/*
 * XREFs of ??0CExtractConstIcon@@QEAA@XZ @ 0x180591AA8
 * Callers:
 *     CExtractConstIcon_CreateInstance @ 0x1805922F0 (CExtractConstIcon_CreateInstance.c)
 * Callees:
 *     ??0IAccessible@@QEAA@XZ @ 0x180058570 (--0IAccessible@@QEAA@XZ.c)
 */

CExtractConstIcon *__fastcall CExtractConstIcon::CExtractConstIcon(CExtractConstIcon *this)
{
  IAccessible::IAccessible((IAccessible *)this + 4);
  *((_QWORD *)this + 138) = 0LL;
  *((_QWORD *)this + 139) = 0LL;
  *(_QWORD *)this = &CExtractConstIcon::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 1) = &CExtractConstIcon::`vftable'{for `IInitializeWithItem'};
  *((_QWORD *)this + 2) = &CExtractConstIcon::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 3) = &CExtractConstIcon::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 4) = &CExtractConstIcon::`vftable'{for `IOplockConsumer'};
  *((_QWORD *)this + 5) = &CExtractConstIcon::`vftable'{for `IDefaultExtractIconInit'};
  *((_DWORD *)this + 12) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 28);
  return this;
}
