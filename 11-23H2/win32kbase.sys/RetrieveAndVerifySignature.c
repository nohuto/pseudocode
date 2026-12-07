/*
 * XREFs of ?RetrieveAndVerifySignature@@YAHPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@GPEAU_HIDP_VALUE_CAPS@@PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HID_COLLECTION_INFORMATION@@GPEAK@Z
 * Callers:
 *     RIMApiSetValidateDeviceSignature
 * Callees:
 *     ?BuildSignatureFeatureReport@@YAJPEAU_HIDP_CAPS@@PEAU_HIDP_VALUE_CAPS@@PEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD4@Z
 *     ?CoreSignatureVerify@@YAHGGPEAEPEAK@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?RetrieveSegmentedBlob@@YAJPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD2PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HIDP_VALUE_CAPS@@@Z
 *     rimHidP_GetUsageValueArray
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall RetrieveAndVerifySignature(
        PDEVICE_OBJECT DeviceObject,
        struct _FILE_OBJECT *a2,
        unsigned __int16 a3,
        struct _HIDP_VALUE_CAPS *a4,
        struct _HIDP_CAPS *a5,
        struct _HIDP_PREPARSED_DATA *a6,
        struct _HID_COLLECTION_INFORMATION *a7,
        unsigned __int16 a8,
        unsigned int *a9)
{
  unsigned int v10; // edi
  USHORT ProductID; // r14
  USHORT VendorID; // r13
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  unsigned __int8 *v16; // rbx
  int v18; // eax
  char v19; // dl
  unsigned int v20; // r14d
  USAGE UsagePage; // dx
  char *v22; // [rsp+58h] [rbp-51h] BYREF
  ULONG Tag[2]; // [rsp+60h] [rbp-49h] BYREF
  _HIDP_VALUE_CAPS v24; // [rsp+68h] [rbp-41h] BYREF
  USHORT v26; // [rsp+118h] [rbp+6Fh]

  v22 = 0LL;
  *(_QWORD *)Tag = 0LL;
  v10 = 0;
  ProductID = a7->ProductID;
  VendorID = a7->VendorID;
  v26 = ProductID;
  if ( a3 == 199 )
  {
    v13 = *(_OWORD *)&a4[a8].HasNull;
    *(_OWORD *)&v24.UsagePage = *(_OWORD *)&a4[a8].UsagePage;
    v14 = *(_OWORD *)&a4[a8].UnitsExp;
    *(_OWORD *)&v24.HasNull = v13;
    v15 = *(_OWORD *)&a4[a8].PhysicalMin;
    *(_OWORD *)&v24.UnitsExp = v14;
    *(_QWORD *)&v24.NotRange.DesignatorIndex = *(_QWORD *)&a4[a8].NotRange.DesignatorIndex;
    *(_OWORD *)&v24.PhysicalMin = v15;
    if ( RetrieveSegmentedBlob(DeviceObject, a2, &v22, (char **)Tag, a5, a6, &v24) < 0 )
    {
LABEL_3:
      *a9 = 0;
LABEL_4:
      v16 = (unsigned __int8 *)v22;
      goto LABEL_5;
    }
    v16 = (unsigned __int8 *)v22;
    v10 = CoreSignatureVerify(VendorID, ProductID, (unsigned __int8 *)v22, a9);
  }
  else
  {
    v18 = BuildSignatureFeatureReport(a5, a4, DeviceObject, a2, (char **)Tag, &v22);
    if ( v18 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v19 = 0;
      }
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v19,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x1Eu,
          &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
          v18);
      }
      goto LABEL_3;
    }
    v20 = 0;
    if ( !a5->NumberFeatureValueCaps )
    {
      goto LABEL_4;
    }
    v16 = (unsigned __int8 *)v22;
    do
    {
      UsagePage = a4[v20].UsagePage;
      if ( UsagePage >= 0xFF00u && a4[v20].BitSize == 8 && a4[v20].ReportCount == 256 )
      {
        if ( (int)rimHidP_GetUsageValueArray(
                    2LL,
                    UsagePage,
                    0,
                    a3,
                    (__int64)v16,
                    256,
                    (__int64)a6,
                    *(__int64 *)Tag,
                    a5->FeatureReportByteLength) >= 0 )
        {
          v10 = CoreSignatureVerify(VendorID, v26, v16, a9);
          if ( v10 )
          {
            break;
          }
        }
        else
        {
          v10 = 0;
          *a9 = 0;
        }
      }
      ++v20;
    }
    while ( v20 < a5->NumberFeatureValueCaps );
  }
LABEL_5:
  if ( v16 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v16);
  }
  if ( *(_QWORD *)Tag )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *(char **)Tag);
  }
  return v10;
}
