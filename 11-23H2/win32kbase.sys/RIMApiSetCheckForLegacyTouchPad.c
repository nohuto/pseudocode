/*
 * XREFs of RIMApiSetCheckForLegacyTouchPad
 * Callers:
 *     RIMLoadDeviceLegacyInfo
 * Callees:
 *     ?CheckLegacyPadControlledStatus@@YAXPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@@Z
 *     ?IsHIDMouseDeviceRelative@@YAHPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@@Z
 *     ?IsMouseDeviceOnWhiteList@@YAHPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@H@Z
 *     __security_check_cookie
 *     EtwTraceLegacyTouchPadDetected
 *     EtwTraceLegacyTouchPadDetectionStart
 *     EtwTraceLegacyTouchPadDetectionStop
 *     EtwTraceTouchPadWhiteListDeviceDetected
 *     RIMGetContainerId
 *     RIMIsRunningOnDesktop
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMApiSetCheckForLegacyTouchPad(
        struct DEVICEINFO *a1,
        struct _FILE_OBJECT *a2,
        struct _DEVICE_OBJECT *a3,
        int a4)
{
  BOOL v7; // esi
  __int64 v8; // rcx
  struct _DEVICE_OBJECT *v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // dl
  char v13; // r8
  USHORT v14; // ax
  struct _DEVICE_OBJECT *v15; // rdx
  int v16; // [rsp+40h] [rbp-68h] BYREF
  struct _FILE_OBJECT *v17; // [rsp+48h] [rbp-60h]
  __int128 v18; // [rsp+50h] [rbp-58h] BYREF

  v16 = 0;
  v17 = a2;
  v18 = 0LL;
  v7 = gPlatformRole == 2 || gPlatformRole == 8;
  if ( RIMIsRunningOnDesktop((__int64)a1) )
  {
    EtwTraceLegacyTouchPadDetectionStart(v8);
    if ( (int)RIMGetContainerId(a3, &v18, &v16) < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      LOBYTE(v9) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                && WPP_GLOBAL_Control->Level >= 3u;
      if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          (char)v9,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x13u,
          &WPP_3ba5ca1bd3d034373d45e0ad3df26bc4_Traceguids);
      }
    }
    else if ( !v16 )
    {
      if ( !v7 )
      {
        goto LABEL_8;
      }
      if ( !a4 || (unsigned int)IsHIDMouseDeviceRelative(v17, a3) )
      {
        EtwTraceLegacyTouchPadDetected((__int64)v10);
        *((_WORD *)a1 + 440) |= 1u;
        v11 = WPP_GLOBAL_Control;
        v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v12 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_40;
        }
        v14 = 20;
LABEL_39:
        WPP_RECORDER_AND_TRACE_SF_(
          v11->Logger,
          v12,
          v13,
          gRimLog,
          4u,
          1u,
          v14,
          &WPP_3ba5ca1bd3d034373d45e0ad3df26bc4_Traceguids);
LABEL_40:
        EtwTraceLegacyTouchPadDetectionStop((__int64)v11);
        if ( gPlatformRole != 8 )
        {
          CheckLegacyPadControlledStatus(a1, v15);
        }
        return;
      }
LABEL_30:
      if ( !IsMouseDeviceOnWhiteList(a1, v9, a4) )
      {
        goto LABEL_8;
      }
      EtwTraceTouchPadWhiteListDeviceDetected((__int64)v10);
      *((_WORD *)a1 + 440) |= 1u;
      v11 = WPP_GLOBAL_Control;
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v12 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_40;
      }
      v14 = 21;
      goto LABEL_39;
    }
    if ( !v7 )
    {
LABEL_8:
      EtwTraceLegacyTouchPadDetectionStop((__int64)v10);
      return;
    }
    goto LABEL_30;
  }
}
