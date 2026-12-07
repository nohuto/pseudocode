/*
 * XREFs of ApiSetEditionPostInputMessage
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@@Z
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionPostInputMessage
 */

__int64 __fastcall ApiSetEditionPostInputMessage(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 *a10,
        __int64 a11)
{
  unsigned int v11; // ebx
  __int64 v17; // [rsp+60h] [rbp-18h] BYREF

  v11 = 0;
  if ( qword_1C028E3C8 && (int)qword_1C028E3C8() >= 0 )
  {
    v17 = 0LL;
    if ( a10 )
    {
      v17 = *a10;
    }
    return (unsigned int)EditionPostInputMessage(
                           a1,
                           a2,
                           a3,
                           a4,
                           a5,
                           a6,
                           a7,
                           a8,
                           a9,
                           (unsigned __int64)&v17 & -(__int64)(a10 != 0LL),
                           a11);
  }
  return v11;
}
