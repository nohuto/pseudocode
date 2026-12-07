/*
 * XREFs of ?SaveSettings@StartList@@AEAAJXZ
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z
 *     ??1_Trace@@QEAA@XZ
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 *     ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::SaveSettings(StartList *this)
{
  char IsDesktopOOBEUserSessionActive; // bp
  __int64 v3; // rdx
  int IsInteractiveUser; // esi
  __int64 v5; // r8
  const WCHAR *v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 *v8; // rbx
  unsigned __int16 *v9; // rbx
  unsigned int v10; // ebx
  const HSTRING__ *v12[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int16 *v14; // [rsp+60h] [rbp+18h] BYREF

  v13 = 0;
  _Trace::_Trace((_Trace *)v12, (const HSTRING__ *)L"StartList::SaveSettings", (int *)&v13);
  IsDesktopOOBEUserSessionActive = CATUtils::IsDesktopOOBEUserSessionActive();
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  if ( IsDesktopOOBEUserSessionActive )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v14);
    StartList::BuildConfigString((__int64 *)&v14, (_QWORD **)this + 18);
    if ( IsInteractiveUser )
    {
      v6 = StartList::_accessibilityKeyString;
      v7 = -2147483647LL;
    }
    else
    {
      v7 = -2147483646LL;
      v6 = StartList::_oobeAccessibilityKeyString;
    }
    v8 = v14;
    anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
      (HKEY)v7,
      v6,
      StartList::_settingConfiguration,
      (const BYTE *)v14);
    ATL::CStringData::Release((ATL::CStringData *)(v8 - 12));
  }
  if ( IsInteractiveUser )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v14);
    if ( IsDesktopOOBEUserSessionActive )
    {
      this = (StartList *)((char *)this + 48);
    }
    StartList::BuildConfigString((__int64 *)&v14, (_QWORD **)this);
    v9 = v14;
    anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
      HKEY_CURRENT_USER,
      StartList::_accessibilityKeyString,
      StartList::_configuration,
      (const BYTE *)v14);
    ATL::CStringData::Release((ATL::CStringData *)(v9 - 12));
  }
  v10 = v13;
  _Trace::~_Trace(v12, v3, v5);
  return v10;
}
