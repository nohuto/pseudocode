/*
 * XREFs of ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180090CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18008DD44 (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProductId::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemProductId *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // edi
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v6; // rsi
  int v7; // r15d
  int IsPKeyDefault; // eax
  char v9; // bp
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v4 = 0;
  *a2 = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v6 = Current;
  if ( Current )
  {
    v7 = *((_DWORD *)Current + 498);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(v6, &v11);
    v4 = IsPKeyDefault;
    if ( IsPKeyDefault >= 0 )
    {
      v9 = *((_BYTE *)v6 + 1990);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v4 = 0;
      if ( !v11 && !v9 && (v7 || !*((_DWORD *)v6 + 453)) )
        v2 = 1;
      *a2 = v2;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsPKeyDefault);
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
