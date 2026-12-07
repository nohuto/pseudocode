/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     GetImageTuple
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        _BYTE *a3,
        unsigned int a4,
        int a5,
        __int64 a6)
{
  KIRQL v8; // al
  __int64 *v9; // rcx
  KIRQL v10; // r15
  __int64 *v11; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int ImageTuple; // eax
  __int64 v18; // r10
  __int64 v19; // r12
  int v20; // r14d
  unsigned int v21; // ebx
  unsigned int v22; // eax
  int v23; // edi
  char *v24; // r15
  __int64 v25; // r13
  char *v26; // r9
  char *v27; // rdx
  char *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  char *v31; // r9
  char *v32; // rdx
  char *v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // edi
  __int64 v37; // r8
  __int64 v38; // r9
  ULONG v39; // r10d
  KIRQL v40; // al
  __int64 *v41; // rcx
  __int64 v42; // [rsp+40h] [rbp-C0h]
  unsigned int v43; // [rsp+50h] [rbp-B0h] BYREF
  int v44; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v45; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v46; // [rsp+5Ch] [rbp-A4h] BYREF
  int CurrentIrql; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v48; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v49; // [rsp+68h] [rbp-98h] BYREF
  int v50; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v51; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v52; // [rsp+74h] [rbp-8Ch]
  int v53; // [rsp+78h] [rbp-88h] BYREF
  int v54; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v55; // [rsp+80h] [rbp-80h]
  _BYTE *v56; // [rsp+88h] [rbp-78h]
  _EVENT_DATA_DESCRIPTOR v57; // [rsp+90h] [rbp-70h] BYREF
  int *v58; // [rsp+B0h] [rbp-50h]
  __int64 v59; // [rsp+B8h] [rbp-48h]
  unsigned int *v60; // [rsp+C0h] [rbp-40h]
  __int64 v61; // [rsp+C8h] [rbp-38h]
  int *v62; // [rsp+D0h] [rbp-30h]
  __int64 v63; // [rsp+D8h] [rbp-28h]
  int *v64; // [rsp+E0h] [rbp-20h]
  __int64 v65; // [rsp+E8h] [rbp-18h]
  _BYTE v66[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v67; // [rsp+100h] [rbp+0h]
  __int64 v68; // [rsp+108h] [rbp+8h]
  int *v69; // [rsp+110h] [rbp+10h]
  __int64 v70; // [rsp+118h] [rbp+18h]
  int *p_CurrentIrql; // [rsp+120h] [rbp+20h]
  __int64 v72; // [rsp+128h] [rbp+28h]
  _BYTE v73[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v74; // [rsp+140h] [rbp+40h]
  __int64 v75; // [rsp+148h] [rbp+48h]
  int *v76; // [rsp+150h] [rbp+50h]
  __int64 v77; // [rsp+158h] [rbp+58h]
  char v78[16]; // [rsp+160h] [rbp+60h] BYREF
  _EVENT_DATA_DESCRIPTOR v79; // [rsp+170h] [rbp+70h] BYREF
  int *v80; // [rsp+190h] [rbp+90h]
  __int64 v81; // [rsp+198h] [rbp+98h]
  int *v82; // [rsp+1A0h] [rbp+A0h]
  __int64 v83; // [rsp+1A8h] [rbp+A8h]
  int *v84; // [rsp+1B0h] [rbp+B0h]
  __int64 v85; // [rsp+1B8h] [rbp+B8h]
  int *v86; // [rsp+1C0h] [rbp+C0h]
  __int64 v87; // [rsp+1C8h] [rbp+C8h]
  char v88[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v89; // [rsp+1E0h] [rbp+E0h]
  __int64 v90; // [rsp+1E8h] [rbp+E8h]
  int *v91; // [rsp+1F0h] [rbp+F0h]
  __int64 v92; // [rsp+1F8h] [rbp+F8h]
  int *v93; // [rsp+200h] [rbp+100h]
  __int64 v94; // [rsp+208h] [rbp+108h]

  v55 = a6;
  v48 = a4;
  v53 = a2;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    return;
  }
  v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v9 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v10 = v8;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v11 = Pool2;
    if ( !Pool2 )
    {
LABEL_47:
      KeReleaseSpinLock(&g_AssertSpinLock, v10);
      return;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    v11[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                          * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                   * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v14 = v11 + 4;
    v15 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    v11[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v15 + 8) = v14;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v11 + 4);
  }
  else
  {
    while ( 1 )
    {
      v11 = v9 - 4;
      if ( *(v9 - 4) == a1 )
      {
        break;
      }
      v9 = (__int64 *)*v9;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v9 )
      {
        goto LABEL_5;
      }
    }
  }
  ++*((_DWORD *)v11 + 4);
  ++*((_DWORD *)v11 + 5);
  v16 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v51 = 0;
  v43 = 0;
  if ( (unsigned __int64)(v16 / 10000 - v11[1]) <= 0xEA60 )
  {
    goto LABEL_47;
  }
  ImageTuple = GetImageTuple(v16, &v51, &v43);
  v19 = v43;
  v20 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)v43 > 0x1C0000000LL
    && a1 <= 0x1C0000000LL + (unsigned __int64)v43 )
  {
    v21 = a1 - 0xC0000000;
  }
  else
  {
    v21 = 0;
  }
  v52 = *((_DWORD *)v11 + 4);
  v22 = *((_DWORD *)v11 + 5);
  v11[1] = v18;
  v23 = *((_DWORD *)v11 + 6);
  v43 = v22;
  KeReleaseSpinLock(&g_AssertSpinLock, v10);
  v24 = "<unknown>";
  if ( !a3 )
  {
    a3 = g_ModuleName;
  }
  v56 = a3;
  v25 = v51;
  if ( v53 )
  {
    if ( (unsigned int)dword_1C006E040 > 5 && tlgKeywordOn((__int64)&dword_1C006E040, 0x400000000000LL) )
    {
      v53 = 10;
      v58 = &v53;
      v27 = "<unknown>";
      v59 = 4LL;
      v60 = &v51;
      v51 = v21;
      v61 = 4LL;
      v62 = &v54;
      v63 = 4LL;
      v54 = v20 != 0 ? v25 : 0;
      v65 = 4LL;
      v64 = &v44;
      v44 = v20 != 0 ? v19 : 0;
      if ( v26 )
      {
        v27 = v26;
      }
      tlgCreate1Sz_char((__int64)v66, v27);
      v67 = (int *)&v45;
      v46 = v43;
      v69 = (int *)&v46;
      v45 = v52;
      v68 = 4LL;
      v70 = 4LL;
      CurrentIrql = KeGetCurrentIrql();
      p_CurrentIrql = &CurrentIrql;
      v72 = 4LL;
      tlgCreate1Sz_char((__int64)v73, v56);
      v74 = (int *)&v49;
      v50 = a5;
      v76 = &v50;
      v28 = (char *)v55;
      v49 = v48;
      v75 = 4LL;
      if ( !v55 )
      {
        v28 = "<unknown>";
      }
      v77 = 4LL;
      tlgCreate1Sz_char((__int64)v78, v28);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C006E040, byte_1C005945D, v29, v30, 0xEu, &v57);
    }
  }
  else if ( (unsigned int)dword_1C006E040 > 5 && tlgKeywordOn((__int64)&dword_1C006E040, 0x400000000000LL) )
  {
    v50 = 10;
    v58 = &v50;
    v32 = "<unknown>";
    v59 = 4LL;
    v60 = &v49;
    v49 = v21;
    v61 = 4LL;
    v62 = (int *)&v48;
    v63 = 4LL;
    v48 = v20 != 0 ? v25 : 0;
    v65 = 4LL;
    v64 = &CurrentIrql;
    CurrentIrql = v20 != 0 ? v19 : 0;
    if ( v31 )
    {
      v32 = v31;
    }
    tlgCreate1Sz_char((__int64)v66, v32);
    v67 = (int *)&v46;
    v45 = v43;
    v69 = (int *)&v45;
    v46 = v52;
    v68 = 4LL;
    v70 = 4LL;
    v44 = KeGetCurrentIrql();
    p_CurrentIrql = &v44;
    v33 = (char *)v55;
    v72 = 4LL;
    if ( !v55 )
    {
      v33 = "<unknown>";
    }
    tlgCreate1Sz_char((__int64)v73, v33);
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C006E040,
      (unsigned __int8 *)dword_1C0059507,
      v34,
      v35,
      0xBu,
      &v57);
  }
  if ( dword_1C006E078 && !v23 && !KeGetCurrentIrql() )
  {
    LODWORD(v42) = 0;
    v36 = DbgkWerCaptureLiveKernelDump(
            (__int64)L"TELASSERT",
            465LL,
            v21,
            (__int64)g_ModuleName,
            v25,
            v19,
            0LL,
            0LL,
            v42);
    if ( (unsigned int)dword_1C006E040 > 5 && tlgKeywordOn((__int64)&dword_1C006E040, 0x400000000000LL) )
    {
      v81 = 4LL;
      v80 = &v50;
      v50 = 10;
      v82 = (int *)&v49;
      v49 = v21;
      v83 = 4LL;
      v84 = (int *)&v48;
      v85 = 4LL;
      v48 = v20 != 0 ? v25 : 0;
      v87 = 4LL;
      CurrentIrql = v20 != 0 ? v19 : 0;
      v86 = &CurrentIrql;
      if ( g_ModuleName )
      {
        v24 = (char *)g_ModuleName;
      }
      tlgCreate1Sz_char((__int64)v88, v24);
      v46 = v52;
      v90 = 4LL;
      v89 = (int *)&v46;
      v45 = v43;
      v91 = (int *)&v45;
      v93 = &v44;
      v92 = 4LL;
      v44 = v36;
      v94 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C006E040,
        (unsigned __int8 *)dword_1C0059574,
        v37,
        v38,
        v39,
        &v79);
    }
    if ( !v36 )
    {
      v40 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v41 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v10 = v40;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v41 - 4) != a1 )
        {
          v41 = (__int64 *)*v41;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v41 )
          {
            goto LABEL_47;
          }
        }
        ++*((_DWORD *)v41 - 2);
      }
      goto LABEL_47;
    }
  }
}
