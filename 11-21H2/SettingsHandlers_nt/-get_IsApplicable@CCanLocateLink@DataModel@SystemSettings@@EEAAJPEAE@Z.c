/*
 * XREFs of ?get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801A8950
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801A55E0 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCanLocateLink::get_IsApplicable(
        SystemSettings::DataModel::CCanLocateLink *this,
        unsigned __int8 *a2)
{
  char CurrentState; // al
  unsigned __int8 v4; // r8

  CurrentState = GetCurrentState();
  v4 = 0;
  if ( (CurrentState & 5) == 5 && ((CurrentState & 0x10) == 0 || (CurrentState & 0x30) == 0x30) )
    v4 = 1;
  *a2 = v4;
  return 0LL;
}
