/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     GetImageTuple
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  KIRQL v7; // al
  __int64 *v8; // rcx
  KIRQL v9; // r14
  __int64 *v10; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int ImageTuple; // eax
  __int64 v17; // r10
  __int64 v18; // r12
  int v19; // r15d
  unsigned int v20; // ebx
  unsigned int v21; // eax
  int v22; // edi
  char *v23; // r14
  char *v24; // rdx
  KIRQL CurrentIrql; // al
  char *v26; // rax
  int v27; // edi
  const GUID *v28; // r8
  ULONG v29; // r10d
  KIRQL v30; // al
  __int64 *v31; // rcx
  __int64 v32; // [rsp+40h] [rbp-C0h]
  unsigned int v33; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v34; // [rsp+54h] [rbp-ACh] BYREF
  int v35; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v36; // [rsp+5Ch] [rbp-A4h] BYREF
  int v37; // [rsp+60h] [rbp-A0h] BYREF
  int v38; // [rsp+64h] [rbp-9Ch] BYREF
  int v39; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v40; // [rsp+6Ch] [rbp-94h] BYREF
  int v41; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v42; // [rsp+74h] [rbp-8Ch]
  __int64 v43; // [rsp+78h] [rbp-88h]
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+80h] [rbp-80h] BYREF
  int *v45; // [rsp+A0h] [rbp-60h]
  __int64 v46; // [rsp+A8h] [rbp-58h]
  int *v47; // [rsp+B0h] [rbp-50h]
  __int64 v48; // [rsp+B8h] [rbp-48h]
  int *v49; // [rsp+C0h] [rbp-40h]
  __int64 v50; // [rsp+C8h] [rbp-38h]
  int *v51; // [rsp+D0h] [rbp-30h]
  __int64 v52; // [rsp+D8h] [rbp-28h]
  char v53[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v54; // [rsp+F0h] [rbp-10h]
  __int64 v55; // [rsp+F8h] [rbp-8h]
  int *v56; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+108h] [rbp+8h]
  int *v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+118h] [rbp+18h]
  _EVENT_DATA_DESCRIPTOR v60; // [rsp+120h] [rbp+20h] BYREF
  int *v61; // [rsp+140h] [rbp+40h]
  __int64 v62; // [rsp+148h] [rbp+48h]
  int *v63; // [rsp+150h] [rbp+50h]
  __int64 v64; // [rsp+158h] [rbp+58h]
  int *v65; // [rsp+160h] [rbp+60h]
  __int64 v66; // [rsp+168h] [rbp+68h]
  int *v67; // [rsp+170h] [rbp+70h]
  __int64 v68; // [rsp+178h] [rbp+78h]
  char v69[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v70; // [rsp+190h] [rbp+90h]
  __int64 v71; // [rsp+198h] [rbp+98h]
  int *v72; // [rsp+1A0h] [rbp+A0h]
  __int64 v73; // [rsp+1A8h] [rbp+A8h]
  int *v74; // [rsp+1B0h] [rbp+B0h]
  int v75; // [rsp+1B8h] [rbp+B8h]
  int v76; // [rsp+1BCh] [rbp+BCh]
  char v77[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  v43 = a6;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    return;
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v8 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v9 = v7;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v10 = Pool2;
    if ( !Pool2 )
    {
LABEL_37:
      KeReleaseSpinLock(&g_AssertSpinLock, v9);
      return;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    *((_DWORD *)v10 + 4) = 0;
    *((_DWORD *)v10 + 5) = 0;
    *((_DWORD *)v10 + 6) = 0;
    v10[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                          * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                   * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v13 = v10 + 4;
    v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    v10[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v14 + 8) = v13;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v10 + 4);
  }
  else
  {
    while ( 1 )
    {
      v10 = v8 - 4;
      if ( *(v8 - 4) == a1 )
      {
        break;
      }
      v8 = (__int64 *)*v8;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v8 )
      {
        goto LABEL_5;
      }
    }
  }
  ++*((_DWORD *)v10 + 4);
  ++*((_DWORD *)v10 + 5);
  v34 = 0;
  v33 = 0;
  v15 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  if ( (unsigned __int64)(v15 / 10000 - v10[1]) <= 0xEA60 )
  {
    goto LABEL_37;
  }
  ImageTuple = GetImageTuple(v15, &v34, &v33);
  v18 = v33;
  v19 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)v33 > 0x1C0000000LL
    && a1 <= 0x1C0000000LL + (unsigned __int64)v33 )
  {
    v20 = a1 - 0xC0000000;
  }
  else
  {
    v20 = 0;
  }
  v33 = *((_DWORD *)v10 + 4);
  v21 = *((_DWORD *)v10 + 5);
  v10[1] = v17;
  v22 = *((_DWORD *)v10 + 6);
  v42 = v21;
  KeReleaseSpinLock(&g_AssertSpinLock, v9);
  v23 = "<unknown>";
  if ( (unsigned int)dword_1C0247040 > 5 && tlgKeywordOn((__int64)&dword_1C0247040, 0x400000000000LL) )
  {
    v35 = 10;
    v61 = &v35;
    v24 = "<unknown>";
    v62 = 4LL;
    v63 = (int *)&v36;
    v36 = v20;
    v64 = 4LL;
    v65 = &v37;
    v37 = v19 != 0 ? v34 : 0;
    v66 = 4LL;
    v67 = &v38;
    v38 = v19 != 0 ? v18 : 0;
    v68 = 4LL;
    if ( g_ModuleName )
    {
      v24 = (char *)g_ModuleName;
    }
    tlgCreate1Sz_char((__int64)v69, v24);
    v70 = &v39;
    v40 = v42;
    v72 = (int *)&v40;
    v39 = v33;
    v71 = 4LL;
    v73 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v76 = 0;
    v41 = CurrentIrql;
    v74 = &v41;
    v26 = (char *)v43;
    v75 = 4;
    if ( !v43 )
    {
      v26 = "<unknown>";
    }
    tlgCreate1Sz_char((__int64)v77, v26);
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C0247040,
      (unsigned __int8 *)dword_1C01EAFB0,
      0LL,
      0LL,
      0xBu,
      &v60);
  }
  if ( dword_1C0247078 && !v22 && !KeGetCurrentIrql() )
  {
    LODWORD(v32) = 0;
    v27 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v20, g_ModuleName, v34, v18, 0LL, 0LL, v32);
    if ( (unsigned int)dword_1C0247040 > 5 && tlgKeywordOn((__int64)&dword_1C0247040, 0x400000000000LL) )
    {
      v46 = 4LL;
      v45 = &v41;
      v41 = 10;
      v47 = (int *)&v40;
      v40 = v20;
      v48 = 4LL;
      v49 = &v39;
      v39 = v19 != 0 ? v34 : 0;
      v50 = 4LL;
      v52 = 4LL;
      v38 = v19 != 0 ? v18 : 0;
      v51 = &v38;
      if ( g_ModuleName )
      {
        v23 = (char *)g_ModuleName;
      }
      tlgCreate1Sz_char((__int64)v53, v23);
      v37 = v33;
      v55 = 4LL;
      v54 = &v37;
      v36 = v42;
      v56 = (int *)&v36;
      v58 = &v35;
      v57 = 4LL;
      v35 = v27;
      v59 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0247040,
        (unsigned __int8 *)dword_1C01EB01D,
        v28,
        0LL,
        v29,
        &v44);
    }
    if ( !v27 )
    {
      v30 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v31 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v9 = v30;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v31 - 4) != a1 )
        {
          v31 = (__int64 *)*v31;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v31 )
          {
            goto LABEL_37;
          }
        }
        ++*((_DWORD *)v31 - 2);
      }
      goto LABEL_37;
    }
  }
}
