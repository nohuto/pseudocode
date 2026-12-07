/*
 * XREFs of ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ReserveDockingSpace@AccessibilityDockTelemetry@@QEAA@XZ
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z
 *     ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CAccessibilityDock::ReserveDockingSpace(
        IUnknown **this,
        IUnknown *hWnd,
        HMONITOR a3,
        unsigned int a4)
{
  int AvailableSize; // ebx
  signed int LastError; // eax
  __int64 v10; // r8
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v14; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v15[40]; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+180h] [rbp+80h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_ReserveDockingSpace_Start,
      (__int64)a3,
      1u,
      &v16);
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"ReserveDockingSpace");
  v15[0] = (volatile signed __int32 *)&AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  AccessibilityDockTelemetry::ReserveDockingSpace::StartActivity((AccessibilityDockTelemetry::ReserveDockingSpace *)v15);
  if ( hWnd )
  {
    if ( (unsigned int)GetWindowBand((__int64)hWnd, (__int64)&v12) )
    {
      goto LABEL_9;
    }
    LastError = GetLastError();
    AvailableSize = LastError;
    if ( LastError > 0 )
    {
      AvailableSize = (unsigned __int16)LastError | 0x80070000;
    }
    if ( AvailableSize >= 0 )
    {
LABEL_9:
      if ( v12 == 2 )
      {
        AvailableSize = CAccessibilityDock::_s_WindowBelongsToCallingProcess((HWND)hWnd);
        if ( AvailableSize >= 0 )
        {
          if ( !this[5] || this[5] == hWnd )
          {
            AvailableSize = CAccessibilityDock::GetAvailableSize(this, a3, &v14, &v13);
            if ( AvailableSize >= 0 )
            {
              if ( a4 > v13 )
              {
                AvailableSize = -2144927184;
              }
              else
              {
                AvailableSize = 0;
                this[5] = hWnd;
              }
            }
          }
          else
          {
            AvailableSize = -2144927183;
          }
        }
      }
      else
      {
        AvailableSize = -2147024891;
      }
    }
  }
  else
  {
    AvailableSize = -2147467259;
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v15,
    AvailableSize);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_ReserveDockingSpace_Stop,
      v10,
      1u,
      &v16);
  }
  AccessibilityDockTelemetry::ReserveDockingSpace::~ReserveDockingSpace(v15);
  return (unsigned int)AvailableSize;
}
