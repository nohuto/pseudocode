/*
 * XREFs of FlpEtAddEndpoint
 * Callers:
 *     FlpEdgeTraversalCalloutClassify
 * Callees:
 *     FlTunnelNotifyChange
 *     RoReferenceEx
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
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v15[2]; // [rsp+40h] [rbp-20h] BYREF
  int *v16; // [rsp+48h] [rbp-18h]
  int v17; // [rsp+50h] [rbp-10h]
  int v18; // [rsp+54h] [rbp-Ch]
  __int64 v19; // [rsp+98h] [rbp+38h] BYREF

  v19 = 0LL;
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v6 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x28uLL, 'gnlF', &ExtendedParameters, 1u);
  if ( !v6 )
  {
    return 8LL;
  }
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
         (__int64)FlpDeviceObject,
         *(_QWORD *)(a1 + 112),
         (__int64)FlpEtEndpointDeleteNotification,
         (__int64)v6,
         (__int64)&v19);
  if ( v8 < 0 )
  {
    v13 = v8;
    goto LABEL_11;
  }
  v6[3] = v19;
  v10 = (_QWORD *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(v11 + 8) != a2 + 24 )
  {
    __fastfail(3u);
  }
  v6[1] = v10;
  *v6 = v11;
  *(_QWORD *)(v11 + 8) = v6;
  *v10 = v6;
  if ( _InterlockedIncrement(&Fl6tTunnelReadOnlyDynamic) == 1 )
  {
    v15[1] = 0;
    v18 = 0;
    v15[0] = 1;
    v16 = &Fl6tTunnelReadOnlyDynamic;
    v17 = 8;
    FlTunnelNotifyChange(v11, v9, (__int64)v15);
  }
  *a3 = v6;
  return 0LL;
}
