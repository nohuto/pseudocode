/*
 * XREFs of ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800EF69C
 * Callers:
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800EE4E0 (-GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z @ 0x1800EF768 (-IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F31D0 (-get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F33A0 (-get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2)
{
  unsigned int v4; // ebx
  int v5; // ecx
  int v6; // esi
  HRESULT IsCurrentInstalledProductKeyDefaultKey; // eax
  HSLC phSLC; // [rsp+38h] [rbp+10h] BYREF

  phSLC = 0LL;
  v4 = 0;
  if ( a2 )
  {
    v6 = 1;
    if ( !*((_DWORD *)this + 502) )
    {
      IsCurrentInstalledProductKeyDefaultKey = SLOpen(&phSLC);
      v4 = IsCurrentInstalledProductKeyDefaultKey;
      if ( IsCurrentInstalledProductKeyDefaultKey < 0
        || (IsCurrentInstalledProductKeyDefaultKey = SLpIsCurrentInstalledProductKeyDefaultKey(phSLC, (int *)this + 501),
            v4 = IsCurrentInstalledProductKeyDefaultKey,
            IsCurrentInstalledProductKeyDefaultKey < 0) )
      {
        v5 = IsCurrentInstalledProductKeyDefaultKey;
        goto LABEL_3;
      }
      *((_DWORD *)this + 502) = 1;
    }
    if ( *((_DWORD *)this + 501) )
      goto LABEL_11;
    goto LABEL_10;
  }
  v4 = -2147024809;
  v5 = -2147024809;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_10:
  v6 = 0;
LABEL_11:
  *a2 = v6;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( phSLC )
    SLClose(phSLC);
  return v4;
}
