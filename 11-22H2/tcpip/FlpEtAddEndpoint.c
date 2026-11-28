/*
 * XREFs of FlpEtAddEndpoint @ 0x1C0083CA8
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1C0083850 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     FlTunnelNotifyChange @ 0x1C0083DE8 (FlTunnelNotifyChange.c)
 */

__int64 __fastcall FlpEtAddEndpoint(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  unsigned int v13; // edi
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
  v6 = (_QWORD *)ExAllocatePool3(64LL, 40LL, 1735289926LL, &v14, 1);
  if ( !v6 )
    return 8LL;
  v7 = *(_QWORD *)(a1 + 112);
  v6[3] = 0LL;
  v6[2] = v7;
  *((_DWORD *)v6 + 8) = 2;
  if ( !RoReferenceEx((volatile signed __int32 *)v6 + 8) )
  {
    v13 = 8;
LABEL_11:
    ExFreePoolWithTag(v6, 0);
    return v13;
  }
  v8 = FwpsRequestEndpointDeleteNotification0(
         FlpDeviceObject,
         *(_QWORD *)(a1 + 112),
         FlpEtEndpointDeleteNotification,
         v6,
         &v21);
  if ( v8 < 0 )
  {
    v13 = v8;
    goto LABEL_11;
  }
  v6[3] = v21;
  v10 = (_QWORD *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(v11 + 8) != a2 + 24 )
    __fastfail(3u);
  v6[1] = v10;
  *v6 = v11;
  *(_QWORD *)(v11 + 8) = v6;
  *v10 = v6;
  if ( _InterlockedIncrement(&Fl6tTunnelReadOnlyDynamic) == 1 )
  {
    v17[1] = 0;
    v20 = 0;
    v17[0] = 1;
    v18 = &Fl6tTunnelReadOnlyDynamic;
    v19 = 8;
    FlTunnelNotifyChange(v11, v9, v17);
  }
  *a3 = v6;
  return 0LL;
}
