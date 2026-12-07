/*
 * XREFs of ?GetStreamResourceConsumptionFromMap@CConstraintModel@@QEAAJAEAVEndpointInfo@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAKPEAPEAU_ResourceInfo@@@Z
 * Callers:
 *     ?GetStreamResourceConsumption@CConstraintModel@@QEAAJPEAUIMMDevice@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAKPEAPEAU_ResourceInfo@@@Z
 * Callees:
 *     ??0StreamResourceConsumer@@QEAA@AEAVEndpointInfo@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ??1StreamResourceConsumer@@UEAA@XZ
 *     ?GetResourceConsumptionFromMap@CConstraintModel@@AEAAJPEAVResourceConsumer@@PEAKPEAPEAU_ResourceInfo@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConstraintModel::GetStreamResourceConsumptionFromMap(
        CConstraintModel *this,
        struct EndpointInfo *a2,
        struct _GUID *a3,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a4,
        unsigned int *a5,
        struct _ResourceInfo **a6)
{
  unsigned int ResourceConsumptionFromMap; // ebx
  struct _GUID v9; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v10[176]; // [rsp+30h] [rbp-C8h] BYREF

  *a6 = 0LL;
  *a5 = 0;
  v9 = *a3;
  StreamResourceConsumer::StreamResourceConsumer((StreamResourceConsumer *)v10, a2, &v9, a4);
  ResourceConsumptionFromMap = CConstraintModel::GetResourceConsumptionFromMap(
                                 this,
                                 (struct ResourceConsumer *)v10,
                                 a5,
                                 a6);
  StreamResourceConsumer::~StreamResourceConsumer((StreamResourceConsumer *)v10);
  return ResourceConsumptionFromMap;
}
