/*
 * XREFs of ??0CAccessible@@QEAA@PEAUHMENU__@@G@Z @ 0x1805C9A88
 * Callers:
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1805DAC30 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801ED59C (--0IPropertyStore@@QEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::CAccessible(CAccessible *this, HMENU a2, __int16 a3)
{
  CAccessible *result; // rax

  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 1);
  *((_DWORD *)this + 32) &= 0xFFFFFFF3;
  *(_QWORD *)this = &CAccessible::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CAccessible::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 2) = &CAccessible::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 32) |= 2u;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  result = this;
  *((_QWORD *)this + 7) = a2;
  *((_WORD *)this + 32) = a3;
  *((_DWORD *)this + 6) = 1;
  return result;
}
