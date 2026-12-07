/*
 * XREFs of ?SetProcDeviceRequest@@YAHPEAUtagPROCESSINFO@@PEAUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KW4_REGISTER_RAW_INPUT_INTERNAL@@@Z
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     ?AllocateHidProcessRequest@@YAPEAUtagPROCESS_HID_REQUEST@@GG@Z
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 *     ?IsLegacyDevice@@YAHGG@Z
 *     ?RemoveProcRequest@@YAXPEAUtagPROCESSINFO@@PEAUtagPROCESS_HID_REQUEST@@KH@Z
 *     ?SetLegacyDeviceFlags@@YAXPEAUtagPROCESS_HID_TABLE@@PEBUtagRAWINPUTDEVICE@@@Z
 *     UserSetLastError
 */

__int64 __fastcall SetProcDeviceRequest(
        struct tagPROCESS_HID_TABLE **a1,
        const struct tagRAWINPUTDEVICE *a2,
        struct tagPROCESS_HID_REQUEST *a3,
        int a4,
        int a5)
{
  struct tagPROCESS_HID_REQUEST *HidProcessRequest; // rbx
  unsigned int v9; // r12d
  HWND hwndTarget; // r14
  __int64 v11; // rcx
  struct tagWND *v12; // r15
  int v13; // esi
  int v14; // eax
  int v17; // [rsp+90h] [rbp+28h]

  HidProcessRequest = a3;
  v9 = IsLegacyDevice(a2->usUsagePage, a2->usUsage);
  if ( a5 == 1 )
  {
    hwndTarget = a2->hwndTarget;
    a2->hwndTarget = 0LL;
    v17 = 1;
  }
  else
  {
    v17 = 0;
    hwndTarget = 0LL;
  }
  v11 = (__int64)a2->hwndTarget;
  if ( v11 )
  {
    v12 = (struct tagWND *)ValidateHwnd(v11);
    if ( !v12 )
    {
      return 0LL;
    }
  }
  else
  {
    v12 = 0LL;
  }
  v13 = 0;
  v14 = a2->dwFlags & 0xF0;
  switch ( v14 )
  {
    case 32:
      v13 = 2;
      break;
    case 16:
      v13 = 3;
      break;
    case 0:
    case 48:
      v13 = 1;
      break;
  }
  if ( !a3 )
  {
    HidProcessRequest = AllocateHidProcessRequest(a2->usUsagePage, a2->usUsage);
    if ( !HidProcessRequest )
    {
      UserSetLastError(8);
      return 0LL;
    }
  }
  if ( hwndTarget )
  {
    *((_QWORD *)HidProcessRequest + 5) = hwndTarget;
  }
  if ( a3 )
  {
    RemoveProcRequest(a1, a3, a4, v9);
    HidProcessRequest = a3;
  }
  if ( !(unsigned int)InsertProcRequest((struct tagPROCESSINFO *)a1, a2, HidProcessRequest, v13, v9, v12, v17) )
  {
    if ( HidProcessRequest )
    {
      Win32FreePool(HidProcessRequest);
    }
    return 0LL;
  }
  if ( v9 )
  {
    SetLegacyDeviceFlags(a1[107], a2);
  }
  return 1LL;
}
