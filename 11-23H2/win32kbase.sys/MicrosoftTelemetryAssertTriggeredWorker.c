/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     GetImageTuple
 *     TakeTelemetryAssertsLock
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        _BYTE *a3,
        int a4,
        int a5,
        __int64 a6)
{
  __int64 *v8; // rcx
  __int64 *Pool2; // rax
  __int64 *v10; // rdi
  ULONG TimeIncrement; // eax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int ImageTuple; // eax
  __int64 v16; // r10
  __int64 v17; // r15
  int v18; // r14d
  unsigned int v19; // ebx
  _FAST_MUTEX *v20; // rcx
  char *v21; // r12
  __int64 v22; // rdi
  char *v23; // r8
  int v24; // r11d
  char *v25; // rdx
  KIRQL v26; // al
  char *v27; // rax
  char *v28; // r8
  int v29; // r11d
  char *v30; // rdx
  KIRQL CurrentIrql; // al
  __int64 v32; // r8
  char *v33; // rax
  int v34; // edi
  ULONG v35; // r9d
  __int64 *v36; // rcx
  __int64 v37; // [rsp+40h] [rbp-C0h]
  unsigned int v38; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v39; // [rsp+54h] [rbp-ACh] BYREF
  int v40; // [rsp+58h] [rbp-A8h]
  int v41; // [rsp+5Ch] [rbp-A4h]
  int v42; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v43; // [rsp+64h] [rbp-9Ch] BYREF
  int v44; // [rsp+68h] [rbp-98h] BYREF
  int v45; // [rsp+6Ch] [rbp-94h] BYREF
  int v46; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v47; // [rsp+74h] [rbp-8Ch] BYREF
  int v48; // [rsp+78h] [rbp-88h] BYREF
  int v49; // [rsp+7Ch] [rbp-84h]
  int v50; // [rsp+80h] [rbp-80h] BYREF
  int v51; // [rsp+84h] [rbp-7Ch] BYREF
  int v52; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v53; // [rsp+8Ch] [rbp-74h] BYREF
  int v54; // [rsp+90h] [rbp-70h] BYREF
  int v55; // [rsp+94h] [rbp-6Ch] BYREF
  int v56; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v57; // [rsp+9Ch] [rbp-64h] BYREF
  int v58; // [rsp+A0h] [rbp-60h] BYREF
  int v59; // [rsp+A4h] [rbp-5Ch]
  int v60; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v61; // [rsp+ACh] [rbp-54h] BYREF
  int v62; // [rsp+B0h] [rbp-50h] BYREF
  int v63; // [rsp+B4h] [rbp-4Ch] BYREF
  int v64; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v65; // [rsp+BCh] [rbp-44h] BYREF
  int v66; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v67; // [rsp+C8h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR v68; // [rsp+D0h] [rbp-30h] BYREF
  int *v69; // [rsp+F0h] [rbp-10h]
  __int64 v70; // [rsp+F8h] [rbp-8h]
  int *v71; // [rsp+100h] [rbp+0h]
  __int64 v72; // [rsp+108h] [rbp+8h]
  int *v73; // [rsp+110h] [rbp+10h]
  __int64 v74; // [rsp+118h] [rbp+18h]
  int *v75; // [rsp+120h] [rbp+20h]
  __int64 v76; // [rsp+128h] [rbp+28h]
  char v77[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v78; // [rsp+140h] [rbp+40h]
  __int64 v79; // [rsp+148h] [rbp+48h]
  int *v80; // [rsp+150h] [rbp+50h]
  __int64 v81; // [rsp+158h] [rbp+58h]
  int *v82; // [rsp+160h] [rbp+60h]
  __int64 v83; // [rsp+168h] [rbp+68h]
  _EVENT_DATA_DESCRIPTOR v84; // [rsp+170h] [rbp+70h] BYREF
  int *v85; // [rsp+190h] [rbp+90h]
  __int64 v86; // [rsp+198h] [rbp+98h]
  int *v87; // [rsp+1A0h] [rbp+A0h]
  __int64 v88; // [rsp+1A8h] [rbp+A8h]
  int *v89; // [rsp+1B0h] [rbp+B0h]
  __int64 v90; // [rsp+1B8h] [rbp+B8h]
  int *v91; // [rsp+1C0h] [rbp+C0h]
  __int64 v92; // [rsp+1C8h] [rbp+C8h]
  char v93[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v94; // [rsp+1E0h] [rbp+E0h]
  __int64 v95; // [rsp+1E8h] [rbp+E8h]
  int *v96; // [rsp+1F0h] [rbp+F0h]
  __int64 v97; // [rsp+1F8h] [rbp+F8h]
  int *v98; // [rsp+200h] [rbp+100h]
  int v99; // [rsp+208h] [rbp+108h]
  int v100; // [rsp+20Ch] [rbp+10Ch]
  char v101[16]; // [rsp+210h] [rbp+110h] BYREF
  int *v102; // [rsp+220h] [rbp+120h]
  __int64 v103; // [rsp+228h] [rbp+128h]
  int *v104; // [rsp+230h] [rbp+130h]
  __int64 v105; // [rsp+238h] [rbp+138h]
  char v106[16]; // [rsp+240h] [rbp+140h] BYREF
  _EVENT_DATA_DESCRIPTOR v107; // [rsp+250h] [rbp+150h] BYREF
  int *v108; // [rsp+270h] [rbp+170h]
  __int64 v109; // [rsp+278h] [rbp+178h]
  int *v110; // [rsp+280h] [rbp+180h]
  __int64 v111; // [rsp+288h] [rbp+188h]
  int *v112; // [rsp+290h] [rbp+190h]
  __int64 v113; // [rsp+298h] [rbp+198h]
  int *v114; // [rsp+2A0h] [rbp+1A0h]
  __int64 v115; // [rsp+2A8h] [rbp+1A8h]
  char v116[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  int *v117; // [rsp+2C0h] [rbp+1C0h]
  __int64 v118; // [rsp+2C8h] [rbp+1C8h]
  int *v119; // [rsp+2D0h] [rbp+1D0h]
  __int64 v120; // [rsp+2D8h] [rbp+1D8h]
  int *v121; // [rsp+2E0h] [rbp+1E0h]
  __int64 v122; // [rsp+2E8h] [rbp+1E8h]
  char v123[16]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v67 = a6;
  v49 = a4;
  v41 = a2;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) || (unsigned int)TakeTelemetryAssertsLock() )
  {
    return;
  }
  v8 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_4:
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v10 = Pool2;
    if ( !Pool2 )
    {
LABEL_52:
      ExReleaseFastMutex(g_AssertFastMutex);
      return;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v10[2] = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    v10[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                          * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                   * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v12 = v10 + 4;
    v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v12 = g_MicrosoftTelemetryAssertsTriggeredList;
    v10[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v13 + 8) = v12;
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
        goto LABEL_4;
      }
    }
  }
  ++*((_DWORD *)v10 + 4);
  ++*((_DWORD *)v10 + 5);
  v14 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v39 = 0;
  v38 = 0;
  if ( (unsigned __int64)(v14 / 10000 - v10[1]) <= 0xEA60 )
  {
    goto LABEL_52;
  }
  ImageTuple = GetImageTuple(v14, &v39, &v38);
  v17 = v38;
  v18 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)v38 > 0x1C0000000LL
    && a1 <= 0x1C0000000LL + (unsigned __int64)v38 )
  {
    v19 = a1 - 0xC0000000;
  }
  else
  {
    v19 = 0;
  }
  v20 = g_AssertFastMutex;
  v40 = *((_DWORD *)v10 + 4);
  v38 = *((_DWORD *)v10 + 5);
  v59 = *((_DWORD *)v10 + 6);
  v10[1] = v16;
  ExReleaseFastMutex(v20);
  v21 = "<unknown>";
  v22 = v39;
  if ( !a3 )
  {
    a3 = g_ModuleName;
  }
  if ( v41 )
  {
    if ( (unsigned int)dword_1C02B6040 > 5 && tlgKeywordOn((__int64)&dword_1C02B6040, 0x400000000000LL) )
    {
      v42 = v29;
      v85 = &v42;
      v30 = "<unknown>";
      v86 = 4LL;
      v87 = (int *)&v43;
      v43 = v19;
      v88 = 4LL;
      v89 = &v44;
      v90 = 4LL;
      v44 = v18 != 0 ? v22 : 0;
      v92 = 4LL;
      v91 = &v45;
      v45 = v18 != 0 ? v17 : 0;
      if ( v28 )
      {
        v30 = v28;
      }
      tlgCreate1Sz_char((__int64)v93, v30);
      v94 = &v46;
      v47 = v38;
      v96 = (int *)&v47;
      v46 = v40;
      v95 = 4LL;
      v97 = 4LL;
      CurrentIrql = KeGetCurrentIrql();
      v100 = 0;
      v48 = CurrentIrql;
      v99 = 4;
      v98 = &v48;
      tlgCreate1Sz_char((__int64)v101, a3);
      v102 = &v50;
      v51 = a5;
      v104 = &v51;
      v33 = (char *)v67;
      v50 = v49;
      v103 = v32;
      if ( !v67 )
      {
        v33 = "<unknown>";
      }
      v105 = v32;
      tlgCreate1Sz_char((__int64)v106, v33);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C02B6040, byte_1C02587D9, 0LL, 0LL, 0xEu, &v84);
    }
  }
  else if ( (unsigned int)dword_1C02B6040 > 5 && tlgKeywordOn((__int64)&dword_1C02B6040, 0x400000000000LL) )
  {
    v52 = v24;
    v108 = &v52;
    v25 = "<unknown>";
    v109 = 4LL;
    v110 = (int *)&v53;
    v53 = v19;
    v111 = 4LL;
    v112 = &v54;
    v113 = 4LL;
    v54 = v18 != 0 ? v22 : 0;
    v115 = 4LL;
    v114 = &v55;
    v55 = v18 != 0 ? v17 : 0;
    if ( v23 )
    {
      v25 = v23;
    }
    tlgCreate1Sz_char((__int64)v116, v25);
    v117 = &v56;
    v57 = v38;
    v119 = (int *)&v57;
    v56 = v40;
    v118 = 4LL;
    v120 = 4LL;
    v26 = KeGetCurrentIrql();
    v122 = 4LL;
    v58 = v26;
    v121 = &v58;
    v27 = (char *)v67;
    if ( !v67 )
    {
      v27 = "<unknown>";
    }
    tlgCreate1Sz_char((__int64)v123, v27);
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C02B6040,
      (unsigned __int8 *)dword_1C0258883,
      0LL,
      0LL,
      0xBu,
      &v107);
  }
  if ( dword_1C02B6078 && !v59 && !KeGetCurrentIrql() )
  {
    LODWORD(v37) = 0;
    v34 = DbgkWerCaptureLiveKernelDump(
            (__int64)L"TELASSERT",
            465LL,
            v19,
            (__int64)g_ModuleName,
            v22,
            v17,
            0LL,
            0LL,
            v37);
    if ( (unsigned int)dword_1C02B6040 > 5 && tlgKeywordOn((__int64)&dword_1C02B6040, 0x400000000000LL) )
    {
      v70 = 4LL;
      v69 = &v60;
      v60 = 10;
      v71 = (int *)&v61;
      v61 = v19;
      v72 = 4LL;
      v73 = &v62;
      v62 = v18 != 0 ? v39 : 0;
      v74 = 4LL;
      v76 = 4LL;
      v63 = v18 != 0 ? v17 : 0;
      v75 = &v63;
      if ( g_ModuleName )
      {
        v21 = (char *)g_ModuleName;
      }
      tlgCreate1Sz_char((__int64)v77, v21);
      v64 = v40;
      v79 = 4LL;
      v78 = &v64;
      v65 = v38;
      v80 = (int *)&v65;
      v82 = &v66;
      v81 = 4LL;
      v66 = v34;
      v83 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C02B6040,
        (unsigned __int8 *)dword_1C02588F0,
        0LL,
        0LL,
        v35,
        &v68);
    }
    if ( !v34 && !(unsigned int)TakeTelemetryAssertsLock() )
    {
      v36 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v36 - 4) != a1 )
        {
          v36 = (__int64 *)*v36;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v36 )
          {
            goto LABEL_52;
          }
        }
        ++*((_DWORD *)v36 - 2);
      }
      goto LABEL_52;
    }
  }
}
