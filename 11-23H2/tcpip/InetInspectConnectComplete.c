/*
 * XREFs of InetInspectConnectComplete @ 0x1C013DCE0
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 * Callees:
 *     WfpAleAuthorizeConnectComplete @ 0x1C0026658 (WfpAleAuthorizeConnectComplete.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectConnectComplete(
        __int64 a1,
        KSPIN_LOCK *a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        int a6,
        __int64 a7,
        _BYTE *a8)
{
  __int64 result; // rax
  int **v13; // rax
  int *v14; // rbx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  _QWORD *v18; // rax
  __int64 DpcTimeCount; // rcx
  unsigned int v20; // edi
  _DWORD *v21; // rbx
  ULONG v22; // ecx
  __int64 v23; // rax
  __int64 v24; // [rsp+30h] [rbp-50h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+40h] [rbp-40h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v26; // [rsp+58h] [rbp-28h] BYREF

  result = (unsigned int)a6;
  if ( a6 < 0 )
    return result;
  v13 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v14 = *v13;
  v15 = **v13;
  if ( !v15 )
  {
    *v14 = 3;
    v18 = v14 + 14;
    *(_OWORD *)(v14 + 14) = 0LL;
    *(_OWORD *)(v14 + 18) = 0LL;
    *(_OWORD *)(v14 + 22) = 0LL;
    *(_OWORD *)(v14 + 2) = 0LL;
    *(_OWORD *)(v14 + 6) = 0LL;
    *(_OWORD *)(v14 + 10) = 0LL;
    v14[26] = 1;
LABEL_10:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_11;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      if ( v17 != 1 )
        goto LABEL_12;
      ++v14[26];
      v18 = v14 + 14;
    }
    else
    {
      v18 = v14 + 4;
    }
    goto LABEL_10;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v18 = v14 + 8;
LABEL_11:
  *v18 = DpcTimeCount;
LABEL_12:
  v20 = WfpAleAuthorizeConnectComplete(a2, *(_QWORD *)a3, a4, *(unsigned int **)(a3 + 16), a5, *(_DWORD *)(a3 + 8), a8);
  v21 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  switch ( *v21 )
  {
    case 1:
      memset(&v26, 0, sizeof(v26));
      KeQueryDpcWatchdogInformation(&v26);
      v22 = v26.DpcTimeCount;
      v23 = 8LL;
      goto LABEL_20;
    case 2:
      v23 = 4LL;
      v22 = MEMORY[0xFFFFF78000000008];
LABEL_20:
      v21[v23 + 2] += v22 - v21[v23];
      break;
    case 3:
      --v21[26];
      v22 = MEMORY[0xFFFFF78000000008];
      if ( !v21[26] )
        *v21 = 0;
      v23 = 14LL;
      goto LABEL_20;
  }
  if ( dword_1C021B774 )
  {
    if ( (byte_1C022270C & 4) != 0 )
    {
      *(_OWORD *)&WatchdogInformation.DpcTimeLimit = (unsigned __int64)a1;
      LODWORD(v24) = (v20 & 0x80000000) == 0;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&WatchdogInformation,
        a1,
        (char)a2,
        13,
        v24,
        v20);
    }
  }
  return v20;
}
