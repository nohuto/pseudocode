/*
 * XREFs of IppBatchSendPacket @ 0x1C018373C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C008BC44 (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetMtuFromNextHop @ 0x1C017A824 (IppGetMtuFromNextHop.c)
 *     IppBatchDpcSendWorker @ 0x1C01834E0 (IppBatchDpcSendWorker.c)
 *     IpSecGetSessionInformation @ 0x1C0250484 (IpSecGetSessionInformation.c)
 */

__int64 __fastcall IppBatchSendPacket(__int64 a1, char a2, char a3, char a4)
{
  __int64 v4; // r10
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned int v8; // r11d
  char v9; // r15
  unsigned __int16 *v10; // r12
  __int64 v12; // r13
  __int64 v13; // rdi
  int v14; // esi
  __int64 v15; // rax
  int MtuFromNextHop; // eax
  __int64 result; // rax
  char *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rax
  _DWORD *v25; // rbx
  int v26; // [rsp+28h] [rbp-59h]
  int v27; // [rsp+30h] [rbp-51h]
  char v28; // [rsp+68h] [rbp-19h]
  unsigned int v30; // [rsp+6Ch] [rbp-15h] BYREF
  _BYTE v31[4]; // [rsp+70h] [rbp-11h] BYREF
  char v32; // [rsp+74h] [rbp-Dh] BYREF
  __int128 v33; // [rsp+80h] [rbp-1h] BYREF
  __int128 v34; // [rsp+90h] [rbp+Fh]
  __int64 v35; // [rsp+A0h] [rbp+1Fh]
  int v36; // [rsp+A8h] [rbp+27h]

  v4 = *(_QWORD *)(a1 + 208);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v28 = a4;
  v10 = *(unsigned __int16 **)(v4 + 8);
  v12 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
  if ( !IppBatchPerProcState )
    return 3221225626LL;
  if ( *(_DWORD *)v4 != 1701736521
    || *(unsigned __int16 **)(*(_QWORD *)(a1 + 216) + 8LL) != v10
    || *(_DWORD *)(a1 + 248) != 1 )
  {
    return 3221225659LL;
  }
  v13 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  if ( !a2 )
  {
LABEL_25:
    if ( *(int **)(*(_QWORD *)(a1 + 192) + 40LL) == &Ipv4Global )
      v25 = *(_DWORD **)(v13 + 80);
    else
      v25 = *(_DWORD **)(v13 + 88);
    if ( a4 || *v25 >= (unsigned int)IppMaxBatchSize )
    {
      IppBatchDpcSendWorker(v13);
    }
    else if ( !*(_BYTE *)v13 && !a3 )
    {
      KeInsertQueueDpc((PRKDPC)(v13 + 8), 0LL, 0LL);
      *(_BYTE *)v13 = 1;
    }
    ++*v25;
    return 0LL;
  }
  if ( (*(_DWORD *)(v6 + 136) & 0x400000) == 0 )
  {
LABEL_16:
    LOBYTE(v27) = 0;
    LOBYTE(v26) = 1;
    v20 = NetioAllocateAndReferenceVacantNetBufferList(v6, v7, v8, 0LL, v26, v27);
    v22 = v20;
    if ( !v20 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v21,
          L"NBL clone for send batching (IPNG)");
      return 3221225626LL;
    }
    IppCopyNetBufferListInfo(v20, v6);
    LOBYTE(v23) = 1;
    NetioDereferenceNetBufferList(v6, v23);
    a4 = v28;
    *(_QWORD *)(a1 + 8) = v22;
    if ( v9 )
    {
      v24 = *(_QWORD *)(a1 + 200);
      if ( v24 )
      {
        *(_QWORD *)(v22 + 208) = *(unsigned int *)(v24 + 12);
        *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 184LL);
      }
      else
      {
        *(_QWORD *)(v22 + 208) = 0LL;
        *(_DWORD *)(a1 + 100) = 0;
      }
    }
    goto LABEL_25;
  }
  v30 = 0;
  v35 = 0LL;
  v36 = 0;
  v14 = 0;
  v15 = *(_QWORD *)(a1 + 200);
  v33 = 0LL;
  v34 = 0LL;
  if ( v15 )
    MtuFromNextHop = *(_DWORD *)(v15 + 92);
  else
    MtuFromNextHop = IppGetMtuFromNextHop(v4);
  result = IpSecGetSessionInformation(
             v6,
             a1,
             *(_DWORD *)(a1 + 32),
             0,
             (_BYTE)v7,
             (__int64)v10,
             MtuFromNextHop,
             v4,
             (__int64)&v33,
             (__int64)&v30,
             (__int64)v31);
  if ( (int)result >= 0 && (_DWORD)result != 259 )
  {
    if ( v30 )
    {
      v18 = &v32;
      v19 = v30;
      do
      {
        v14 += *(_DWORD *)v18;
        v18 += 8;
        --v19;
      }
      while ( v19 );
    }
    v8 = v34;
    v7 = v14 + v10[65] + (unsigned int)*(unsigned __int16 *)(v12 + 40);
    v9 = BYTE12(v34);
    goto LABEL_16;
  }
  return result;
}
