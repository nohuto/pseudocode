/*
 * XREFs of ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHI@Z
 * Callers:
 *     ?CheckImplicitLoad@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z
 * Callees:
 *     ?_AtlGetStringResourceImage@ATL@@YAPEBUATLSTRINGRESOURCEIMAGE@1@PEAUHINSTANCE__@@PEAUHRSRC__@@I@Z
 *     ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z
 */

__int16 *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::LoadStringW(
        ATL::CAtlBaseModule *a1,
        unsigned int a2)
{
  __int16 *result; // rax
  int i; // edi
  HMODULE v6; // rbx
  HRSRC Resource; // rax
  ATL::CAtlBaseModule *v8; // rcx
  int v9; // edx

  result = ATL::CAtlBaseModule::GetHInstanceAt(a1, 0);
  for ( i = 1; ; ++i )
  {
    v6 = (HMODULE)result;
    if ( !result )
    {
      break;
    }
    Resource = FindResourceExW((HMODULE)result, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1), 0);
    if ( Resource && ATL::_AtlGetStringResourceImage(v6, Resource, a2) )
    {
      return (__int16 *)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::LoadStringW(
                          (__int64 *)a1,
                          v6,
                          a2);
    }
    v9 = i;
    result = ATL::CAtlBaseModule::GetHInstanceAt(v8, v9);
  }
  return result;
}
