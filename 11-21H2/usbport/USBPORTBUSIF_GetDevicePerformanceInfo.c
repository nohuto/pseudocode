/*
 * XREFs of USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C002E280
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_NeoValidDeviceHandle @ 0x1C0004D40 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0005700 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     memset @ 0x1C0019580 (memset.c)
 *     MPx_QueryEpBandwidthData @ 0x1C002726C (MPx_QueryEpBandwidthData.c)
 */

__int64 __fastcall USBPORTBUSIF_GetDevicePerformanceInfo(
        ULONG_PTR a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        int *a5)
{
  int v9; // edi
  __int64 v10; // rsi
  __int64 v11; // rax
  ULONG_PTR v12; // rbx
  __int64 v13; // r13
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rcx
  _QWORD *v21; // r12
  ULONG_PTR v22; // rcx
  ULONG_PTR v23; // rax
  __int64 v24; // rbx
  int v25; // eax
  int EpBandwidthData; // edi
  unsigned __int8 v27; // al
  unsigned __int8 v28; // al
  __int64 v29; // rdx
  __int64 v30; // rcx
  int Timeout; // [rsp+20h] [rbp-61h]
  __int64 v32; // [rsp+40h] [rbp-41h]
  _DWORD v34[6]; // [rsp+60h] [rbp-21h]
  _DWORD v35[6]; // [rsp+78h] [rbp-9h]

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v34[0] = 256;
  v34[3] = 32;
  v35[0] = 32;
  v9 = 0;
  v34[1] = 128;
  v10 = 0LL;
  v34[2] = 64;
  v34[4] = 16;
  v11 = *(_QWORD *)(a1 + 48);
  v34[5] = 8;
  v35[1] = 16;
  v35[2] = 8;
  v12 = *(_QWORD *)(v11 + 64);
  v35[3] = 4;
  v35[4] = 2;
  v35[5] = 1;
  USBPORT_AssertSig(v12, *(_DWORD *)v12, 0x4F445052u);
  v13 = *(_QWORD *)(v12 + 16);
  v32 = *(_QWORD *)(v13 + 64);
  *a5 = 0;
  if ( a4 < 8 )
    return 3221225507LL;
  if ( *a3 )
    return 3221225659LL;
  v15 = 88;
  if ( a4 < 0x58 )
    return 3221225507LL;
  v16 = *(_QWORD *)(v13 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 1986284364;
    *(_QWORD *)(v17 + 8) = a2;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v16 + 1576), Executive, 0, 0, 0LL);
  if ( !USBPORT_NeoValidDeviceHandle(v13, a2, v18, a1, Timeout, 1229997127, 0) )
  {
    v19 = *(_QWORD *)(v13 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 1986284373;
      *(_QWORD *)(v20 + 8) = a2;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v19 + 1576), 16, 1, 0);
    return 3221225629LL;
  }
  memset(a3 + 2, 0, 0x50uLL);
  *a3 = 0;
  a3[1] = 88;
  a3[2] = *(_DWORD *)(a2 + 280);
  a3[3] = *(_DWORD *)(a2 + 284);
  a3[6] = *(_DWORD *)(a2 + 288);
  a3[7] = *(_DWORD *)(a2 + 292);
  a3[8] = *(_DWORD *)(a2 + 296);
  a3[9] = *(_DWORD *)(a2 + 300);
  a3[4] = *(_DWORD *)(a2 + 304);
  a3[5] = *(_DWORD *)(a2 + 308);
  a3[20] = *(_DWORD *)(a2 + 316);
  a3[19] = *(_DWORD *)(a2 + 320);
  a3[21] = *(_DWORD *)(a2 + 312);
  a3[17] = 32 * *(_DWORD *)(v32 + 1160);
  v21 = *(_QWORD **)(a2 + 176);
  if ( v21 == (_QWORD *)(a2 + 176) )
    goto LABEL_41;
  do
  {
    USBPORT_AssertSig((ULONG_PTR)(v21 - 4), *((_DWORD *)v21 - 8), 0x48706950u);
    v22 = *(v21 - 1);
    if ( v22 != 235802126 )
    {
      if ( v22 )
      {
        v23 = USBPORT_EndpointFromHandle(v22);
        v24 = v23;
        if ( v23 )
        {
          if ( v23 != 235802126 )
          {
            v25 = *(_DWORD *)(v23 + 444);
            if ( *(_DWORD *)(v24 + 432) == 2 )
            {
              if ( !v25 || v25 == 3 )
              {
                EpBandwidthData = MPx_QueryEpBandwidthData((_QWORD *)v32, v24);
                v10 = 0LL;
                v27 = *(_BYTE *)(v24 + 430);
                v9 = 8 * EpBandwidthData;
                if ( (v27 & 1) != 0 )
                  goto LABEL_23;
                do
                {
                  v10 = (unsigned int)(v10 + 1);
                  v27 >>= 1;
                }
                while ( (v27 & 1) == 0 );
                if ( (unsigned int)v10 < 6 )
LABEL_23:
                  v9 *= v34[v10];
              }
              else
              {
                v9 = 0;
              }
              v25 = *(_DWORD *)(v24 + 444);
              if ( !v25 )
                goto LABEL_28;
            }
            else
            {
              if ( !v25 )
              {
                v9 = 32 * *(_DWORD *)(v24 + 436);
LABEL_28:
                a3[16] += v9;
                goto LABEL_39;
              }
              if ( v25 == 3 )
              {
                v28 = *(_BYTE *)(v24 + 430);
                v10 = 0LL;
                if ( (v28 & 1) != 0 )
                  goto LABEL_33;
                do
                {
                  v10 = (unsigned int)(v10 + 1);
                  v28 >>= 1;
                }
                while ( (v28 & 1) == 0 );
                if ( (unsigned int)v10 < 6 )
LABEL_33:
                  v9 = *(_DWORD *)(v24 + 436) * v35[v10];
                v25 = *(_DWORD *)(v24 + 444);
              }
              else
              {
                v9 = 0;
              }
            }
            if ( v25 == 3 && (unsigned int)v10 < 6 )
              a3[v10 + 10] += v9;
          }
        }
      }
    }
LABEL_39:
    v21 = (_QWORD *)*v21;
  }
  while ( v21 != (_QWORD *)(a2 + 176) );
  v15 = a3[1];
LABEL_41:
  *a5 = v15;
  USBPORT_DereferenceDeviceHandle(v13, (struct _KEVENT *)a2, a1, 0x49504447u, 0);
  v29 = *(_QWORD *)(v13 + 64);
  if ( *(_QWORD *)(v29 + 40) )
  {
    v30 = *(_QWORD *)(v29 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
    *(_DWORD *)v30 = 1986284373;
    *(_QWORD *)(v30 + 8) = a2;
    *(_QWORD *)(v30 + 16) = 0LL;
    *(_QWORD *)(v30 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v29 + 1576), 16, 1, 0);
  return 0LL;
}
