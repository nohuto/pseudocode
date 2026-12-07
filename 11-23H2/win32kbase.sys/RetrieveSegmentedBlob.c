/*
 * XREFs of ?RetrieveSegmentedBlob@@YAJPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD2PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HIDP_VALUE_CAPS@@@Z
 * Callers:
 *     ?RetrieveAndVerifySignature@@YAHPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@GPEAU_HIDP_VALUE_CAPS@@PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HID_COLLECTION_INFORMATION@@GPEAK@Z
 * Callees:
 *     ?BuildSignatureFeatureReport@@YAJPEAU_HIDP_CAPS@@PEAU_HIDP_VALUE_CAPS@@PEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD4@Z
 *     rimHidP_GetUsageValueArray
 *     rimHidP_SetUsageValue
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

int __fastcall RetrieveSegmentedBlob(
        PDEVICE_OBJECT DeviceObject,
        struct _FILE_OBJECT *a2,
        char **a3,
        char **a4,
        struct _HIDP_CAPS *a5,
        struct _HIDP_PREPARSED_DATA *a6,
        struct _HIDP_VALUE_CAPS *a7)
{
  int result; // eax
  char *OutputBuffer; // r12
  char *v12; // rsi
  int v13; // ebx
  PIRP v14; // rax
  char v15; // dl
  PIRP v16; // rax
  NTSTATUS Status; // r9d
  char v18; // dl
  char v19; // dl
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // dl
  char v22; // r8
  USHORT v23; // ax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h]
  _IO_STATUS_BLOCK v25; // [rsp+50h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF

  memset(&Event, 0, sizeof(Event));
  v25 = 0LL;
  result = BuildSignatureFeatureReport(a5, 0LL, 0LL, 0LL, a4, a3);
  if ( result >= 0 )
  {
    OutputBuffer = *a4;
    v12 = *a3;
    v13 = 0;
    **a4 = a7->ReportID;
    while ( 1 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      rimHidP_SetUsageValue(2LL, a7->UsagePage, 0, 0xC6u, v13, (__int64)a6, (__int64)*a4, a5->FeatureReportByteLength);
      v14 = IoBuildDeviceIoControlRequest(
              0xB0191u,
              DeviceObject,
              *a4,
              a5->FeatureReportByteLength,
              0LL,
              0,
              0,
              &Event,
              &v25);
      if ( !v14 )
      {
        break;
      }
      v14->Tail.Overlay.CurrentStackLocation[-1].FileObject = a2;
      result = IofCallDriver(DeviceObject, v14);
      if ( result == 259 )
      {
        v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0xEu,
            &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
        }
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        result = v25.Status;
      }
      if ( result >= 0 )
      {
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v16 = IoBuildDeviceIoControlRequest(
                0xB0192u,
                DeviceObject,
                0LL,
                0,
                OutputBuffer,
                a5->FeatureReportByteLength,
                0,
                &Event,
                &v25);
        if ( !v16 )
        {
          v20 = WPP_GLOBAL_Control;
          v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 15;
LABEL_55:
            WPP_RECORDER_AND_TRACE_SF_(
              v20->Logger,
              v21,
              v22,
              gRimLog,
              3u,
              1u,
              v23,
              &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
            return -1073741668;
          }
          return -1073741668;
        }
        v16->Tail.Overlay.CurrentStackLocation[-1].FileObject = a2;
        Status = IofCallDriver(DeviceObject, v16);
        if ( Status == STATUS_PENDING )
        {
          v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v18,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              3u,
              1u,
              0x10u,
              &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
          }
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          Status = v25.Status;
        }
        if ( Status )
        {
          v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(IoStatusBlock) = Status;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v19,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              3u,
              1u,
              0x11u,
              &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
              IoStatusBlock);
          }
          return -1073741668;
        }
        result = rimHidP_GetUsageValueArray(
                   2LL,
                   a7->UsagePage,
                   0,
                   0xC7u,
                   (__int64)v12,
                   32,
                   (__int64)a6,
                   (__int64)OutputBuffer,
                   a5->FeatureReportByteLength);
        if ( result < 0 )
        {
          return result;
        }
        v12 += 32;
      }
      if ( (unsigned int)++v13 >= 8 )
      {
        return result;
      }
    }
    v20 = WPP_GLOBAL_Control;
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = 13;
      goto LABEL_55;
    }
    return -1073741668;
  }
  return result;
}
