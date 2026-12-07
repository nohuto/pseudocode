/*
 * XREFs of ?PointerInfoCopyOutHelper@CTouchProcessor@@AEAAHPEAUCPointerInfoNode@@PEAUtagHID_POINTER_DEVICE_INFO@@KIPEAUtagPOINTER_INFO@@@Z
 * Callers:
 *     ?GetPointerData@CTouchProcessor@@QEAAH_KKIPEAUtagPOINTER_INFO@@@Z
 *     ?GetPointerDataWithHistory@CTouchProcessor@@QEAAH_KKKPEAIPEAE@Z
 *     ?GetPointerFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@KIPEAIPEAE@Z
 *     ?GetPointerHistoryFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KIIPEAE1@Z
 * Callees:
 *     ?CTouchProcessorLockShared@CTouchProcessor@@QEAAHXZ
 *     ?GetPointerInfo@Pointer@InputTraceLogging@@SAXPEBUtagPOINTER_INFO@@@Z
 *     ?GetPointerPenInfo@Pointer@InputTraceLogging@@SAXPEBUtagPOINTER_PEN_INFO@@@Z
 *     ?GetPointerTouchInfo@Pointer@InputTraceLogging@@SAXPEBUtagPOINTER_TOUCH_INFO@@@Z
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::PointerInfoCopyOutHelper(
        PERESOURCE *this,
        struct CPointerInfoNode *a2,
        struct tagHID_POINTER_DEVICE_INFO *a3,
        unsigned int a4,
        unsigned int a5,
        const struct tagPOINTER_PEN_INFO *a6)
{
  unsigned int v9; // edi
  __int64 v10; // rbx
  unsigned int v11; // esi

  if ( !CTouchProcessor::CTouchProcessorLockShared(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13835);
  }
  v9 = 0;
  v10 = *(_QWORD *)((char *)a2 + 148);
  if ( qword_1C028EA50 )
  {
    if ( (int)qword_1C028EA50() >= 0 )
    {
      if ( qword_1C028EA58 )
      {
        v9 = qword_1C028EA58((char *)a2 + 160, v10, a3, a4, a5, a6);
        if ( v9 )
        {
          v11 = a4 - 2;
          if ( v11 )
          {
            if ( v11 == 1 )
            {
              InputTraceLogging::Pointer::GetPointerPenInfo(a6);
            }
            else
            {
              InputTraceLogging::Pointer::GetPointerInfo(&a6->pointerInfo);
            }
          }
          else
          {
            InputTraceLogging::Pointer::GetPointerTouchInfo((const struct tagPOINTER_TOUCH_INFO *)a6);
          }
        }
      }
    }
  }
  return v9;
}
