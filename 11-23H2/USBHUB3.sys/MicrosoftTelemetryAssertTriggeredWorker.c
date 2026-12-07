/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        const char *a6)
{
  KIRQL v7; // al
  __int64 *v8; // rcx
  KIRQL v9; // r14
  __int64 *v10; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  signed __int64 v15; // rdx
  __int16 v16; // cx
  unsigned int v17; // r13d
  unsigned int v18; // r15d
  unsigned __int64 v19; // rcx
  unsigned int v20; // esi
  int v21; // eax
  __int64 v22; // rbx
  const char *v23; // rdi
  const char *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  KIRQL CurrentIrql; // al
  const char *v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  int v31; // r14d
  int v32; // ebx
  KIRQL v33; // al
  __int64 *v34; // rcx
  __int64 v35; // [rsp+48h] [rbp-C0h]
  int v36; // [rsp+58h] [rbp-B0h] BYREF
  int v37; // [rsp+5Ch] [rbp-ACh] BYREF
  int v38; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v39; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v40; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v41; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v42; // [rsp+70h] [rbp-98h] BYREF
  int v43; // [rsp+74h] [rbp-94h]
  int v44; // [rsp+78h] [rbp-90h]
  int v45; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v46; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v47; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v48; // [rsp+88h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+98h] [rbp-70h] BYREF
  int *v50; // [rsp+B8h] [rbp-50h]
  __int64 v51; // [rsp+C0h] [rbp-48h]
  int *v52; // [rsp+C8h] [rbp-40h]
  __int64 v53; // [rsp+D0h] [rbp-38h]
  int *v54; // [rsp+D8h] [rbp-30h]
  __int64 v55; // [rsp+E0h] [rbp-28h]
  int *v56; // [rsp+E8h] [rbp-20h]
  __int64 v57; // [rsp+F0h] [rbp-18h]
  const char *v58; // [rsp+F8h] [rbp-10h]
  int v59; // [rsp+100h] [rbp-8h]
  int v60; // [rsp+104h] [rbp-4h]
  int *v61; // [rsp+108h] [rbp+0h]
  __int64 v62; // [rsp+110h] [rbp+8h]
  int *v63; // [rsp+118h] [rbp+10h]
  __int64 v64; // [rsp+120h] [rbp+18h]
  int *v65; // [rsp+128h] [rbp+20h]
  __int64 v66; // [rsp+130h] [rbp+28h]
  const char *v67; // [rsp+138h] [rbp+30h]
  __int64 v68; // [rsp+140h] [rbp+38h]
  int *v69; // [rsp+148h] [rbp+40h]
  __int64 v70; // [rsp+150h] [rbp+48h]
  int *v71; // [rsp+158h] [rbp+50h]
  __int64 v72; // [rsp+160h] [rbp+58h]
  const char *v73; // [rsp+168h] [rbp+60h]
  int v74; // [rsp+170h] [rbp+68h]
  int v75; // [rsp+174h] [rbp+6Ch]
  _EVENT_DATA_DESCRIPTOR v76; // [rsp+178h] [rbp+70h] BYREF
  int *v77; // [rsp+198h] [rbp+90h]
  __int64 v78; // [rsp+1A0h] [rbp+98h]
  int *v79; // [rsp+1A8h] [rbp+A0h]
  __int64 v80; // [rsp+1B0h] [rbp+A8h]
  int *v81; // [rsp+1B8h] [rbp+B0h]
  __int64 v82; // [rsp+1C0h] [rbp+B8h]
  int *v83; // [rsp+1C8h] [rbp+C0h]
  __int64 v84; // [rsp+1D0h] [rbp+C8h]
  const char *v85; // [rsp+1D8h] [rbp+D0h]
  int v86; // [rsp+1E0h] [rbp+D8h]
  int v87; // [rsp+1E4h] [rbp+DCh]
  int *v88; // [rsp+1E8h] [rbp+E0h]
  __int64 v89; // [rsp+1F0h] [rbp+E8h]
  int *v90; // [rsp+1F8h] [rbp+F0h]
  __int64 v91; // [rsp+200h] [rbp+F8h]
  int *v92; // [rsp+208h] [rbp+100h]
  __int64 v93; // [rsp+210h] [rbp+108h]

  v39 = a4;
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
LABEL_56:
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
  v15 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
  if ( (unsigned __int64)(v15 - v10[1]) <= 0xEA60 )
  {
    goto LABEL_56;
  }
  v16 = *(_WORD *)(0x1C0000018LL + MEMORY[0x1C000003C]);
  if ( v16 == 267 || v16 == 523 )
  {
    v17 = *(_DWORD *)(0x1C0000008LL + MEMORY[0x1C000003C]);
    v18 = *(_DWORD *)(0x1C0000050LL + MEMORY[0x1C000003C]);
  }
  else
  {
    v17 = 0;
    v18 = 0;
  }
  if ( a1 < 0x1C0000000LL || (v19 = 0x1C0000000LL + v18, v19 <= 0x1C0000000LL) || a1 > v19 )
  {
    v20 = 0;
  }
  else
  {
    v20 = a1 - 0xC0000000;
  }
  v43 = *((_DWORD *)v10 + 4);
  v44 = *((_DWORD *)v10 + 5);
  v21 = *((_DWORD *)v10 + 6);
  v10[1] = v15;
  v42 = v21;
  KeReleaseSpinLock(&g_AssertSpinLock, v9);
  v22 = -1LL;
  v23 = "<unknown>";
  if ( (unsigned int)dword_1C0074040 > 5
    && (qword_1C0074050 & 0x400000000000LL) != 0
    && (qword_1C0074058 & 0x400000000000LL) == qword_1C0074058 )
  {
    v45 = 10;
    v50 = &v45;
    v51 = 4LL;
    v52 = (int *)&v46;
    v24 = "<unknown>";
    v46 = v20;
    v54 = (int *)&v47;
    v56 = (int *)&v48;
    v53 = 4LL;
    v47 = v17;
    if ( g_ModuleName )
    {
      v24 = (const char *)g_ModuleName;
    }
    v55 = 4LL;
    v48 = v18;
    v57 = 4LL;
    if ( v24 )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( v24[v25] );
      v26 = v25 + 1;
    }
    else
    {
      v24 = File;
      v26 = 1;
    }
    v59 = v26;
    v36 = v43;
    v61 = &v36;
    v37 = v44;
    v63 = &v37;
    v58 = v24;
    v60 = 0;
    v62 = 4LL;
    v64 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v28 = "<unknown>";
    v66 = 4LL;
    v38 = CurrentIrql;
    v65 = &v38;
    v67 = "usbhub3.sys";
    v40 = v39;
    v69 = (int *)&v40;
    v41 = a5;
    v71 = (int *)&v41;
    v68 = 12LL;
    v70 = 4LL;
    if ( a6 )
    {
      v28 = a6;
    }
    v72 = 4LL;
    if ( v28 )
    {
      v29 = -1LL;
      do
      {
        ++v29;
      }
      while ( v28[v29] );
      v30 = v29 + 1;
    }
    else
    {
      v28 = File;
      v30 = 1;
    }
    v74 = v30;
    v73 = v28;
    v75 = 0;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C0074040,
      (unsigned __int8 *)dword_1C0065EA5,
      0LL,
      0LL,
      0xEu,
      &v49);
  }
  if ( dword_1C0074078 && !v42 && !KeGetCurrentIrql() )
  {
    LODWORD(v35) = 0;
    v31 = DbgkWerCaptureLiveKernelDump(
            (__int64)L"TELASSERT",
            465LL,
            v20,
            (__int64)g_ModuleName,
            v17,
            v18,
            0LL,
            0LL,
            v35);
    if ( (unsigned int)dword_1C0074040 > 5
      && (qword_1C0074050 & 0x400000000000LL) != 0
      && (qword_1C0074058 & 0x400000000000LL) == qword_1C0074058 )
    {
      v78 = 4LL;
      v77 = &v42;
      v41 = v20;
      v79 = (int *)&v41;
      v42 = 10;
      v81 = (int *)&v40;
      v83 = (int *)&v39;
      v80 = 4LL;
      v40 = v17;
      if ( g_ModuleName )
      {
        v23 = (const char *)g_ModuleName;
      }
      v82 = 4LL;
      v39 = v18;
      v84 = 4LL;
      if ( v23 )
      {
        do
        {
          ++v22;
        }
        while ( v23[v22] );
        v32 = v22 + 1;
      }
      else
      {
        v23 = File;
        v32 = 1;
      }
      v38 = v43;
      v87 = 0;
      v88 = &v38;
      v37 = v44;
      v90 = &v37;
      v92 = &v36;
      v85 = v23;
      v86 = v32;
      v89 = 4LL;
      v91 = 4LL;
      v36 = v31;
      v93 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0074040,
        (unsigned __int8 *)dword_1C0065FBC,
        0LL,
        0LL,
        0xAu,
        &v76);
    }
    if ( !v31 )
    {
      v33 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v34 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v9 = v33;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v34 - 4) != a1 )
        {
          v34 = (__int64 *)*v34;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v34 )
          {
            goto LABEL_56;
          }
        }
        ++*((_DWORD *)v34 - 2);
      }
      goto LABEL_56;
    }
  }
}
