/*
 * XREFs of ?SupportHWVSync@DXGADAPTER@@QEBAEXZ
 * Callers:
 *     ?GetDisplayOnlyDriverIgnoreMonitorFreqCheck@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?WaitForVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callees:
 *     <none>
 */

bool __fastcall DXGADAPTER::SupportHWVSync(DXGADAPTER *this)
{
  bool result; // al

  result = 0;
  if ( *((_QWORD *)this + 365) )
  {
    return *((_QWORD *)this + 86) != 0LL;
  }
  return result;
}
