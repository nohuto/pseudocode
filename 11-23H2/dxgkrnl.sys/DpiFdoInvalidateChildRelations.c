/*
 * XREFs of DpiFdoInvalidateChildRelations
 * Callers:
 *     DpiAcpiProcessEventRequests
 *     DpiFdoCreateRelatedObjects
 *     DpiFdoHandleQueryDeviceRelations
 *     DpiFdoHandleSystemPower
 *     DpiFdoInvalidateChildWorkItem
 *     DpiPollDisplayChildren
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiDxgkDdiDisplayDetectControl
 *     DxgkDiagCalcDuration1us
 */

__int64 __fastcall DpiFdoInvalidateChildRelations(PDEVICE_OBJECT a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r14
  int v5; // r15d
  char *DeviceExtension; // rdi
  ULONG64 v7; // rbx
  int v8; // r13d
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // esi
  __int64 v14; // rbx
  int v15; // eax
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rax
  unsigned int v20[2]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v21; // [rsp+28h] [rbp-51h]
  bool v22; // [rsp+30h] [rbp-49h]
  bool v23; // [rsp+31h] [rbp-48h]
  char v24; // [rsp+32h] [rbp-47h]
  bool v25; // [rsp+33h] [rbp-46h]
  int v26; // [rsp+34h] [rbp-45h]
  ULONG64 TickCountQuad; // [rsp+38h] [rbp-41h] BYREF
  _DWORD v28[2]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v29[24]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v30; // [rsp+60h] [rbp-19h]
  int v31; // [rsp+68h] [rbp-11h]
  int v32; // [rsp+6Ch] [rbp-Dh]
  int v33; // [rsp+70h] [rbp-9h]
  int v34; // [rsp+74h] [rbp-5h]
  int v35; // [rsp+78h] [rbp-1h]
  unsigned int v36; // [rsp+7Ch] [rbp+3h]
  __int64 v37; // [rsp+80h] [rbp+7h]

  v3 = a2;
  v5 = (int)a1;
  DeviceExtension = (char *)a1->DeviceExtension;
  TickCountQuad = SharedUserData.TickCountQuad;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3320), 1u);
  v7 = KeQueryTimeIncrement() * SharedUserData.TickCountQuad;
  v8 = v3 & 1;
  v9 = (v3 & 0xFFFFFFFE) - 1;
  if ( (v3 & 1) == 0 )
  {
    v9 = v3 & 0xFFFFFFFE;
  }
  if ( *((_DWORD *)DeviceExtension + 892) < v9
    || (__int64)(v7 - *((_QWORD *)DeviceExtension + 447)) >= 10000000
    || (v3 & 8) != 0 )
  {
    v10 = *((_QWORD *)DeviceExtension + 6);
    v11 = *((_QWORD *)DeviceExtension + 5);
    v20[1] = 0;
    v26 = 0;
    *((_DWORD *)DeviceExtension + 892) = v9;
    v20[0] = (v8 << 28) | 0x2000000;
    *((_QWORD *)DeviceExtension + 447) = v7;
    v21 = a3;
    v22 = (v3 & 4) != 0;
    v23 = (v3 & 2) != 0;
    v25 = (v3 & 8) != 0;
    v24 = 1;
    v12 = DpiDxgkDdiDisplayDetectControl((__int64)DeviceExtension, v11, v10, v20);
    v13 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)DeviceExtension + 5) + 1128LL), v12);
    }
    ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3320));
    KeLeaveCriticalRegion();
    DeviceExtension[3529] = 0;
  }
  else
  {
    ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3320));
    KeLeaveCriticalRegion();
    v13 = 1075708985;
    v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v17);
    v18[3] = DpiFdoInvalidateChildRelations;
    v19 = *((int *)DeviceExtension + 892);
    v18[6] = v3;
    v18[4] = v19;
    v18[5] = v7;
    v18[7] = 1075708985LL;
  }
  memset(v29, 0, sizeof(v29));
  v32 = 0;
  v14 = *((_QWORD *)DeviceExtension + 334);
  v15 = DxgkDiagCalcDuration1us(&TickCountQuad);
  v28[0] = 30;
  v28[1] = 72;
  v34 = v8 | v5 & 0xFFFF00;
  v31 = 0;
  v30 = 0LL;
  memset(v29, 0, sizeof(v29));
  v33 = 37;
  v35 = v15;
  v36 = v13;
  v37 = v14;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v28, *((_QWORD *)DeviceExtension + 718));
  return v13;
}
