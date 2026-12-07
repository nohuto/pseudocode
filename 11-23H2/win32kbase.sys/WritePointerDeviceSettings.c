/*
 * XREFs of WritePointerDeviceSettings
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     SetTouchInputStatus
 *     WriteSettingValues
 */

_BOOL8 __fastcall WritePointerDeviceSettings(int a1, _DWORD *a2, int a3)
{
  BOOL v3; // ebx

  v3 = 0;
  if ( a1 == 147 )
  {
    v3 = 1;
    dword_1C027E8BC = *a2 == 0;
    dword_1C027E8CC = a2[1];
    dword_1C027E8DC = a2[2];
    dword_1C027E8EC = a2[3];
    dword_1C027E8FC = a2[5];
    dword_1C027E90C = a2[6];
    dword_1C027E91C = a2[7];
    dword_1C027E92C = a2[8];
    dword_1C027E93C = a2[9];
    dword_1C027E94C = a2[10];
    dword_1C027E95C = a2[11];
    dword_1C027E96C = a2[12];
    dword_1C027E97C = a2[13];
    dword_1C027E98C = a2[14];
    dword_1C027E99C = a2[15];
    SetTouchInputStatus((unsigned int)a2[7]);
    if ( !a3 || (v3 = WriteSettingValues(2u, (const WCHAR **)&gaTouchGestureSettings, 0xFu)) )
    {
      if ( !gTouchMonitor )
      {
        gTouchMonitor = 1;
      }
      dword_1C027E8AC = a2[4];
      if ( a3 )
      {
        v3 = WriteSettingValues(3u, (const WCHAR **)&gMultiTouchGetSettings, 1u);
      }
      if ( v3 && !gMultiTouchMonitor )
      {
        gMultiTouchMonitor = 1;
      }
    }
  }
  return v3;
}
