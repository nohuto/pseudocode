/*
 * XREFs of sub_180097818 @ 0x180097818
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180097818(SystemSettings::DataModel::CAutoplayDeviceHandler *a1, struct IInspectable **a2)
{
  char v2; // of
  _DWORD *v3; // rdi
  _DWORD *v4; // rsi

  if ( !v2 )
    JUMPOUT(0x1800977EALL);
  *v3 = *v4;
  return SystemSettings::DataModel::CAutoplayDeviceHandler::GetHandlerList(a1, a2);
}
