/*
 * XREFs of ??1CTopViewDescription@@AEAA@XZ
 * Callers:
 *     ?Release@CTopViewDescription@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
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
