/*
 * XREFs of ??1CTopViewDescription@@AEAA@XZ @ 0x180250FE0
 * Callers:
 *     ?Release@CTopViewDescription@@UEAAKXZ @ 0x18002B4E0 (-Release@CTopViewDescription@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z @ 0x180250F18 (--$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z.c)
 */

void __fastcall CTopViewDescription::~CTopViewDescription(CTopViewDescription *this)
{
  *(_QWORD *)this = &CTopViewDescription::`vftable'{for `ITopViewDescription'};
  *((_QWORD *)this + 1) = &CTopViewDescription::`vftable'{for `ITopViewDescriptionPriv'};
  *((_QWORD *)this + 2) = &CTopViewDescription::`vftable'{for `IObjectWithUserSettings'};
  CoTaskMemFree(*((LPVOID *)this + 149));
  CoTaskMemFree(*((LPVOID *)this + 150));
  SafeRelease<IEnumUnknown>((__int64 *)this + 151);
  SafeRelease<IEnumUnknown>((__int64 *)this + 152);
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 160);
}
