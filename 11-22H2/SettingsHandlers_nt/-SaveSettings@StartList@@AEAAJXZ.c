/*
 * XREFs of ?SaveSettings@StartList@@AEAAJXZ @ 0x18022B2F4
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1802290B8 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x18022AFEC (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180226248 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x180226270 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x180226330 (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180227848 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180229370 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x18022BCE4 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ @ 0x18022DF0C (-IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x18022DF2C (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::SaveSettings(StartList *this)
{
  bool IsDesktopOOBEUserSessionActive; // bp
  __int64 v3; // rdx
  int IsInteractiveUser; // esi
  int v5; // r8d
  const WCHAR *v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 *v8; // rbx
  unsigned __int16 *v9; // rbx
  unsigned int v10; // ebx
  _BYTE v12[40]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int16 *v14; // [rsp+60h] [rbp+18h] BYREF

  v13 = 0;
  _Trace::_Trace((_Trace *)v12, (const HSTRING__ *)L"StartList::SaveSettings", (int *)&v13);
  IsDesktopOOBEUserSessionActive = CATUtils::IsDesktopOOBEUserSessionActive();
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  if ( IsDesktopOOBEUserSessionActive )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v14);
    StartList::BuildConfigString((const void **)&v14, (__int64 *)this + 18);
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
      v14);
    ATL::CStringData::Release((ATL::CStringData *)(v8 - 12));
  }
  if ( IsInteractiveUser )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v14);
    if ( IsDesktopOOBEUserSessionActive )
      this = (StartList *)((char *)this + 48);
    StartList::BuildConfigString((const void **)&v14, (__int64 *)this);
    v9 = v14;
    anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
      HKEY_CURRENT_USER,
      StartList::_accessibilityKeyString,
      StartList::_configuration,
      v14);
    ATL::CStringData::Release((ATL::CStringData *)(v9 - 12));
  }
  v10 = v13;
  _Trace::~_Trace((_Trace *)v12, v3, v5);
  return v10;
}
