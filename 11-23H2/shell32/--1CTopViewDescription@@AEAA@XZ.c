/*
 * XREFs of ??1CTopViewDescription@@AEAA@XZ @ 0x180293280
 * Callers:
 *     ?Release@CTopViewDescription@@UEAAKXZ @ 0x180055A90 (-Release@CTopViewDescription@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z @ 0x1802931F0 (--$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z.c)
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
  CDSA_Base<int>::Destroy((struct _DSA **)this + 160);
}
