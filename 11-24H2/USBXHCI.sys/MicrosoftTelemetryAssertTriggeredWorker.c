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
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        _BYTE *a3,
        unsigned int a4,
        int a5,
        __int64 a6)
{
  unsigned int v6; // esi
  KIRQL v8; // r12
  __int64 *v9; // rcx
  __int64 *v10; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  signed __int64 v15; // rdx
  __int16 v16; // cx
  unsigned int v17; // r15d
  unsigned int v18; // ebx
  unsigned __int64 v19; // rcx
  unsigned int v20; // r13d
  int v21; // eax
  _BYTE *v22; // r12
  char *v23; // rdi
  char *v24; // r9
  char *v25; // rdx
  unsigned int v26; // r8d
  char *v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  char *v30; // r9
  char *v31; // rdx
  char *v32; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned int v35; // r12d
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r9
  ULONG v40; // r10d
  __int64 *v41; // rax
  unsigned int v42; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v43; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v44; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int CurrentIrql; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v46; // [rsp+60h] [rbp-A0h] BYREF
  int v47; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v48; // [rsp+68h] [rbp-98h] BYREF
  int v49; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v50; // [rsp+70h] [rbp-90h]
  unsigned int v51; // [rsp+74h] [rbp-8Ch] BYREF
  int v52; // [rsp+78h] [rbp-88h]
  unsigned int v53; // [rsp+7Ch] [rbp-84h]
  int v54; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v55; // [rsp+88h] [rbp-78h]
  __int64 v56; // [rsp+90h] [rbp-70h]
  _EVENT_DATA_DESCRIPTOR v57[2]; // [rsp+A0h] [rbp-60h] BYREF
  int *v58; // [rsp+C0h] [rbp-40h]
  __int64 v59; // [rsp+C8h] [rbp-38h]
  int *v60; // [rsp+D0h] [rbp-30h]
  __int64 v61; // [rsp+D8h] [rbp-28h]
  unsigned int *v62; // [rsp+E0h] [rbp-20h]
  __int64 v63; // [rsp+E8h] [rbp-18h]
  int *v64; // [rsp+F0h] [rbp-10h]
  __int64 v65; // [rsp+F8h] [rbp-8h]
  _BYTE v66[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v67; // [rsp+110h] [rbp+10h]
  __int64 v68; // [rsp+118h] [rbp+18h]
  int *v69; // [rsp+120h] [rbp+20h]
  __int64 v70; // [rsp+128h] [rbp+28h]
  int *p_CurrentIrql; // [rsp+130h] [rbp+30h]
  __int64 v72; // [rsp+138h] [rbp+38h]
  _BYTE v73[16]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int *v74; // [rsp+150h] [rbp+50h]
  __int64 v75; // [rsp+158h] [rbp+58h]
  int *v76; // [rsp+160h] [rbp+60h]
  __int64 v77; // [rsp+168h] [rbp+68h]
  char v78[16]; // [rsp+170h] [rbp+70h] BYREF

  v6 = 0;
  v56 = a6;
  v53 = a4;
  v55 = a3;
  v52 = a2;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    v9 = &g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v9 = (__int64 *)*v9;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v9 )
      {
        break;
      }
      v10 = v9 - 4;
      if ( *(v9 - 4) == a1 )
      {
        goto LABEL_10;
      }
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v10 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_55;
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
LABEL_10:
    ++*((_DWORD *)v10 + 4);
    ++*((_DWORD *)v10 + 5);
    v15 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
    if ( (unsigned __int64)(v15 - v10[1]) <= 0xEA60 )
    {
LABEL_55:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    v16 = *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]);
    if ( v16 == 267 || v16 == 523 )
    {
      v17 = *(_DWORD *)(0x140000008LL + MEMORY[0x14000003C]);
      v18 = *(_DWORD *)(0x140000050LL + MEMORY[0x14000003C]);
    }
    else
    {
      v17 = 0;
      v18 = 0;
    }
    if ( a1 >= 0x140000000LL )
    {
      v19 = 0x140000000LL + v18;
      if ( v19 > 0x140000000LL && a1 <= v19 )
      {
        v6 = a1 - 0x40000000;
      }
    }
    v20 = *((_DWORD *)v10 + 4);
    v50 = *((_DWORD *)v10 + 5);
    v21 = *((_DWORD *)v10 + 6);
    v10[1] = v15;
    v49 = v21;
    KeReleaseSpinLock(&g_AssertSpinLock, v8);
    v22 = v55;
    v23 = "<unknown>";
    if ( !v55 )
    {
      v22 = g_ModuleName;
    }
    v55 = v22;
    if ( v52 )
    {
      if ( (unsigned int)dword_140077040 > 5 && tlgKeywordOn((__int64)&dword_140077040, 0x400000000000LL) )
      {
        v54 = 10;
        v58 = &v54;
        v59 = 4LL;
        v60 = (int *)&v51;
        v51 = v6;
        v62 = &v48;
        v25 = "<unknown>";
        v61 = 4LL;
        if ( v24 )
        {
          v25 = v24;
        }
        v64 = (int *)&v42;
        v48 = v17;
        v63 = 4LL;
        v42 = v18;
        v65 = 4LL;
        tlgCreate1Sz_char((__int64)v66, v25);
        v43 = v20;
        v67 = (int *)&v43;
        v44 = v50;
        v69 = (int *)&v44;
        v68 = 4LL;
        v70 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        v72 = 4LL;
        p_CurrentIrql = (int *)&CurrentIrql;
        tlgCreate1Sz_char((__int64)v73, v22);
        HIDWORD(v77) = 0;
        v74 = &v46;
        v47 = a5;
        v76 = &v47;
        v27 = (char *)v56;
        v46 = v53;
        v75 = v26;
        if ( !v56 )
        {
          v27 = "<unknown>";
        }
        LODWORD(v77) = v26;
        tlgCreate1Sz_char((__int64)v78, v27);
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140077040, byte_1400688E3, v28, v29, 0xEu, v57);
      }
    }
    else if ( (unsigned int)dword_140077040 > 5 && tlgKeywordOn((__int64)&dword_140077040, 0x400000000000LL) )
    {
      v47 = 10;
      v58 = &v47;
      v59 = 4LL;
      v60 = (int *)&v46;
      v46 = v6;
      v62 = &CurrentIrql;
      v31 = "<unknown>";
      v61 = 4LL;
      if ( v30 )
      {
        v31 = v30;
      }
      v64 = (int *)&v44;
      CurrentIrql = v17;
      v63 = 4LL;
      v44 = v18;
      v65 = 4LL;
      tlgCreate1Sz_char((__int64)v66, v31);
      v43 = v20;
      v67 = (int *)&v43;
      v42 = v50;
      v69 = (int *)&v42;
      v68 = 4LL;
      v70 = 4LL;
      v48 = KeGetCurrentIrql();
      p_CurrentIrql = (int *)&v48;
      v32 = (char *)v56;
      v72 = 4LL;
      if ( !v56 )
      {
        v32 = "<unknown>";
      }
      tlgCreate1Sz_char((__int64)v73, v32);
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140077040,
        (unsigned __int8 *)dword_140068A33,
        v33,
        v34,
        0xBu,
        v57);
    }
    if ( dword_140077078 && !v49 && !KeGetCurrentIrql() )
    {
      v35 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v6);
      if ( v52 )
      {
        if ( (unsigned int)dword_140077040 > 5 && tlgKeywordOn((__int64)&dword_140077040, 0x400000000000LL) )
        {
          v49 = 10;
          v58 = &v49;
          v59 = 4LL;
          v60 = &v47;
          v62 = &v46;
          v64 = (int *)&CurrentIrql;
          v47 = v6;
          v61 = 4LL;
          if ( g_ModuleName )
          {
            v23 = (char *)g_ModuleName;
          }
          v46 = v17;
          v63 = 4LL;
          CurrentIrql = v18;
          v65 = 4LL;
          tlgCreate1Sz_char((__int64)v66, v23);
          v67 = (int *)&v44;
          v43 = v50;
          v69 = (int *)&v43;
          p_CurrentIrql = (int *)&v42;
          v44 = v20;
          v68 = 4LL;
          v70 = 4LL;
          v42 = v35;
          v72 = 4LL;
          tlgCreate1Sz_char((__int64)v73, v55);
          v48 = v53;
          v74 = &v48;
          v51 = a5;
          v76 = (int *)&v51;
          v75 = 4LL;
          v77 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140077040, byte_14006898D, v36, v37, 0xDu, v57);
        }
      }
      else if ( (unsigned int)dword_140077040 > 5 && tlgKeywordOn((__int64)&dword_140077040, 0x400000000000LL) )
      {
        v59 = 4LL;
        v58 = &v49;
        v47 = v6;
        v60 = &v47;
        v49 = 10;
        v62 = &v46;
        v64 = (int *)&CurrentIrql;
        v61 = 4LL;
        v46 = v17;
        if ( g_ModuleName )
        {
          v23 = (char *)g_ModuleName;
        }
        v63 = 4LL;
        CurrentIrql = v18;
        v65 = 4LL;
        tlgCreate1Sz_char((__int64)v66, v23);
        v44 = v20;
        v67 = (int *)&v44;
        v43 = v50;
        v69 = (int *)&v43;
        p_CurrentIrql = (int *)&v42;
        v68 = 4LL;
        v70 = 4LL;
        v42 = v35;
        v72 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140077040,
          (unsigned __int8 *)dword_140068AA0,
          v38,
          v39,
          v40,
          v57);
      }
      if ( !v35 )
      {
        v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
        v41 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v41 = (__int64 *)*v41;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v41 )
          {
            goto LABEL_55;
          }
          if ( *(v41 - 4) == a1 )
          {
            ++*((_DWORD *)v41 - 2);
            goto LABEL_55;
          }
        }
      }
    }
  }
}
