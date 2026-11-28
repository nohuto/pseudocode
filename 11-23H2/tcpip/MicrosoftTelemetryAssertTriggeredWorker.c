/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01CC5A4
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CC544 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01CC574 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00BFD20 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     GetImageTuple @ 0x1C01CC4F4 (GetImageTuple.c)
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
  unsigned __int64 *Pool2; // rax
  __int64 v12; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  int ImageTuple; // eax
  __int64 v19; // r10
  __int64 v20; // r12
  int v21; // r15d
  unsigned int v22; // ebx
  unsigned int v23; // eax
  int v24; // edi
  char *v25; // r14
  char *v26; // rdx
  KIRQL CurrentIrql; // al
  char *v28; // rax
  int v29; // edi
  const GUID *v30; // r8
  ULONG v31; // r10d
  KIRQL v32; // al
  __int64 *v33; // rcx
  unsigned int v34; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v35; // [rsp+54h] [rbp-ACh] BYREF
  int v36; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v37; // [rsp+5Ch] [rbp-A4h] BYREF
  int v38; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+64h] [rbp-9Ch] BYREF
  int v40; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v41; // [rsp+6Ch] [rbp-94h] BYREF
  int v42; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v43; // [rsp+74h] [rbp-8Ch]
  __int64 v44; // [rsp+78h] [rbp-88h]
  char v45[32]; // [rsp+80h] [rbp-80h] BYREF
  int *v46; // [rsp+A0h] [rbp-60h]
  __int64 v47; // [rsp+A8h] [rbp-58h]
  int *v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  int *v50; // [rsp+C0h] [rbp-40h]
  __int64 v51; // [rsp+C8h] [rbp-38h]
  int *v52; // [rsp+D0h] [rbp-30h]
  __int64 v53; // [rsp+D8h] [rbp-28h]
  char v54[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v55; // [rsp+F0h] [rbp-10h]
  __int64 v56; // [rsp+F8h] [rbp-8h]
  int *v57; // [rsp+100h] [rbp+0h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  int *v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]
  char v61[32]; // [rsp+120h] [rbp+20h] BYREF
  int *v62; // [rsp+140h] [rbp+40h]
  __int64 v63; // [rsp+148h] [rbp+48h]
  int *v64; // [rsp+150h] [rbp+50h]
  __int64 v65; // [rsp+158h] [rbp+58h]
  int *v66; // [rsp+160h] [rbp+60h]
  __int64 v67; // [rsp+168h] [rbp+68h]
  int *v68; // [rsp+170h] [rbp+70h]
  __int64 v69; // [rsp+178h] [rbp+78h]
  char v70[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v71; // [rsp+190h] [rbp+90h]
  __int64 v72; // [rsp+198h] [rbp+98h]
  int *v73; // [rsp+1A0h] [rbp+A0h]
  __int64 v74; // [rsp+1A8h] [rbp+A8h]
  int *v75; // [rsp+1B0h] [rbp+B0h]
  int v76; // [rsp+1B8h] [rbp+B8h]
  int v77; // [rsp+1BCh] [rbp+BCh]
  char v78[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  v44 = a6;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
    return;
  v7 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v8 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v9 = v7;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66LL, 48LL, 1953657665LL);
    v10 = (__int64 *)Pool2;
    if ( !Pool2 )
    {
LABEL_37:
      KeReleaseSpinLock(&g_AssertSpinLock, v9);
      return;
    }
    v12 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    *((_DWORD *)v10 + 4) = 0;
    *((_DWORD *)v10 + 5) = 0;
    *((_DWORD *)v10 + 6) = 0;
    v10[1] = ((__int64)((unsigned __int128)(v12 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)(v12 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v14 = v10 + 4;
    v15 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    v10[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v15 + 8) = v14;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v10 + 4);
  }
  else
  {
    while ( 1 )
    {
      v10 = v8 - 4;
      if ( *(v8 - 4) == a1 )
        break;
      v8 = (__int64 *)*v8;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v8 )
        goto LABEL_5;
    }
  }
  ++*((_DWORD *)v10 + 4);
  ++*((_DWORD *)v10 + 5);
  v16 = MEMORY[0xFFFFF78000000320];
  v35 = 0;
  v34 = 0;
  v17 = v16 * KeQueryTimeIncrement();
  if ( (unsigned __int64)(v17 / 10000 - v10[1]) <= 0xEA60 )
    goto LABEL_37;
  ImageTuple = GetImageTuple(v17, &v35, &v34);
  v20 = v34;
  v21 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)v34 > 0x1C0000000LL
    && a1 <= 0x1C0000000LL + (unsigned __int64)v34 )
  {
    v22 = a1 - 0xC0000000;
  }
  else
  {
    v22 = 0;
  }
  v34 = *((_DWORD *)v10 + 4);
  v23 = *((_DWORD *)v10 + 5);
  v10[1] = v19;
  v24 = *((_DWORD *)v10 + 6);
  v43 = v23;
  KeReleaseSpinLock(&g_AssertSpinLock, v9);
  v25 = "<unknown>";
  if ( (unsigned int)dword_1C0247040 > 5 && tlgKeywordOn((__int64)&dword_1C0247040, 0x400000000000LL) )
  {
    v36 = 10;
    v62 = &v36;
    v26 = "<unknown>";
    v63 = 4LL;
    v64 = (int *)&v37;
    v37 = v22;
    v65 = 4LL;
    v66 = &v38;
    v38 = v21 != 0 ? v35 : 0;
    v67 = 4LL;
    v68 = &v39;
    v39 = v21 != 0 ? v20 : 0;
    v69 = 4LL;
    if ( g_ModuleName )
      v26 = (char *)g_ModuleName;
    tlgCreate1Sz_char((__int64)v70, v26);
    v71 = &v40;
    v41 = v43;
    v73 = (int *)&v41;
    v40 = v34;
    v72 = 4LL;
    v74 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v77 = 0;
    v42 = CurrentIrql;
    v75 = &v42;
    v28 = (char *)v44;
    v76 = 4;
    if ( !v44 )
      v28 = "<unknown>";
    tlgCreate1Sz_char((__int64)v78, v28);
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C0247040,
      (unsigned __int8 *)dword_1C01EAFB0,
      0LL,
      0LL,
      0xBu,
      (PEVENT_DATA_DESCRIPTOR)v61);
  }
  if ( dword_1C0247078 && !v24 && !KeGetCurrentIrql() )
  {
    v29 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v22, g_ModuleName, v35, v20, 0LL, 0LL, 0);
    if ( (unsigned int)dword_1C0247040 > 5 && tlgKeywordOn((__int64)&dword_1C0247040, 0x400000000000LL) )
    {
      v47 = 4LL;
      v46 = &v42;
      v42 = 10;
      v48 = (int *)&v41;
      v41 = v22;
      v49 = 4LL;
      v50 = &v40;
      v40 = v21 != 0 ? v35 : 0;
      v51 = 4LL;
      v53 = 4LL;
      v39 = v21 != 0 ? v20 : 0;
      v52 = &v39;
      if ( g_ModuleName )
        v25 = (char *)g_ModuleName;
      tlgCreate1Sz_char((__int64)v54, v25);
      v38 = v34;
      v56 = 4LL;
      v55 = &v38;
      v37 = v43;
      v57 = (int *)&v37;
      v59 = &v36;
      v58 = 4LL;
      v36 = v29;
      v60 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0247040,
        (unsigned __int8 *)dword_1C01EB01D,
        v30,
        0LL,
        v31,
        (PEVENT_DATA_DESCRIPTOR)v45);
    }
    if ( !v29 )
    {
      v32 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v33 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v9 = v32;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v33 - 4) != a1 )
        {
          v33 = (__int64 *)*v33;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v33 )
            goto LABEL_37;
        }
        ++*((_DWORD *)v33 - 2);
      }
      goto LABEL_37;
    }
  }
}
