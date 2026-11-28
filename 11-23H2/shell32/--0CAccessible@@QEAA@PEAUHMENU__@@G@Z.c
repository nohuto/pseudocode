/*
 * XREFs of ??0CAccessible@@QEAA@PEAUHMENU__@@G@Z @ 0x180676C2C
 * Callers:
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180687920 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x18019E68C (--0IPropertyStore@@QEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::CAccessible(CAccessible *this, HMENU a2, __int16 a3)
{
  unsigned int v6; // eax
  CAccessible *result; // rax

  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 1);
  *(_QWORD *)this = &CAccessible::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CAccessible::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 2) = &CAccessible::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  v6 = *((_DWORD *)this + 32) & 0xFFFFFFF3;
  *((_QWORD *)this + 7) = a2;
  *((_DWORD *)this + 32) = v6 | 2;
  result = this;
  *((_WORD *)this + 32) = a3;
  *((_DWORD *)this + 6) = 1;
  return result;
}
