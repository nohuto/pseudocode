/*
 * XREFs of ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z
 * Callers:
 *     ?get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 *     ?IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2)
{
  unsigned int v4; // ebx
  int v5; // ecx
  int v6; // esi
  int IsCurrentInstalledProductKeyDefaultKey; // eax
  HSLC phSLC; // [rsp+38h] [rbp+10h] BYREF

  phSLC = 0LL;
  v4 = 0;
  if ( a2 )
  {
    v6 = 1;
    if ( !*((_DWORD *)this + 486) )
    {
      IsCurrentInstalledProductKeyDefaultKey = SLOpen(&phSLC);
      v4 = IsCurrentInstalledProductKeyDefaultKey;
      if ( IsCurrentInstalledProductKeyDefaultKey < 0
        || (IsCurrentInstalledProductKeyDefaultKey = SLpIsCurrentInstalledProductKeyDefaultKey(
                                                       (__int64)phSLC,
                                                       (__int64)this + 1940),
            v4 = IsCurrentInstalledProductKeyDefaultKey,
            IsCurrentInstalledProductKeyDefaultKey < 0) )
      {
        v5 = IsCurrentInstalledProductKeyDefaultKey;
        goto LABEL_3;
      }
      *((_DWORD *)this + 486) = 1;
    }
    if ( *((_DWORD *)this + 485) )
    {
      goto LABEL_11;
    }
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
  {
    SLClose(phSLC);
  }
  return v4;
}
