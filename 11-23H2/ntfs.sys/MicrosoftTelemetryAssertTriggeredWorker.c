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
        const char *a3,
        unsigned int a4,
        int a5,
        __int64 a6)
{
  KIRQL v8; // al
  __int64 *v9; // rcx
  KIRQL v10; // r14
  __int64 *v11; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int ImageTuple; // eax
  __int64 v18; // r10
  __int64 v19; // r12
  int v20; // r15d
  unsigned int v21; // ebx
  unsigned int v22; // eax
  int v23; // edi
  const char *v24; // r14
  __int64 v25; // r13
  const char *v26; // r9
  const char *v27; // rdx
  const char *v28; // rax
  const char *v29; // r9
  const char *v30; // rdx
  const char *v31; // rax
  int v32; // edi
  const GUID *v33; // r8
  ULONG v34; // r10d
  KIRQL v35; // al
  __int64 *v36; // rcx
  __int64 v37; // [rsp+40h] [rbp-C0h]
  unsigned int v38; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v40; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v41; // [rsp+5Ch] [rbp-A4h] BYREF
  int CurrentIrql; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v43; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v44; // [rsp+68h] [rbp-98h] BYREF
  int v45; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v46; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v47; // [rsp+74h] [rbp-8Ch]
  int v48; // [rsp+78h] [rbp-88h] BYREF
  int v49; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h]
  const char *v51; // [rsp+88h] [rbp-78h]
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+90h] [rbp-70h] BYREF
  int *v53; // [rsp+B0h] [rbp-50h]
  __int64 v54; // [rsp+B8h] [rbp-48h]
  unsigned int *v55; // [rsp+C0h] [rbp-40h]
  __int64 v56; // [rsp+C8h] [rbp-38h]
  int *v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  int *v59; // [rsp+E0h] [rbp-20h]
  __int64 v60; // [rsp+E8h] [rbp-18h]
  _BYTE v61[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v62; // [rsp+100h] [rbp+0h]
  __int64 v63; // [rsp+108h] [rbp+8h]
  int *v64; // [rsp+110h] [rbp+10h]
  __int64 v65; // [rsp+118h] [rbp+18h]
  int *p_CurrentIrql; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  _BYTE v68[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v69; // [rsp+140h] [rbp+40h]
  __int64 v70; // [rsp+148h] [rbp+48h]
  int *v71; // [rsp+150h] [rbp+50h]
  __int64 v72; // [rsp+158h] [rbp+58h]
  char v73[16]; // [rsp+160h] [rbp+60h] BYREF
  _EVENT_DATA_DESCRIPTOR v74; // [rsp+170h] [rbp+70h] BYREF
  int *v75; // [rsp+190h] [rbp+90h]
  __int64 v76; // [rsp+198h] [rbp+98h]
  int *v77; // [rsp+1A0h] [rbp+A0h]
  __int64 v78; // [rsp+1A8h] [rbp+A8h]
  int *v79; // [rsp+1B0h] [rbp+B0h]
  __int64 v80; // [rsp+1B8h] [rbp+B8h]
  int *v81; // [rsp+1C0h] [rbp+C0h]
  __int64 v82; // [rsp+1C8h] [rbp+C8h]
  char v83[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v84; // [rsp+1E0h] [rbp+E0h]
  __int64 v85; // [rsp+1E8h] [rbp+E8h]
  int *v86; // [rsp+1F0h] [rbp+F0h]
  __int64 v87; // [rsp+1F8h] [rbp+F8h]
  int *v88; // [rsp+200h] [rbp+100h]
  __int64 v89; // [rsp+208h] [rbp+108h]

  v50 = a6;
  v43 = a4;
  v48 = a2;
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
  v46 = 0;
  v38 = 0;
  if ( (unsigned __int64)(v16 / 10000 - v11[1]) <= 0xEA60 )
  {
    goto LABEL_47;
  }
  ImageTuple = GetImageTuple(v16, &v46, &v38);
  v19 = v38;
  v20 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)v38 > 0x1C0000000LL
    && a1 <= 0x1C0000000LL + (unsigned __int64)v38 )
  {
    v21 = a1 - 0xC0000000;
  }
  else
  {
    v21 = 0;
  }
  v47 = *((_DWORD *)v11 + 4);
  v22 = *((_DWORD *)v11 + 5);
  v11[1] = v18;
  v23 = *((_DWORD *)v11 + 6);
  v38 = v22;
  KeReleaseSpinLock(&g_AssertSpinLock, v10);
  v24 = "<unknown>";
  if ( !a3 )
  {
    a3 = (const char *)g_ModuleName;
  }
  v51 = a3;
  v25 = v46;
  if ( v48 )
  {
    if ( (unsigned int)dword_1C00C8040 > 5 && tlgKeywordOn((__int64)&dword_1C00C8040, 0x400000000000LL) )
    {
      v48 = 10;
      v53 = &v48;
      v27 = "<unknown>";
      v54 = 4LL;
      v55 = &v46;
      v46 = v21;
      v56 = 4LL;
      v57 = &v49;
      v58 = 4LL;
      v49 = v20 != 0 ? v25 : 0;
      v60 = 4LL;
      v59 = &v39;
      v39 = v20 != 0 ? v19 : 0;
      if ( v26 )
      {
        v27 = v26;
      }
      tlgCreate1Sz_char((__int64)v61, v27);
      v62 = (int *)&v40;
      v41 = v38;
      v64 = (int *)&v41;
      v40 = v47;
      v63 = 4LL;
      v65 = 4LL;
      CurrentIrql = KeGetCurrentIrql();
      p_CurrentIrql = &CurrentIrql;
      v67 = 4LL;
      tlgCreate1Sz_char((__int64)v68, v51);
      v69 = (int *)&v44;
      v45 = a5;
      v71 = &v45;
      v28 = (const char *)v50;
      v44 = v43;
      v70 = 4LL;
      if ( !v50 )
      {
        v28 = "<unknown>";
      }
      v72 = 4LL;
      tlgCreate1Sz_char((__int64)v73, v28);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00C8040, byte_1C00813FA, 0LL, 0LL, 0xEu, &v52);
    }
  }
  else if ( (unsigned int)dword_1C00C8040 > 5 && tlgKeywordOn((__int64)&dword_1C00C8040, 0x400000000000LL) )
  {
    v45 = 10;
    v53 = &v45;
    v30 = "<unknown>";
    v54 = 4LL;
    v55 = &v44;
    v44 = v21;
    v56 = 4LL;
    v57 = (int *)&v43;
    v58 = 4LL;
    v43 = v20 != 0 ? v25 : 0;
    v60 = 4LL;
    v59 = &CurrentIrql;
    CurrentIrql = v20 != 0 ? v19 : 0;
    if ( v29 )
    {
      v30 = v29;
    }
    tlgCreate1Sz_char((__int64)v61, v30);
    v62 = (int *)&v41;
    v40 = v38;
    v64 = (int *)&v40;
    v41 = v47;
    v63 = 4LL;
    v65 = 4LL;
    v39 = KeGetCurrentIrql();
    p_CurrentIrql = &v39;
    v31 = (const char *)v50;
    v67 = 4LL;
    if ( !v50 )
    {
      v31 = "<unknown>";
    }
    tlgCreate1Sz_char((__int64)v68, v31);
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C00C8040,
      (unsigned __int8 *)dword_1C00814A4,
      0LL,
      0LL,
      0xBu,
      &v52);
  }
  if ( dword_1C00C8078 && !v23 && !KeGetCurrentIrql() )
  {
    LODWORD(v37) = 0;
    v32 = DbgkWerCaptureLiveKernelDump(
            (__int64)L"TELASSERT",
            465LL,
            v21,
            (__int64)g_ModuleName,
            v25,
            v19,
            0LL,
            0LL,
            v37);
    if ( (unsigned int)dword_1C00C8040 > 5 && tlgKeywordOn((__int64)&dword_1C00C8040, 0x400000000000LL) )
    {
      v76 = 4LL;
      v75 = &v45;
      v45 = 10;
      v77 = (int *)&v44;
      v44 = v21;
      v78 = 4LL;
      v79 = (int *)&v43;
      v80 = 4LL;
      v43 = v20 != 0 ? v25 : 0;
      v82 = 4LL;
      CurrentIrql = v20 != 0 ? v19 : 0;
      v81 = &CurrentIrql;
      if ( g_ModuleName )
      {
        v24 = (const char *)g_ModuleName;
      }
      tlgCreate1Sz_char((__int64)v83, v24);
      v41 = v47;
      v85 = 4LL;
      v84 = (int *)&v41;
      v40 = v38;
      v86 = (int *)&v40;
      v88 = &v39;
      v87 = 4LL;
      v39 = v32;
      v89 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00C8040,
        (unsigned __int8 *)dword_1C0081511,
        v33,
        0LL,
        v34,
        &v74);
    }
    if ( !v32 )
    {
      v35 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v36 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v10 = v35;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v36 - 4) != a1 )
        {
          v36 = (__int64 *)*v36;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v36 )
          {
            goto LABEL_47;
          }
        }
        ++*((_DWORD *)v36 - 2);
      }
      goto LABEL_47;
    }
  }
}
