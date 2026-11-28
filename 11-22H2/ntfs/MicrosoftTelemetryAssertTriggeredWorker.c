/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0072C24
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0072BC0 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x1C0025E24 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     GetImageTuple @ 0x1C0072B70 (GetImageTuple.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        const CHAR *a3,
        unsigned int a4,
        int a5,
        __int64 a6)
{
  KIRQL v8; // al
  __int64 *v9; // rcx
  KIRQL v10; // r14
  __int64 *v11; // rdi
  unsigned __int64 *Pool2; // rax
  __int64 v13; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rcx
  int ImageTuple; // eax
  __int64 v20; // r10
  __int64 v21; // r12
  int v22; // r15d
  unsigned int v23; // ebx
  unsigned int v24; // eax
  int v25; // edi
  const CHAR *v26; // r14
  __int64 v27; // r13
  const CHAR *v28; // r9
  const CHAR *v29; // rdx
  const CHAR *v30; // rax
  const CHAR *v31; // r9
  const CHAR *v32; // rdx
  const CHAR *v33; // rax
  int v34; // edi
  const GUID *v35; // r8
  ULONG v36; // r10d
  KIRQL v37; // al
  __int64 *v38; // rcx
  unsigned int v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v41; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v42; // [rsp+5Ch] [rbp-A4h] BYREF
  int CurrentIrql; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v44; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v45; // [rsp+68h] [rbp-98h] BYREF
  int v46; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v47; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v48; // [rsp+74h] [rbp-8Ch]
  int v49; // [rsp+78h] [rbp-88h] BYREF
  int v50; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v51; // [rsp+80h] [rbp-80h]
  const CHAR *v52; // [rsp+88h] [rbp-78h]
  _BYTE v53[32]; // [rsp+90h] [rbp-70h] BYREF
  int *v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  unsigned int *v56; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  int *v58; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  int *v60; // [rsp+E0h] [rbp-20h]
  __int64 v61; // [rsp+E8h] [rbp-18h]
  _BYTE v62[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v63; // [rsp+100h] [rbp+0h]
  __int64 v64; // [rsp+108h] [rbp+8h]
  int *v65; // [rsp+110h] [rbp+10h]
  __int64 v66; // [rsp+118h] [rbp+18h]
  int *p_CurrentIrql; // [rsp+120h] [rbp+20h]
  __int64 v68; // [rsp+128h] [rbp+28h]
  _BYTE v69[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v70; // [rsp+140h] [rbp+40h]
  __int64 v71; // [rsp+148h] [rbp+48h]
  int *v72; // [rsp+150h] [rbp+50h]
  __int64 v73; // [rsp+158h] [rbp+58h]
  char v74[16]; // [rsp+160h] [rbp+60h] BYREF
  char v75[32]; // [rsp+170h] [rbp+70h] BYREF
  int *v76; // [rsp+190h] [rbp+90h]
  __int64 v77; // [rsp+198h] [rbp+98h]
  int *v78; // [rsp+1A0h] [rbp+A0h]
  __int64 v79; // [rsp+1A8h] [rbp+A8h]
  int *v80; // [rsp+1B0h] [rbp+B0h]
  __int64 v81; // [rsp+1B8h] [rbp+B8h]
  int *v82; // [rsp+1C0h] [rbp+C0h]
  __int64 v83; // [rsp+1C8h] [rbp+C8h]
  char v84[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v85; // [rsp+1E0h] [rbp+E0h]
  __int64 v86; // [rsp+1E8h] [rbp+E8h]
  int *v87; // [rsp+1F0h] [rbp+F0h]
  __int64 v88; // [rsp+1F8h] [rbp+F8h]
  int *v89; // [rsp+200h] [rbp+100h]
  __int64 v90; // [rsp+208h] [rbp+108h]

  v51 = a6;
  v44 = a4;
  v49 = a2;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
    return;
  v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v9 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v10 = v8;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66LL, 48LL, 1953657665LL);
    v11 = (__int64 *)Pool2;
    if ( !Pool2 )
    {
LABEL_47:
      KeReleaseSpinLock(&g_AssertSpinLock, v10);
      return;
    }
    v13 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    v11[1] = ((__int64)((unsigned __int128)(v13 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)(v13 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v15 = v11 + 4;
    v16 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v15 = g_MicrosoftTelemetryAssertsTriggeredList;
    v11[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v16 + 8) = v15;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v11 + 4);
  }
  else
  {
    while ( 1 )
    {
      v11 = v9 - 4;
      if ( *(v9 - 4) == a1 )
        break;
      v9 = (__int64 *)*v9;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v9 )
        goto LABEL_5;
    }
  }
  ++*((_DWORD *)v11 + 4);
  ++*((_DWORD *)v11 + 5);
  v17 = MEMORY[0xFFFFF78000000320];
  v18 = v17 * KeQueryTimeIncrement();
  v47 = 0;
  v39 = 0;
  if ( (unsigned __int64)(v18 / 10000 - v11[1]) <= 0xEA60 )
    goto LABEL_47;
  ImageTuple = GetImageTuple(v18, &v47, &v39);
  v21 = v39;
  v22 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)v39 > 0x1C0000000LL
    && a1 <= 0x1C0000000LL + (unsigned __int64)v39 )
  {
    v23 = a1 - 0xC0000000;
  }
  else
  {
    v23 = 0;
  }
  v48 = *((_DWORD *)v11 + 4);
  v24 = *((_DWORD *)v11 + 5);
  v11[1] = v20;
  v25 = *((_DWORD *)v11 + 6);
  v39 = v24;
  KeReleaseSpinLock(&g_AssertSpinLock, v10);
  v26 = "<unknown>";
  if ( !a3 )
    a3 = (const CHAR *)g_ModuleName;
  v52 = a3;
  v27 = v47;
  if ( v49 )
  {
    if ( (unsigned int)dword_1C00C8040 > 5 && tlgKeywordOn((__int64)&dword_1C00C8040, 0x400000000000LL) )
    {
      v49 = 10;
      v54 = &v49;
      v29 = "<unknown>";
      v55 = 4LL;
      v56 = &v47;
      v47 = v23;
      v57 = 4LL;
      v58 = &v50;
      v59 = 4LL;
      v50 = v22 != 0 ? v27 : 0;
      v61 = 4LL;
      v60 = &v40;
      v40 = v22 != 0 ? v21 : 0;
      if ( v28 )
        v29 = v28;
      tlgCreate1Sz_char((__int64)v62, v29);
      v63 = (int *)&v41;
      v42 = v39;
      v65 = (int *)&v42;
      v41 = v48;
      v64 = 4LL;
      v66 = 4LL;
      CurrentIrql = KeGetCurrentIrql();
      p_CurrentIrql = &CurrentIrql;
      v68 = 4LL;
      tlgCreate1Sz_char((__int64)v69, v52);
      v70 = (int *)&v45;
      v46 = a5;
      v72 = &v46;
      v30 = (const CHAR *)v51;
      v45 = v44;
      v71 = 4LL;
      if ( !v51 )
        v30 = "<unknown>";
      v73 = 4LL;
      tlgCreate1Sz_char((__int64)v74, v30);
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00C8040,
        byte_1C00813FA,
        0LL,
        0LL,
        0xEu,
        (PEVENT_DATA_DESCRIPTOR)v53);
    }
  }
  else if ( (unsigned int)dword_1C00C8040 > 5 && tlgKeywordOn((__int64)&dword_1C00C8040, 0x400000000000LL) )
  {
    v46 = 10;
    v54 = &v46;
    v32 = "<unknown>";
    v55 = 4LL;
    v56 = &v45;
    v45 = v23;
    v57 = 4LL;
    v58 = (int *)&v44;
    v59 = 4LL;
    v44 = v22 != 0 ? v27 : 0;
    v61 = 4LL;
    v60 = &CurrentIrql;
    CurrentIrql = v22 != 0 ? v21 : 0;
    if ( v31 )
      v32 = v31;
    tlgCreate1Sz_char((__int64)v62, v32);
    v63 = (int *)&v42;
    v41 = v39;
    v65 = (int *)&v41;
    v42 = v48;
    v64 = 4LL;
    v66 = 4LL;
    v40 = KeGetCurrentIrql();
    p_CurrentIrql = &v40;
    v33 = (const CHAR *)v51;
    v68 = 4LL;
    if ( !v51 )
      v33 = "<unknown>";
    tlgCreate1Sz_char((__int64)v69, v33);
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C00C8040,
      (unsigned __int8 *)dword_1C00814A4,
      0LL,
      0LL,
      0xBu,
      (PEVENT_DATA_DESCRIPTOR)v53);
  }
  if ( dword_1C00C8078 && !v25 && !KeGetCurrentIrql() )
  {
    v34 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v23, g_ModuleName, v27, v21, 0LL, 0LL, 0);
    if ( (unsigned int)dword_1C00C8040 > 5 && tlgKeywordOn((__int64)&dword_1C00C8040, 0x400000000000LL) )
    {
      v77 = 4LL;
      v76 = &v46;
      v46 = 10;
      v78 = (int *)&v45;
      v45 = v23;
      v79 = 4LL;
      v80 = (int *)&v44;
      v81 = 4LL;
      v44 = v22 != 0 ? v27 : 0;
      v83 = 4LL;
      CurrentIrql = v22 != 0 ? v21 : 0;
      v82 = &CurrentIrql;
      if ( g_ModuleName )
        v26 = (const CHAR *)g_ModuleName;
      tlgCreate1Sz_char((__int64)v84, v26);
      v42 = v48;
      v86 = 4LL;
      v85 = (int *)&v42;
      v41 = v39;
      v87 = (int *)&v41;
      v89 = &v40;
      v88 = 4LL;
      v40 = v34;
      v90 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00C8040,
        (unsigned __int8 *)dword_1C0081511,
        v35,
        0LL,
        v36,
        (PEVENT_DATA_DESCRIPTOR)v75);
    }
    if ( !v34 )
    {
      v37 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v38 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v10 = v37;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v38 - 4) != a1 )
        {
          v38 = (__int64 *)*v38;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v38 )
            goto LABEL_47;
        }
        ++*((_DWORD *)v38 - 2);
      }
      goto LABEL_47;
    }
  }
}
