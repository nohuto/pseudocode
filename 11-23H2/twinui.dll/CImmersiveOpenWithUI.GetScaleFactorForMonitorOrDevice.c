/*
 * XREFs of ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z
 *     ?OnListenedPropertyChanged@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(CImmersiveOpenWithUI *this)
{
  HMONITOR v1; // rax
  HWND v3; // rcx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( (*((_BYTE *)this + 520) & 0x20) != 0 )
  {
    v1 = MonitorFromPoint(*(POINT *)((char *)this + 560), 2u);
  }
  else
  {
    v3 = (HWND)*((_QWORD *)this + 7);
    if ( v3 )
    {
      v1 = MonitorFromWindow(v3, 2u);
    }
  }
  v5 = 100;
  if ( v1 && (int)GetScaleFactorForMonitor((__int64)v1, (__int64)&v5) >= 0 )
  {
    return v5;
  }
  else
  {
    return GetScaleFactorForDevice(*((unsigned int *)this + 131));
  }
}
