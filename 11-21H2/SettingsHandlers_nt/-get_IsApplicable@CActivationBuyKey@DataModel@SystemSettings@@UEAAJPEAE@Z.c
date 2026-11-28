/*
 * XREFs of ?get_IsApplicable@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800905E0
 * Callers:
 *     ?get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800906B0 (-get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationBuyKey::get_IsApplicable(
        SystemSettings::DataModel::CActivationBuyKey *this,
        unsigned __int8 *a2)
{
  unsigned int v3; // ebx
  int v4; // r15d
  int v5; // esi
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rbx
  int v7; // edi
  BOOL v8; // eax
  int v9; // ecx
  BOOL v10; // ebp
  unsigned __int8 v11; // al

  v3 = -2147467259;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    goto LABEL_13;
  v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 472);
  v5 = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v7 = 0;
  v8 = IsOS(0x1Du);
  v9 = *((_DWORD *)Current + 498);
  v10 = !v8;
  if ( v9 )
  {
    if ( v9 == 1 )
      v5 = *((_DWORD *)Current + 488);
  }
  else
  {
    v5 = *((_DWORD *)Current + 487);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  v11 = 1;
  if ( !*((_DWORD *)Current + 453) && !*((_DWORD *)Current + 454) && v10 && v5 )
    v7 = 1;
  v3 = 0;
  if ( (v4 & 8) == 0 || !v7 )
LABEL_13:
    v11 = 0;
  *a2 = v11;
  return v3;
}
