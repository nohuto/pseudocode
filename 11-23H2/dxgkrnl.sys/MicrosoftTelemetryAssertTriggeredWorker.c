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
  __int64 v11; // r14
  int v12; // r15d
  unsigned int v13; // ebx
  _FAST_MUTEX *v14; // rcx
  int v15; // eax
  int v16; // edi
  const CHAR *v17; // r13
  const CHAR *v18; // rdx
  KIRQL CurrentIrql; // al
  int v20; // edi
  const GUID *v21; // r8
  ULONG v22; // r10d
  __int64 *v23; // rcx
  __int64 v24; // [rsp+40h] [rbp-C0h]
  unsigned int v25; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v26; // [rsp+54h] [rbp-ACh] BYREF
  int v27; // [rsp+58h] [rbp-A8h]
  int v28; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v29; // [rsp+60h] [rbp-A0h] BYREF
  int v30; // [rsp+64h] [rbp-9Ch] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v32; // [rsp+6Ch] [rbp-94h] BYREF
  int v33; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+74h] [rbp-8Ch] BYREF
  int v35; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v36; // [rsp+7Ch] [rbp-84h] BYREF
  int v37; // [rsp+80h] [rbp-80h] BYREF
  int v38; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v39; // [rsp+88h] [rbp-78h] BYREF
  int v40; // [rsp+8Ch] [rbp-74h] BYREF
  int v41; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v42; // [rsp+A0h] [rbp-60h] BYREF
  int *v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h]
  int *v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+D8h] [rbp-28h]
  int *v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  int *v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h]
  char v51[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  int *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  int *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR v58; // [rsp+140h] [rbp+40h] BYREF
  int *v59; // [rsp+160h] [rbp+60h]
  __int64 v60; // [rsp+168h] [rbp+68h]
  int *v61; // [rsp+170h] [rbp+70h]
  __int64 v62; // [rsp+178h] [rbp+78h]
  int *v63; // [rsp+180h] [rbp+80h]
  __int64 v64; // [rsp+188h] [rbp+88h]
  int *v65; // [rsp+190h] [rbp+90h]
  __int64 v66; // [rsp+198h] [rbp+98h]
  char v67[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v68; // [rsp+1B0h] [rbp+B0h]
  __int64 v69; // [rsp+1B8h] [rbp+B8h]
  int *v70; // [rsp+1C0h] [rbp+C0h]
  __int64 v71; // [rsp+1C8h] [rbp+C8h]
  int *v72; // [rsp+1D0h] [rbp+D0h]
  int v73; // [rsp+1D8h] [rbp+D8h]
  int v74; // [rsp+1DCh] [rbp+DCh]
  char v75[16]; // [rsp+1E0h] [rbp+E0h] BYREF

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
LABEL_37:
      ExReleaseFastMutex((PFAST_MUTEX)g_AssertFastMutex);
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
  v26 = 0;
  v25 = 0;
  v8 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  if ( (unsigned __int64)(v8 / 10000 - v3[1]) <= 0xEA60 )
  {
    goto LABEL_37;
  }
  ImageTuple = GetImageTuple(v8, &v26, &v25);
  v11 = v25;
  v12 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)v25 > 0x1C0000000LL
    && a1 <= 0x1C0000000LL + (unsigned __int64)v25 )
  {
    v13 = a1 - 0xC0000000;
  }
  else
  {
    v13 = 0;
  }
  v14 = (_FAST_MUTEX *)g_AssertFastMutex;
  v25 = *((_DWORD *)v3 + 4);
  v15 = *((_DWORD *)v3 + 5);
  v3[1] = v10;
  v16 = *((_DWORD *)v3 + 6);
  v27 = v15;
  ExReleaseFastMutex(v14);
  v17 = "<unknown>";
  if ( (unsigned int)dword_1C0166040 > 5 && tlgKeywordOn((__int64)&dword_1C0166040, 0x400000000000LL) )
  {
    v28 = 10;
    v59 = &v28;
    v18 = "<unknown>";
    v60 = 4LL;
    v61 = (int *)&v29;
    v29 = v13;
    v62 = 4LL;
    v63 = &v30;
    v30 = v12 != 0 ? v26 : 0;
    v64 = 4LL;
    v65 = &v31;
    v31 = v12 != 0 ? v11 : 0;
    v66 = 4LL;
    if ( g_ModuleName )
    {
      v18 = (const CHAR *)g_ModuleName;
    }
    tlgCreate1Sz_char((__int64)v67, v18);
    v68 = (int *)&v32;
    v33 = v27;
    v70 = &v33;
    v32 = v25;
    v69 = 4LL;
    v71 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v74 = 0;
    v34 = CurrentIrql;
    v72 = &v34;
    v73 = 4;
    tlgCreate1Sz_char((__int64)v75, "<unknown>");
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C0166040,
      (unsigned __int8 *)dword_1C00AB554,
      0LL,
      0LL,
      0xBu,
      &v58);
  }
  if ( dword_1C0166078 && !v16 && !KeGetCurrentIrql() )
  {
    LODWORD(v24) = 0;
    v20 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v13, g_ModuleName, v26, v11, 0LL, 0LL, v24);
    if ( (unsigned int)dword_1C0166040 > 5 && tlgKeywordOn((__int64)&dword_1C0166040, 0x400000000000LL) )
    {
      v44 = 4LL;
      v43 = &v35;
      v35 = 10;
      v45 = (int *)&v36;
      v36 = v13;
      v46 = 4LL;
      v47 = &v37;
      v37 = v12 != 0 ? v26 : 0;
      v48 = 4LL;
      v50 = 4LL;
      v38 = v12 != 0 ? v11 : 0;
      v49 = &v38;
      if ( g_ModuleName )
      {
        v17 = (const CHAR *)g_ModuleName;
      }
      tlgCreate1Sz_char((__int64)v51, v17);
      v39 = v25;
      v53 = 4LL;
      v52 = (int *)&v39;
      v40 = v27;
      v54 = &v40;
      v56 = &v41;
      v55 = 4LL;
      v41 = v20;
      v57 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0166040,
        (unsigned __int8 *)dword_1C00AB5C1,
        v21,
        0LL,
        v22,
        &v42);
    }
    if ( !v20 && !(unsigned int)TakeTelemetryAssertsLock() )
    {
      v23 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v23 - 4) != a1 )
        {
          v23 = (__int64 *)*v23;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v23 )
          {
            goto LABEL_37;
          }
        }
        ++*((_DWORD *)v23 - 2);
      }
      goto LABEL_37;
    }
  }
}
