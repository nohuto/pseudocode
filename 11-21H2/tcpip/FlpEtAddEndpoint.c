/*
 * XREFs of FlpEtAddEndpoint @ 0x1C009FF0C
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1C009FDC0 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     FlTunnelNotifyChange @ 0x1C00A004C (FlTunnelNotifyChange.c)
 */

__int64 __fastcall FlpEtAddEndpoint(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // edi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+3Ch] [rbp-24h]
  _DWORD v17[2]; // [rsp+40h] [rbp-20h] BYREF
  int *v18; // [rsp+48h] [rbp-18h]
  int v19; // [rsp+50h] [rbp-10h]
  int v20; // [rsp+54h] [rbp-Ch]
  __int64 v21; // [rsp+98h] [rbp+38h] BYREF

  v21 = 0LL;
  v16 = 0;
  v15 = 0;
  v14 = 1LL;
  v6 = ExAllocatePool3(64LL, 40LL, 1735289926LL, &v14, 1);
  v7 = (_QWORD *)v6;
  if ( !v6 )
    return 8LL;
  v8 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(v6 + 24) = 0LL;
  *(_QWORD *)(v6 + 16) = v8;
  *(_DWORD *)(v6 + 32) = 2;
  if ( !RoReferenceEx((volatile signed __int32 *)(v6 + 32)) )
  {
    v10 = 8;
    goto LABEL_9;
  }
  v10 = FwpsRequestEndpointDeleteNotification0(
          FlpDeviceObject,
          *(_QWORD *)(a1 + 112),
          FlpEtEndpointDeleteNotification,
          v7,
          &v21);
  if ( v10 < 0 )
  {
LABEL_9:
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)v10;
  }
  v7[3] = v21;
  v11 = (_QWORD *)(a2 + 24);
  v12 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(v12 + 8) != a2 + 24 )
    __fastfail(3u);
  v7[1] = v11;
  *v7 = v12;
  *(_QWORD *)(v12 + 8) = v7;
  *v11 = v7;
  if ( _InterlockedIncrement(&Fl6tTunnelReadOnlyDynamic) == 1 )
  {
    v17[1] = 0;
    v20 = 0;
    v17[0] = 1;
    v18 = &Fl6tTunnelReadOnlyDynamic;
    v19 = 8;
    FlTunnelNotifyChange(v12, v9, v17);
  }
  *a3 = v7;
  return 0LL;
}
