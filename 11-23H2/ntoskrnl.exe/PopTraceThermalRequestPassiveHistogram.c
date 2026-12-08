/*
 * XREFs of PopTraceThermalRequestPassiveHistogram
 * Callers:
 *     PopCoolingSxTransition
 *     PopCoolingTelemetryWorker
 *     PopDeactiveThermalRequest
 *     PopOrphanCoolingExtension
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopDiagSnapPassiveHistogram
 *     PoStoreDiagnosticContext
 */

void __fastcall PopTraceThermalRequestPassiveHistogram(__int64 a1)
{
  unsigned __int64 *v2; // rbx
  void *DeviceAttachmentBaseRefWithTag; // rax
  void *v4; // rsi
  __int64 v5; // r14
  unsigned __int64 *Pool2; // rax
  const size_t *v7; // r15
  SIZE_T NumberOfBytes[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD *v10; // [rsp+68h] [rbp-A0h]
  __int64 v11; // [rsp+70h] [rbp-98h]
  __int64 v12; // [rsp+78h] [rbp-90h]
  _DWORD v13[2]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v14[16]; // [rsp+88h] [rbp-80h] BYREF
  _DWORD *v15; // [rsp+98h] [rbp-70h]
  int v16; // [rsp+A0h] [rbp-68h]
  int v17; // [rsp+A4h] [rbp-64h]
  _BYTE *v18; // [rsp+A8h] [rbp-60h]
  int v19; // [rsp+B0h] [rbp-58h]
  int v20; // [rsp+B4h] [rbp-54h]
  _DWORD v21[24]; // [rsp+B8h] [rbp-50h] BYREF

  NumberOfBytes[0] = 0LL;
  v2 = 0LL;
  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(
                                     *(_QWORD *)(*(_QWORD *)(a1 + 32) + 48LL),
                                     0x67446F50u);
  v4 = DeviceAttachmentBaseRefWithTag;
  if ( DeviceAttachmentBaseRefWithTag )
  {
    v5 = *(_QWORD *)(*((_QWORD *)DeviceAttachmentBaseRefWithTag + 39) + 40LL);
    if ( v5 )
    {
      PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), 0LL, NumberOfBytes);
      Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], 'PEVT');
      v2 = Pool2;
      if ( Pool2 )
      {
        if ( (int)PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), Pool2, NumberOfBytes) >= 0 )
        {
          v7 = (unsigned __int64 *)((char *)v2 + v2[2]);
          if ( (PopDiagSnapPassiveHistogram(a1 + 40, v21) || PopThermalTelemetryVerbosity)
            && (unsigned int)dword_140C03950 > 5
            && tlgKeywordOn((__int64)&dword_140C03950, 0x400000000000LL) )
          {
            v13[1] = 0;
            v10 = v13;
            v12 = *(_QWORD *)(v5 + 136);
            v13[0] = *(unsigned __int16 *)(v5 + 128);
            v11 = 2LL;
            tlgCreate1Sz_wchar_t((__int64)v14, v7);
            v17 = 0;
            v20 = 0;
            v18 = PopThermalTrackingThresholds;
            v15 = v21;
            v16 = 84;
            v19 = 21;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140C03950,
              (unsigned __int8 *)word_14002F142,
              0LL,
              0LL,
              7u,
              &v9);
          }
        }
      }
    }
    ObfDereferenceObjectWithTag(v4, 'gDoP');
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'PEVT');
    }
  }
}
