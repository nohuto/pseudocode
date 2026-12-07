/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     GetImageTuple
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  KIRQL v2; // al
  __int64 *v3; // rcx
  KIRQL v4; // r14
  __int64 *v5; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  int ImageTuple; // eax
  __int64 v12; // r10
  __int64 v13; // r15
  int v14; // r12d
  unsigned int v15; // ebx
  unsigned int v16; // eax
  int v17; // edi
  const CHAR *v18; // r13
  __int64 v19; // r14
  const CHAR *v20; // rdx
  KIRQL CurrentIrql; // al
  unsigned int v22; // edi
  const GUID *v23; // r8
  ULONG v24; // r10d
  KIRQL v25; // al
  __int64 *v26; // rcx
  __int64 v27; // [rsp+48h] [rbp-C0h]
  unsigned int v28; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v30; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v31; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-A0h] BYREF
  int v33; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v34; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v35; // [rsp+74h] [rbp-94h] BYREF
  _DWORD v36[4]; // [rsp+78h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+88h] [rbp-80h] BYREF
  _DWORD *v38; // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-58h]
  int *v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  int *v42; // [rsp+C8h] [rbp-40h]
  __int64 v43; // [rsp+D0h] [rbp-38h]
  int *v44; // [rsp+D8h] [rbp-30h]
  __int64 v45; // [rsp+E0h] [rbp-28h]
  char v46[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v47; // [rsp+F8h] [rbp-10h]
  __int64 v48; // [rsp+100h] [rbp-8h]
  int *v49; // [rsp+108h] [rbp+0h]
  __int64 v50; // [rsp+110h] [rbp+8h]
  int *v51; // [rsp+118h] [rbp+10h]
  __int64 v52; // [rsp+120h] [rbp+18h]
  _EVENT_DATA_DESCRIPTOR v53; // [rsp+128h] [rbp+20h] BYREF
  unsigned int *v54; // [rsp+148h] [rbp+40h]
  __int64 v55; // [rsp+150h] [rbp+48h]
  int *v56; // [rsp+158h] [rbp+50h]
  __int64 v57; // [rsp+160h] [rbp+58h]
  int *v58; // [rsp+168h] [rbp+60h]
  __int64 v59; // [rsp+170h] [rbp+68h]
  int *v60; // [rsp+178h] [rbp+70h]
  __int64 v61; // [rsp+180h] [rbp+78h]
  char v62[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v63; // [rsp+198h] [rbp+90h]
  __int64 v64; // [rsp+1A0h] [rbp+98h]
  int *v65; // [rsp+1A8h] [rbp+A0h]
  __int64 v66; // [rsp+1B0h] [rbp+A8h]
  _DWORD *v67; // [rsp+1B8h] [rbp+B0h]
  int v68; // [rsp+1C0h] [rbp+B8h]
  int v69; // [rsp+1C4h] [rbp+BCh]
  char v70[16]; // [rsp+1C8h] [rbp+C0h] BYREF

  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    return;
  }
  v2 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v3 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v4 = v2;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v5 = Pool2;
    if ( !Pool2 )
    {
LABEL_35:
      KeReleaseSpinLock(&g_AssertSpinLock, v4);
      return;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v5[2] = 0LL;
    *((_DWORD *)v5 + 6) = 0;
    v5[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                         * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                  * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v8 = v5 + 4;
    v9 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v8 = g_MicrosoftTelemetryAssertsTriggeredList;
    v5[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v9 + 8) = v8;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v5 + 4);
  }
  else
  {
    while ( 1 )
    {
      v5 = v3 - 4;
      if ( *(v3 - 4) == a1 )
      {
        break;
      }
      v3 = (__int64 *)*v3;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v3 )
      {
        goto LABEL_5;
      }
    }
  }
  ++*((_DWORD *)v5 + 4);
  ++*((_DWORD *)v5 + 5);
  v10 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v29 = 0;
  v28 = 0;
  if ( (unsigned __int64)(v10 / 10000 - v5[1]) <= 0xEA60 )
  {
    goto LABEL_35;
  }
  ImageTuple = GetImageTuple(v10, &v29, &v28);
  v13 = v28;
  v14 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)v28 > 0x1C0000000LL
    && a1 <= 0x1C0000000LL + (unsigned __int64)v28 )
  {
    v15 = a1 - 0xC0000000;
  }
  else
  {
    v15 = 0;
  }
  v28 = *((_DWORD *)v5 + 4);
  v16 = *((_DWORD *)v5 + 5);
  v5[1] = v12;
  v17 = *((_DWORD *)v5 + 6);
  v30 = v16;
  KeReleaseSpinLock(&g_AssertSpinLock, v4);
  v18 = "<unknown>";
  v19 = v29;
  if ( (unsigned int)dword_1C010B040 > 5 && tlgKeywordOn((__int64)&dword_1C010B040, 0x400000000000LL) )
  {
    v29 = 10;
    v54 = &v29;
    v20 = "<unknown>";
    v55 = 4LL;
    v56 = (int *)&v31;
    v31 = v15;
    v57 = 4LL;
    v58 = (int *)&v32;
    v59 = 4LL;
    v32 = v14 != 0 ? v19 : 0;
    v61 = 4LL;
    v60 = &v33;
    v33 = v14 != 0 ? v13 : 0;
    if ( g_ModuleName )
    {
      v20 = (const CHAR *)g_ModuleName;
    }
    tlgCreate1Sz_char((__int64)v62, v20);
    v63 = (int *)&v34;
    v35 = v30;
    v65 = (int *)&v35;
    v34 = v28;
    v64 = 4LL;
    v66 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v69 = 0;
    v36[0] = CurrentIrql;
    v67 = v36;
    v68 = 4;
    tlgCreate1Sz_char((__int64)v70, "<unknown>");
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C010B040,
      (unsigned __int8 *)dword_1C00DFCE4,
      0LL,
      0LL,
      0xBu,
      &v53);
  }
  if ( dword_1C010B078 && !v17 && !KeGetCurrentIrql() )
  {
    LODWORD(v27) = 0;
    v22 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v15, g_ModuleName, v19, v13, 0LL, 0LL, v27);
    if ( (unsigned int)dword_1C010B040 > 5 && tlgKeywordOn((__int64)&dword_1C010B040, 0x400000000000LL) )
    {
      v39 = 4LL;
      v38 = v36;
      v36[0] = 10;
      v40 = (int *)&v35;
      v35 = v15;
      v41 = 4LL;
      v42 = (int *)&v34;
      v43 = 4LL;
      v34 = v14 != 0 ? v19 : 0;
      v45 = 4LL;
      v33 = v14 != 0 ? v13 : 0;
      v44 = &v33;
      if ( g_ModuleName )
      {
        v18 = (const CHAR *)g_ModuleName;
      }
      tlgCreate1Sz_char((__int64)v46, v18);
      v32 = v28;
      v48 = 4LL;
      v47 = (int *)&v32;
      v31 = v30;
      v49 = (int *)&v31;
      v51 = (int *)&v30;
      v50 = 4LL;
      v30 = v22;
      v52 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C010B040,
        (unsigned __int8 *)dword_1C00DFD51,
        v23,
        0LL,
        v24,
        &v37);
    }
    if ( !v22 )
    {
      v25 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v26 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v4 = v25;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v26 - 4) != a1 )
        {
          v26 = (__int64 *)*v26;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v26 )
          {
            goto LABEL_35;
          }
        }
        ++*((_DWORD *)v26 - 2);
      }
      goto LABEL_35;
    }
  }
}
