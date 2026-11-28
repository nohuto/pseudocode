/*
 * XREFs of sub_180239F08 @ 0x180239F08
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180239F08(SystemSettings::StorageSenseHandlers::CAppListHelper *a1)
{
  char v1; // of
  _BYTE *v2; // rdi
  _BYTE *v3; // rsi

  if ( !v1 )
    JUMPOUT(0x180239EB2LL);
  *v2 = *v3;
  SystemSettings::StorageSenseHandlers::CAppListHelper::OnSingletonDeinit(a1);
}
