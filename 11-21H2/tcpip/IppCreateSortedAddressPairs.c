/*
 * XREFs of IppCreateSortedAddressPairs @ 0x1C0054F58
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppEvaluateSortInformation @ 0x1C0054060 (IppEvaluateSortInformation.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C018F230 (IppDetermineLinkLocalScopeId.c)
 *     IppDetermineSiteLocalScopeId @ 0x1C018F3E4 (IppDetermineSiteLocalScopeId.c)
 *     IppTraceSortedAddressPairs @ 0x1C018F470 (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairs(
        int *a1,
        PVOID *a2,
        _DWORD *a3,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *a4,
        unsigned int a5,
        _QWORD *a6,
        unsigned int *a7)
{
  unsigned int v7; // esi
  __int64 v9; // r15
  _DWORD *v10; // rax
  _DWORD *v11; // r13
  unsigned int i; // ecx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v13; // edi
  char v14; // r14
  char v15; // dl
  unsigned int v16; // r8d
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v17; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v18; // ebx
  _DWORD *v19; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v20; // rdx
  unsigned int v21; // r12d
  __int64 v22; // rcx
  bool v23; // zf
  unsigned int *v24; // r12
  __int64 v25; // rdi
  unsigned __int64 v26; // rax
  void *v27; // rax
  PVOID v28; // rbp
  __int64 v29; // rbx
  PVOID v30; // r13
  __int64 v31; // r14
  __int64 v32; // r15
  __int64 v33; // r8
  int v34; // r14d
  __int64 v35; // rax
  void *v36; // rbx
  _QWORD *v37; // rcx
  _OWORD *v38; // rdx
  __int64 *v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int128 v42; // xmm0
  __int64 *v43; // rcx
  _QWORD *v44; // rdx
  __int64 v45; // rax
  char v47; // cl
  char v48; // al
  unsigned int NumOfElements; // [rsp+40h] [rbp-78h]
  int NumOfElements_4; // [rsp+44h] [rbp-74h] BYREF
  PVOID P; // [rsp+48h] [rbp-70h]
  PVOID Pool2; // [rsp+50h] [rbp-68h]
  PVOID Context; // [rsp+58h] [rbp-60h] BYREF
  _DWORD *v54; // [rsp+60h] [rbp-58h]

  v7 = 0;
  Context = 0LL;
  NumOfElements_4 = 0;
  if ( *a2 || *a3 )
    return 3221225474LL;
  *a6 = 0LL;
  *a7 = 0;
  if ( !a5 )
    return 0LL;
  v9 = a5;
  if ( 28 * (unsigned __int64)a5 > 0xFFFFFFFF || (Pool2 = (PVOID)ExAllocatePool2(64LL, 28 * a5, 1935765577LL)) == 0LL )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        a3,
        L"source address list for sorting (IPNG)");
    return 3221225626LL;
  }
  if ( 8 * (unsigned __int64)a5 > 0xFFFFFFFF
    || (v10 = (_DWORD *)ExAllocatePool2(64LL, 8 * a5, 1935765577LL), v54 = v10, (v11 = v10) == 0LL) )
  {
    v7 = -1073741670;
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        a3,
        L"address pair indices for sorting (IPNG)");
    goto LABEL_51;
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
  v17 = a4 + 2;
  do
  {
    if ( *(_BYTE *)v17 == 0xFE )
    {
      v47 = *((_BYTE *)v17 + 1) & 0xC0;
      if ( v47 == -64 )
      {
        if ( !*(_DWORD *)&v17[4] )
          v15 = 1;
      }
      else if ( v47 == (char)0x80 && !*(_DWORD *)&v17[4] )
      {
        v14 = 1;
      }
    }
    if ( v15 && v14 )
      break;
    ++v16;
    v17 += 7;
  }
  while ( v16 < a5 );
  v18 = scopeid_unspecified.0;
  if ( v15 )
    v18 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineSiteLocalScopeId(
                                                                                            a1,
                                                                                            a5);
  if ( v14 )
    v13 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineLinkLocalScopeId(
                                                                                            a1,
                                                                                            a5,
                                                                                            a4);
  v19 = v11 + 1;
  v20 = a4 + 6;
  v21 = 0;
  do
  {
    if ( *(_DWORD *)v20 || v20[-4] != 0xFE )
      goto LABEL_21;
    v48 = *((_BYTE *)&v20[-4] + 1) & 0xC0;
    if ( v48 == (char)0x80 )
    {
      if ( v13 )
      {
        *v20 = v13;
LABEL_21:
        v22 = v21++;
        v11[2 * v22 + 1] = *v19;
      }
    }
    else
    {
      if ( v48 != -64 )
        goto LABEL_21;
      if ( v18 )
      {
        *v20 = v18;
        goto LABEL_21;
      }
    }
    v20 += 7;
    v19 += 2;
    --v9;
  }
  while ( v9 );
  NumOfElements = v21;
  v23 = v21 == 0;
  v24 = v11 + 1;
  if ( v23 )
  {
LABEL_50:
    ExFreePoolWithTag(v11, 0);
LABEL_51:
    ExFreePoolWithTag(Pool2, 0);
    return v7;
  }
  v25 = NumOfElements;
  v26 = 36LL * NumOfElements;
  if ( v26 > 0xFFFFFFFF
    || (v27 = (void *)ExAllocatePool2(64LL, (unsigned int)v26, 1935765577LL), P = v27, (v28 = v27) == 0LL) )
  {
    v7 = -1073741670;
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v19,
        L"sort information (IPNG)");
    goto LABEL_50;
  }
  if ( !NumOfElements )
    goto LABEL_49;
  v29 = (__int64)v11;
  v30 = Pool2;
  v31 = (__int64)v27;
  v32 = NumOfElements;
  do
  {
    IppEvaluateSortInformation(a1, (__int64 *)&Context, &a4[7 * *v24], (__int64)v30, &NumOfElements_4, v29, v31);
    v31 += 36LL;
    v24 += 2;
    v29 += 8LL;
    --v32;
  }
  while ( v32 );
  v7 = 0;
  v28 = P;
  v11 = v54;
  if ( Context )
  {
    if ( *((int *)Context + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  }
  v34 = NumOfElements_4;
  if ( !NumOfElements_4 )
  {
LABEL_49:
    ExFreePoolWithTag(v28, 0);
    goto LABEL_50;
  }
  if ( 44 * (unsigned __int64)NumOfElements > 0xFFFFFFFF
    || (v35 = ExAllocatePool2(64LL, 44 * NumOfElements, 1935765577LL), (v36 = (void *)v35) == 0LL) )
  {
    v7 = -1073741670;
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v33,
        L"qsort array (IPNG)");
    goto LABEL_49;
  }
  v37 = (_QWORD *)v35;
  v38 = v28;
  v39 = (__int64 *)v11;
  v40 = NumOfElements;
  do
  {
    v41 = *v39++;
    *v37 = v41;
    v37 = (_QWORD *)((char *)v37 + 44);
    v42 = *v38;
    v38 = (_OWORD *)((char *)v38 + 36);
    *(_OWORD *)((char *)v37 - 36) = v42;
    *(_OWORD *)((char *)v37 - 20) = *(_OWORD *)((char *)v38 - 20);
    *((_DWORD *)v37 - 1) = *((_DWORD *)v38 - 1);
    --v40;
  }
  while ( v40 );
  qsort(v36, NumOfElements, 0x2CuLL, IppCompareSortAddressInfoQSortProc);
  v43 = (__int64 *)v36;
  v44 = v11;
  do
  {
    v45 = *v43;
    v43 = (__int64 *)((char *)v43 + 44);
    *v44++ = v45;
    --v25;
  }
  while ( v25 );
  if ( (byte_1C0219085 & 0x20) != 0 )
    IppTraceSortedAddressPairs((_DWORD)Pool2, (_DWORD)a4, (_DWORD)v36, (_DWORD)v11, NumOfElements, 0);
  ExFreePoolWithTag(v36, 0);
  ExFreePoolWithTag(v28, 0);
  *a2 = Pool2;
  *a3 = v34;
  *a6 = v11;
  *a7 = NumOfElements;
  return 0LL;
}
