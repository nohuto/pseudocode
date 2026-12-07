/*
 * XREFs of ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z
 * Callers:
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z
 *     CSimpleHashTable_void___CRawTouchProcessor::DeviceInfo___CDefaultHashPolicy_void____CDefaultKeyCompare_void____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_858bbbf793fc79a29f4d827a7028f334___
 * Callees:
 *     <none>
 */

CRawTouchProcessor::DeviceInfo *__fastcall CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(
        CRawTouchProcessor::DeviceInfo *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  operator delete(v2);
  operator delete((__int64)this);
  return this;
}
