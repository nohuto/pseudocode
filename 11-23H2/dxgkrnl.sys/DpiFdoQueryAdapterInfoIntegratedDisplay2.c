/*
 * XREFs of DpiFdoQueryAdapterInfoIntegratedDisplay2
 * Callers:
 *     DpiFdoCreateRelatedObjects
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiDxgkDdiQueryDeviceDescriptor
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterDdiSync
 */

__int64 __fastcall DpiFdoQueryAdapterInfoIntegratedDisplay2(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rbx
  void *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  char v11; // cl
  int v12; // eax
  __int64 v13; // rcx
  int v14; // edx
  unsigned int v15; // eax
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r8
  unsigned int v20; // [rsp+20h] [rbp-39h] BYREF
  int v21; // [rsp+24h] [rbp-35h]
  __int64 v22; // [rsp+28h] [rbp-31h]
  struct _DXGKARG_QUERYADAPTERINFO v23; // [rsp+30h] [rbp-29h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v24; // [rsp+60h] [rbp+7h] BYREF
  int v25; // [rsp+C0h] [rbp+67h] BYREF
  int v26; // [rsp+C8h] [rbp+6Fh] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v25 = *(_DWORD *)(a2 + 24);
  v5 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
  v7 = v5;
  if ( v5 < 0 )
  {
    goto LABEL_2;
  }
  *(_QWORD *)&v24.Type = 0LL;
  v24.pInputData = &v25;
  v8 = *(void **)(a2 + 104);
  *(&v24.InputDataSize + 1) = 0;
  v24.pOutputData = v8;
  *(_OWORD *)&v24.OutputDataSize = 0LL;
  v24.Type = DXGKQAITYPE_INTEGRATED_DISPLAY_DESCRIPTOR2;
  v24.InputDataSize = 4;
  v24.OutputDataSize = 128;
  v7 = (int)DXGADAPTER::DdiQueryAdapterInfo(*(DXGADAPTER **)(v3 + 3912), &v24, v6);
  DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v9);
  if ( (int)v7 < 0 )
  {
    goto LABEL_2;
  }
  v10 = *(_QWORD *)(a2 + 104);
  v11 = *(_BYTE *)(v10 + 123);
  if ( v11 != 1 )
  {
    v14 = *(_DWORD *)(a2 + 24);
    if ( v11 != 2 )
    {
      WdLogSingleEntry2(2LL, *(unsigned __int8 *)(v10 + 123), *(unsigned int *)(a2 + 24));
      LODWORD(v7) = -1073741811;
      return (unsigned int)v7;
    }
    v15 = *(unsigned __int16 *)(a2 + 92);
    *(_WORD *)(a2 + 96) = v15;
    v20 = v15;
    v21 = 0;
    v22 = *(_QWORD *)(a2 + 120);
    v23.pInputData = &v26;
    v26 = v14;
    v23.pOutputData = &v20;
    *(_WORD *)(a2 + 94) = 0;
    *(_QWORD *)(a2 + 112) = 0LL;
    *(_QWORD *)&v23.Type = 20LL;
    *(_QWORD *)&v23.InputDataSize = 4LL;
    *(_QWORD *)&v23.Flags.0 = 0LL;
    HIDWORD(v23.hKmdProcessHandle) = 0;
    v23.OutputDataSize = 16;
    v16 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
    v7 = v16;
    if ( v16 < 0 )
    {
      goto LABEL_2;
    }
    v7 = (int)DXGADAPTER::DdiQueryAdapterInfo(*(DXGADAPTER **)(v3 + 3912), &v23, v17);
    DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v18);
LABEL_8:
    if ( (int)v7 >= 0 )
    {
      return (unsigned int)v7;
    }
    goto LABEL_2;
  }
  v12 = *(unsigned __int16 *)(a2 + 92);
  *(_WORD *)(a2 + 94) = v12;
  *(_QWORD *)(a2 + 120) = 0LL;
  *(_WORD *)(a2 + 96) = 0;
  if ( (unsigned __int16)v12 >= 0x80u )
  {
    v13 = *(_QWORD *)(v3 + 3912);
    v21 = v12;
    v22 = *(_QWORD *)(a2 + 112);
    v20 = 0;
    DxgkAcquireAdapterDdiSync(v13, 1);
    v7 = (int)DpiDxgkDdiQueryDeviceDescriptor(
                *(_QWORD *)(v3 + 40),
                *(_QWORD *)(v3 + 48),
                *(unsigned int *)(a2 + 24),
                &v20);
    DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v3 + 3912));
    goto LABEL_8;
  }
  v7 = -1073741811LL;
LABEL_2:
  WdLogSingleEntry1(2LL, v7);
  return (unsigned int)v7;
}
