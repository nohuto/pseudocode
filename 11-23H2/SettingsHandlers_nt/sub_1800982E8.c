/*
 * XREFs of sub_1800982E8 @ 0x1800982E8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800982E8(SystemSettings::DataModel::CAutoplayDeviceHandler *a1, struct IInspectable **a2)
{
  char v2; // of
  _DWORD *v3; // rdi
  _DWORD *v4; // rsi

  if ( !v2 )
    JUMPOUT(0x1800982BALL);
  *v3 = *v4;
  return SystemSettings::DataModel::CAutoplayDeviceHandler::GetHandlerList(a1, a2);
}
