/*
 * XREFs of ?get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800907B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?get_IsApplicable@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180090750 (-get_IsApplicable@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationChangePkActivated::get_IsApplicable(
        SystemSettings::DataModel::CActivationChangePkActivated *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // si
  unsigned int v5; // edi
  int v6; // ecx
  int v7; // ebx
  int IsApplicable; // eax
  unsigned __int8 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v10 = 0;
  v5 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      v7 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 498);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      if ( !v7 )
      {
        IsApplicable = SystemSettings::DataModel::CActivationChangePK::get_IsApplicable(this, &v10);
        v5 = IsApplicable;
        if ( IsApplicable < 0 )
        {
          v6 = IsApplicable;
          goto LABEL_3;
        }
        v2 = v10;
      }
    }
    *a2 = v2;
    goto LABEL_10;
  }
  v5 = -2147024809;
  v6 = -2147024809;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
