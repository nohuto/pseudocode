/*
 * XREFs of sub_180196458 @ 0x180196458
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180196458(SystemSettings::MultiTasking::AeroSnapSingleton *a1)
{
  char v1; // of

  if ( !v1 )
    JUMPOUT(0x1801963F5LL);
  return SystemSettings::MultiTasking::AeroSnapSingleton::OnSingletonInit(a1);
}
