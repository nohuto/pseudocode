/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0014BD8
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014BA4 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010D8 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 *     GetImageTuple @ 0x1C0014988 (GetImageTuple.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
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
  const CHAR *v25; // r14
  const CHAR *v26; // rdx
  KIRQL CurrentIrql; // al
  const CHAR *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // edi
  __int64 v32; // r8
  __int64 v33; // r9
  ULONG v34; // r10d
  KIRQL v35; // al
  __int64 *v36; // rcx
  unsigned int v37; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v38; // [rsp+54h] [rbp-ACh] BYREF
  int v39; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v40; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v41; // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+64h] [rbp-9Ch] BYREF
  int v43; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v44; // [rsp+6Ch] [rbp-94h] BYREF
  int v45; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v46; // [rsp+74h] [rbp-8Ch]
  int v47; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v48; // [rsp+7Ch] [rbp-84h] BYREF
  int v49; // [rsp+80h] [rbp-80h] BYREF
  __int64 v50; // [rsp+88h] [rbp-78h]
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+90h] [rbp-70h] BYREF
  int *v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  int *v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  int *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  int *v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  char v60[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v61; // [rsp+100h] [rbp+0h]
  __int64 v62; // [rsp+108h] [rbp+8h]
  int *v63; // [rsp+110h] [rbp+10h]
  __int64 v64; // [rsp+118h] [rbp+18h]
  int *v65; // [rsp+120h] [rbp+20h]
  __int64 v66; // [rsp+128h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR v67; // [rsp+130h] [rbp+30h] BYREF
  int *v68; // [rsp+150h] [rbp+50h]
  __int64 v69; // [rsp+158h] [rbp+58h]
  int *v70; // [rsp+160h] [rbp+60h]
  __int64 v71; // [rsp+168h] [rbp+68h]
  int *v72; // [rsp+170h] [rbp+70h]
  __int64 v73; // [rsp+178h] [rbp+78h]
  int *v74; // [rsp+180h] [rbp+80h]
  __int64 v75; // [rsp+188h] [rbp+88h]
  char v76[16]; // [rsp+190h] [rbp+90h] BYREF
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
  char v88[16]; // [rsp+200h] [rbp+100h] BYREF

  v50 = a6;
  v43 = a4;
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
  v38 = 0;
  v37 = 0;
  v17 = v16 * KeQueryTimeIncrement();
  if ( (unsigned __int64)(v17 / 10000 - v10[1]) <= 0xEA60 )
    goto LABEL_37;
  ImageTuple = GetImageTuple(v17, &v38, &v37);
  v20 = v37;
  v21 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)v37 > 0x1C0000000LL
    && a1 <= 0x1C0000000LL + (unsigned __int64)v37 )
  {
    v22 = a1 - 0xC0000000;
  }
  else
  {
    v22 = 0;
  }
  v37 = *((_DWORD *)v10 + 4);
  v23 = *((_DWORD *)v10 + 5);
  v10[1] = v19;
  v24 = *((_DWORD *)v10 + 6);
  v46 = v23;
  KeReleaseSpinLock(&g_AssertSpinLock, v9);
  v25 = "<unknown>";
  if ( (unsigned int)dword_1C0030040 > 5 && tlgKeywordOn((__int64)&dword_1C0030040, 0x400000000000LL) )
  {
    v47 = 10;
    v68 = &v47;
    v26 = "<unknown>";
    v69 = 4LL;
    v70 = (int *)&v48;
    v48 = v22;
    v71 = 4LL;
    v72 = &v49;
    v49 = v21 != 0 ? v38 : 0;
    v73 = 4LL;
    v74 = &v39;
    v39 = v21 != 0 ? v20 : 0;
    v75 = 4LL;
    if ( g_ModuleName )
      v26 = (const CHAR *)g_ModuleName;
    tlgCreate1Sz_char((__int64)v76, v26);
    v77 = (int *)&v40;
    v41 = v46;
    v79 = (int *)&v41;
    v40 = v37;
    v78 = 4LL;
    v80 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v82 = 4LL;
    v42 = CurrentIrql;
    v81 = &v42;
    tlgCreate1Sz_char((__int64)v83, "HidClass");
    v84 = (int *)&v44;
    v45 = a5;
    v86 = &v45;
    v28 = (const CHAR *)v50;
    v44 = v43;
    v85 = 4LL;
    if ( !v50 )
      v28 = "<unknown>";
    v87 = 4LL;
    tlgCreate1Sz_char((__int64)v88, v28);
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C0030040,
      (unsigned __int8 *)dword_1C0026DB8,
      v29,
      v30,
      0xEu,
      &v67);
  }
  if ( dword_1C0030078 && !v24 && !KeGetCurrentIrql() )
  {
    v31 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v22, g_ModuleName, v38, v20, 0LL, 0LL, 0);
    if ( (unsigned int)dword_1C0030040 > 5 && tlgKeywordOn((__int64)&dword_1C0030040, 0x400000000000LL) )
    {
      v53 = 4LL;
      v52 = &v45;
      v45 = 10;
      v54 = (int *)&v44;
      v44 = v22;
      v55 = 4LL;
      v56 = &v43;
      v43 = v21 != 0 ? v38 : 0;
      v57 = 4LL;
      v59 = 4LL;
      v42 = v21 != 0 ? v20 : 0;
      v58 = &v42;
      if ( g_ModuleName )
        v25 = (const CHAR *)g_ModuleName;
      tlgCreate1Sz_char((__int64)v60, v25);
      v41 = v37;
      v62 = 4LL;
      v61 = (int *)&v41;
      v40 = v46;
      v63 = (int *)&v40;
      v65 = &v39;
      v64 = 4LL;
      v39 = v31;
      v66 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0030040,
        (unsigned __int8 *)dword_1C0026ECF,
        v32,
        v33,
        v34,
        &v51);
    }
    if ( !v31 )
    {
      v35 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v36 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v9 = v35;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v36 - 4) != a1 )
        {
          v36 = (__int64 *)*v36;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v36 )
            goto LABEL_37;
        }
        ++*((_DWORD *)v36 - 2);
      }
      goto LABEL_37;
    }
  }
}
