/*
 * XREFs of ?GetIsMSAConnected@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x18008A3D0
 * Callers:
 *     ?get_IsApplicable@CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180090AA0 (-get_IsApplicable@CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x180210618 (-IsMSAConnected@CProviderUtils@@SAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetIsMSAConnected(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        bool *a2)
{
  unsigned int v2; // ebx
  bool v5; // zf
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    if ( !*((_BYTE *)this + 1989) && (int)CProviderUtils::IsMSAConnected(&v7) >= 0 )
    {
      v5 = v7 == 0;
      *((_BYTE *)this + 1989) = 1;
      *((_BYTE *)this + 1988) = !v5;
    }
    *a2 = *((_BYTE *)this + 1988);
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
