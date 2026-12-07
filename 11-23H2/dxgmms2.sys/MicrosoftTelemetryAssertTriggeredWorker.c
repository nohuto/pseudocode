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
 *     TakeTelemetryAssertsLock
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  __int64 *v2; // rcx
  __int64 *v3; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  int ImageTuple; // eax
  __int64 v10; // r10
  __int64 v11; // r15
  int v12; // r14d
  unsigned int v13; // ebx
  unsigned int v14; // eax
  int v15; // r13d
  _FAST_MUTEX *v16; // rcx
  int v17; // edi
  KIRQL CurrentIrql; // al
  int v19; // edi
  const GUID *v20; // r8
  ULONG v21; // r10d
  __int64 *v22; // rcx
  __int64 v23; // [rsp+40h] [rbp-C0h]
  unsigned int v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v25; // [rsp+54h] [rbp-ACh] BYREF
  int v26; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+5Ch] [rbp-A4h] BYREF
  int v28; // [rsp+60h] [rbp-A0h] BYREF
  int v29; // [rsp+64h] [rbp-9Ch] BYREF
  int v30; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v31; // [rsp+6Ch] [rbp-94h] BYREF
  int v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v34; // [rsp+78h] [rbp-88h] BYREF
  int v35; // [rsp+7Ch] [rbp-84h] BYREF
  int v36; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v38; // [rsp+88h] [rbp-78h] BYREF
  int v39; // [rsp+8Ch] [rbp-74h] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+90h] [rbp-70h] BYREF
  int *v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  int *v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h]
  int *v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+D8h] [rbp-28h]
  int *v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  char v49[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  int *v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  int *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR v56; // [rsp+130h] [rbp+30h] BYREF
  int *v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+158h] [rbp+58h]
  int *v59; // [rsp+160h] [rbp+60h]
  __int64 v60; // [rsp+168h] [rbp+68h]
  int *v61; // [rsp+170h] [rbp+70h]
  __int64 v62; // [rsp+178h] [rbp+78h]
  int *v63; // [rsp+180h] [rbp+80h]
  __int64 v64; // [rsp+188h] [rbp+88h]
  char v65[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v66; // [rsp+1A0h] [rbp+A0h]
  __int64 v67; // [rsp+1A8h] [rbp+A8h]
  int *v68; // [rsp+1B0h] [rbp+B0h]
  __int64 v69; // [rsp+1B8h] [rbp+B8h]
  int *v70; // [rsp+1C0h] [rbp+C0h]
  int v71; // [rsp+1C8h] [rbp+C8h]
  int v72; // [rsp+1CCh] [rbp+CCh]
  char v73[16]; // [rsp+1D0h] [rbp+D0h] BYREF

  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) || (unsigned int)TakeTelemetryAssertsLock() )
  {
    return;
  }
  v2 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_6:
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v3 = Pool2;
    if ( !Pool2 )
    {
LABEL_33:
      ExReleaseFastMutex(g_AssertFastMutex);
      return;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    *((_DWORD *)v3 + 4) = 0;
    *((_DWORD *)v3 + 5) = 0;
    *((_DWORD *)v3 + 6) = 0;
    v3[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                         * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                  * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v6 = v3 + 4;
    v7 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v6 = g_MicrosoftTelemetryAssertsTriggeredList;
    v3[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v7 + 8) = v6;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v3 + 4);
  }
  else
  {
    while ( 1 )
    {
      v3 = v2 - 4;
      if ( *(v2 - 4) == a1 )
      {
        break;
      }
      v2 = (__int64 *)*v2;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v2 )
      {
        goto LABEL_6;
      }
    }
  }
  ++*((_DWORD *)v3 + 4);
  ++*((_DWORD *)v3 + 5);
  v25 = 0;
  v24 = 0;
  v8 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  if ( (unsigned __int64)(v8 / 10000 - v3[1]) <= 0xEA60 )
  {
    goto LABEL_33;
  }
  ImageTuple = GetImageTuple(v8, &v25, &v24);
  v11 = v24;
  v12 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)v24 > 0x1C0000000LL
    && a1 <= 0x1C0000000LL + (unsigned __int64)v24 )
  {
    v13 = a1 - 0xC0000000;
  }
  else
  {
    v13 = 0;
  }
  v14 = *((_DWORD *)v3 + 5);
  v15 = *((_DWORD *)v3 + 4);
  v16 = g_AssertFastMutex;
  v3[1] = v10;
  v17 = *((_DWORD *)v3 + 6);
  v24 = v14;
  ExReleaseFastMutex(v16);
  if ( (unsigned int)dword_1C0084040 > 5 && tlgKeywordOn((__int64)&dword_1C0084040, 0x400000000000LL) )
  {
    v26 = 10;
    v57 = &v26;
    v58 = 4LL;
    v59 = (int *)&v27;
    v27 = v13;
    v60 = 4LL;
    v61 = &v28;
    v28 = v12 != 0 ? v25 : 0;
    v62 = 4LL;
    v63 = &v29;
    v64 = 4LL;
    v29 = v12 != 0 ? v11 : 0;
    tlgCreate1Sz_char((__int64)v65, "<unknown>");
    v30 = v15;
    v66 = &v30;
    v31 = v24;
    v68 = (int *)&v31;
    v67 = 4LL;
    v69 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v72 = 0;
    v32 = CurrentIrql;
    v70 = &v32;
    v71 = 4;
    tlgCreate1Sz_char((__int64)v73, "<unknown>");
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C0084040,
      (unsigned __int8 *)dword_1C0057EAD,
      0LL,
      0LL,
      0xBu,
      &v56);
  }
  if ( dword_1C0084078 && !v17 && !KeGetCurrentIrql() )
  {
    LODWORD(v23) = 0;
    v19 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v13, 0LL, v25, v11, 0LL, 0LL, v23);
    if ( (unsigned int)dword_1C0084040 > 5 && tlgKeywordOn((__int64)&dword_1C0084040, 0x400000000000LL) )
    {
      v42 = 4LL;
      v41 = &v33;
      v33 = 10;
      v43 = (int *)&v34;
      v34 = v13;
      v44 = 4LL;
      v46 = 4LL;
      v45 = &v35;
      v35 = v12 != 0 ? v25 : 0;
      v48 = 4LL;
      v36 = v12 != 0 ? v11 : 0;
      v47 = &v36;
      tlgCreate1Sz_char((__int64)v49, "<unknown>");
      v37 = v15;
      v50 = &v37;
      v38 = v24;
      v51 = 4LL;
      v52 = (int *)&v38;
      v54 = &v39;
      v53 = 4LL;
      v39 = v19;
      v55 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0084040,
        (unsigned __int8 *)dword_1C0057F1A,
        v20,
        0LL,
        v21,
        &v40);
    }
    if ( !v19 && !(unsigned int)TakeTelemetryAssertsLock() )
    {
      v22 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v22 - 4) != a1 )
        {
          v22 = (__int64 *)*v22;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v22 )
          {
            goto LABEL_33;
          }
        }
        ++*((_DWORD *)v22 - 2);
      }
      goto LABEL_33;
    }
  }
}
