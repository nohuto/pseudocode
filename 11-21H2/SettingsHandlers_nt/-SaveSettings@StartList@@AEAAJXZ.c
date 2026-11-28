/*
 * XREFs of ?SaveSettings@StartList@@AEAAJXZ @ 0x1801FC5B4
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801F9AD0 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801FC0FC (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 * Callees:
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801F61F8 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801F62F8 (--1_Trace@@QEAA@XZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F9E30 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1801FD30C (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ @ 0x1801FF76C (-IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801FF7AC (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall StartList::SaveSettings(StartList *this)
{
  bool IsDesktopOOBEUserSessionActive; // bp
  BYTE *v3; // rdx
  int IsInteractiveUser; // esi
  int v5; // r8d
  const WCHAR *v6; // rdx
  __int64 v7; // rcx
  BYTE *v8; // rbx
  BYTE *v9; // rbx
  unsigned int v10; // ebx
  _BYTE v12[40]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  BYTE *lpData; // [rsp+60h] [rbp+18h] BYREF
  BYTE *v15; // [rsp+68h] [rbp+20h] BYREF

  v13 = 0;
  _Trace::_Trace((_Trace *)v12, (const WCHAR *)L"StartList::SaveSettings", (int *)&v13);
  IsDesktopOOBEUserSessionActive = CATUtils::IsDesktopOOBEUserSessionActive();
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  if ( IsDesktopOOBEUserSessionActive )
  {
    lpData = (BYTE *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
    StartList::BuildConfigString((int **)&lpData, (_QWORD *)this + 18);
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
    v8 = lpData;
    anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
      (HKEY)v7,
      v6,
      StartList::_settingConfiguration,
      lpData);
    v3 = v8 - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v3 + 8LL))(*(_QWORD *)v3);
  }
  if ( IsInteractiveUser )
  {
    v15 = (BYTE *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
    if ( IsDesktopOOBEUserSessionActive )
      this = (StartList *)((char *)this + 48);
    StartList::BuildConfigString((int **)&v15, this);
    v9 = v15;
    anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
      HKEY_CURRENT_USER,
      StartList::_accessibilityKeyString,
      StartList::_configuration,
      v15);
    v3 = v9 - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v3 + 8LL))(*(_QWORD *)v3);
  }
  v10 = v13;
  _Trace::~_Trace((_Trace *)v12, (__int64)v3, v5);
  return v10;
}
