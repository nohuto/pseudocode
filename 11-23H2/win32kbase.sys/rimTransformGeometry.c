/*
 * XREFs of rimTransformGeometry
 * Callers:
 *     rimPopulateContactFrameData
 * Callees:
 *     EtwTracePointerDeviceTransformationStart
 *     EtwTracePointerDeviceTransformationStop
 *     RIMApplyPTPTranslation
 *     RIMApplyTransforms
 *     rimComputeHimetricGeometry
 */

NTSTATUS __fastcall rimTransformGeometry(
        struct tagHID_POINTER_DEVICE_INFO *a1,
        __int64 a2,
        unsigned int *a3,
        _QWORD *a4,
        _DWORD *a5)
{
  int v8; // ebp
  __int64 v9; // rdx
  __int64 v10; // r8

  v8 = a2;
  EtwTracePointerDeviceTransformationStart(*a3, a2, (__int64)a3);
  if ( *((_DWORD *)a1 + 6) == 7 )
  {
    RIMApplyPTPTranslation(a1, (__int64)a3);
  }
  else
  {
    RIMApplyTransforms((__int64)a1, v8, (__int64)a3, a4, a5);
    rimComputeHimetricGeometry((__int64)a1, (__int64)a3, (__int64)(a3 + 8));
  }
  return EtwTracePointerDeviceTransformationStop(*a3, v9, v10);
}
