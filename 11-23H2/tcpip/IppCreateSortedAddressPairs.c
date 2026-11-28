/*
 * XREFs of IppCreateSortedAddressPairs @ 0x1C00718AC
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C00707A0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppEvaluateSortInformation @ 0x1C0071CC4 (IppEvaluateSortInformation.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C019D2F0 (IppDetermineLinkLocalScopeId.c)
 *     IppDetermineSiteLocalScopeId @ 0x1C019D49C (IppDetermineSiteLocalScopeId.c)
 *     IppTraceSortedAddressPairs @ 0x1C019D528 (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairs(
        __int64 a1,
        PVOID *a2,
        _DWORD *a3,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *a4,
        unsigned int a5,
        _QWORD *a6,
        unsigned int *a7)
{
  unsigned int v7; // esi
  __int64 v9; // r12
  _DWORD *v10; // rax
  _DWORD *v11; // r13
  unsigned int i; // ecx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v13; // edi
  char v14; // r14
  char v15; // r9
  unsigned int v16; // r15d
  unsigned int v17; // r10d
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v18; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v19; // ebx
  _DWORD *v20; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v21; // rdx
  __int64 v22; // rcx
  size_t v23; // rdi
  unsigned __int64 v24; // rax
  void *v25; // rax
  _DWORD *v26; // rbx
  __int64 v27; // r14
  int v28; // r13d
  __int64 v29; // r15
  __int64 v30; // r12
  __int64 v31; // r8
  PVOID v32; // rbp
  int v33; // r14d
  __int64 v34; // rax
  void *v35; // rbx
  _QWORD *v36; // rcx
  _OWORD *v37; // rdx
  __int64 *v38; // r8
  size_t v39; // r9
  __int64 v40; // rax
  __int128 v41; // xmm0
  __int64 *v42; // rcx
  _QWORD *v43; // rdx
  __int64 v44; // rax
  unsigned int v46; // [rsp+40h] [rbp-78h]
  int v47; // [rsp+44h] [rbp-74h] BYREF
  PVOID P; // [rsp+48h] [rbp-70h]
  PVOID Pool2; // [rsp+50h] [rbp-68h]
  PVOID Context; // [rsp+58h] [rbp-60h] BYREF
  _DWORD *v51; // [rsp+60h] [rbp-58h]
  _DWORD *v54; // [rsp+D0h] [rbp+18h]

  v54 = a3;
  v7 = 0;
  Context = 0LL;
  v47 = 0;
  if ( *a2 || *a3 )
    return 3221225474LL;
  *a6 = 0LL;
  *a7 = 0;
  if ( !a5 )
    return 0LL;
  v9 = a5;
  if ( 28 * (unsigned __int64)a5 > 0xFFFFFFFF || (Pool2 = (PVOID)ExAllocatePool2(64LL, 28 * a5, 1935765577LL)) == 0LL )
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        a3,
        L"source address list for sorting (IPNG)");
    return 3221225626LL;
  }
  if ( 8 * (unsigned __int64)a5 > 0xFFFFFFFF
    || (v10 = (_DWORD *)ExAllocatePool2(64LL, 8 * a5, 1935765577LL), v51 = v10, (v11 = v10) == 0LL) )
  {
    v7 = -1073741670;
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        a3,
        L"address pair indices for sorting (IPNG)");
    goto LABEL_50;
  }
  for ( i = 0; i < a5; ++i )
  {
    v10[1] = i;
    *v10 = -1;
    v10 += 2;
  }
  v13 = scopeid_unspecified.0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = a4 + 2;
  do
  {
    LOBYTE(a3) = *(_BYTE *)v18;
    if ( *(_BYTE *)v18 == 0xFE )
    {
      if ( (*((_BYTE *)v18 + 1) & 0xC0) == 0xC0 )
      {
        if ( !*(_DWORD *)&v18[4] )
          v15 = 1;
      }
      else if ( (*((_BYTE *)v18 + 1) & 0xC0) == 0x80 && !*(_DWORD *)&v18[4] )
      {
        v14 = 1;
      }
    }
    if ( v15 && v14 )
      break;
    ++v17;
    v18 += 7;
  }
  while ( v17 < a5 );
  v19 = scopeid_unspecified.0;
  if ( v15 )
    v19 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineSiteLocalScopeId(
                                                                                            a1,
                                                                                            a5,
                                                                                            a4);
  if ( v14 )
    v13 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineLinkLocalScopeId(
                                                                                            a1,
                                                                                            a5,
                                                                                            a4);
  v20 = v11 + 1;
  v21 = a4 + 6;
  do
  {
    if ( *v21 )
      goto LABEL_21;
    LOBYTE(a3) = v21[-4];
    if ( (_BYTE)a3 != 0xFE )
      goto LABEL_21;
    if ( (*((_BYTE *)&v21[-4] + 1) & 0xC0) == 0x80 )
    {
      if ( v13 )
      {
        *v21 = v13;
LABEL_21:
        v22 = v16++;
        v11[2 * v22 + 1] = *v20;
      }
    }
    else
    {
      if ( (*((_BYTE *)&v21[-4] + 1) & 0xC0) != 0xC0 )
        goto LABEL_21;
      if ( v19 )
      {
        *v21 = v19;
        goto LABEL_21;
      }
    }
    v21 += 7;
    v20 += 2;
    --v9;
  }
  while ( v9 );
  v46 = v16;
  if ( !v16 )
  {
LABEL_49:
    ExFreePoolWithTag(v11, 0);
LABEL_50:
    ExFreePoolWithTag(Pool2, 0);
    return v7;
  }
  v23 = v16;
  v24 = 36LL * v16;
  if ( v24 > 0xFFFFFFFF || (v25 = (void *)ExAllocatePool2(64LL, (unsigned int)v24, 1935765577LL), (P = v25) == 0LL) )
  {
    v7 = -1073741670;
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        a3,
        L"sort information (IPNG)");
    goto LABEL_49;
  }
  v26 = v11 + 1;
  v27 = (__int64)v11;
  v28 = (int)Pool2;
  v29 = (__int64)v25;
  v30 = (unsigned int)v23;
  do
  {
    IppEvaluateSortInformation(a1, (unsigned int)&Context, (_DWORD)a4 + 28 * *v26, v28, (__int64)&v47, v27, v29);
    v29 += 36LL;
    v26 += 2;
    v27 += 8LL;
    --v30;
  }
  while ( v30 );
  v7 = 0;
  v32 = P;
  v11 = v51;
  if ( Context )
  {
    if ( *((int *)Context + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  }
  v33 = v47;
  if ( !v47 )
  {
LABEL_48:
    ExFreePoolWithTag(v32, 0);
    goto LABEL_49;
  }
  if ( 44 * v23 > 0xFFFFFFFF
    || (v34 = ExAllocatePool2(64LL, (unsigned int)(44 * v23), 1935765577LL), (v35 = (void *)v34) == 0LL) )
  {
    v7 = -1073741670;
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v31,
        L"qsort array (IPNG)");
    goto LABEL_48;
  }
  v36 = (_QWORD *)v34;
  v37 = v32;
  v38 = (__int64 *)v11;
  v39 = v23;
  do
  {
    v40 = *v38++;
    *v36 = v40;
    v36 = (_QWORD *)((char *)v36 + 44);
    v41 = *v37;
    v37 = (_OWORD *)((char *)v37 + 36);
    *(_OWORD *)((char *)v36 - 36) = v41;
    *(_OWORD *)((char *)v36 - 20) = *(_OWORD *)((char *)v37 - 20);
    *((_DWORD *)v36 - 1) = *((_DWORD *)v37 - 1);
    --v39;
  }
  while ( v39 );
  qsort(v35, v23, 0x2CuLL, IppCompareSortAddressInfoQSortProc);
  v42 = (__int64 *)v35;
  v43 = v11;
  do
  {
    v44 = *v42;
    v42 = (__int64 *)((char *)v42 + 44);
    *v43++ = v44;
    --v23;
  }
  while ( v23 );
  if ( (byte_1C0222705 & 0x20) != 0 )
    IppTraceSortedAddressPairs((_DWORD)Pool2, (_DWORD)a4, (_DWORD)v35, (_DWORD)v11, v46, 0);
  ExFreePoolWithTag(v35, 0);
  ExFreePoolWithTag(v32, 0);
  *a2 = Pool2;
  *v54 = v33;
  *a6 = v11;
  *a7 = v46;
  return 0LL;
}
