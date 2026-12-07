/*
 * XREFs of EtwTraceMessageCheckDelay
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@G@@U2@U2@U1@U?$_tlgWrapperByVal@$07@@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@G@@443AEBU?$_tlgWrapperByVal@$07@@35@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U1@U?$_tlgWrapperByVal@$07@@U1@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@G@@44443AEBU?$_tlgWrapperByVal@$07@@335@Z
 *     ?EtwpGetClassName@@YAJQEAUtagWND@@PEAU_UNICODE_STRING@@@Z
 *     ?EtwpGetLastInputProcessTime@@YAXQEAUtagQ@@KPEAK1PEAIPEA_K@Z
 *     ?EtwpGetThreadInfoFlags@@YAKQEAUtagTHREADINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     Is_GetTopLevelWindowSupported
 *     McTemplateK0qqqqzzzqx_EtwWriteTransfer
 *     McTemplateK0qqqqzzzzqx_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ValidateHwndEx
 */

void __fastcall EtwTraceMessageCheckDelay(struct tagTHREADINFO *a1)
{
  char v2; // al
  ULONG64 v3; // r13
  int v4; // eax
  unsigned int v5; // r15d
  int ThreadInfoFlags; // eax
  int v7; // r12d
  const wchar_t *Buffer; // rdi
  const wchar_t *v9; // rsi
  struct tagWND *v10; // rax
  struct tagWND *v11; // rax
  const WCHAR *v12; // r13
  PEPROCESS ThreadProcess; // rax
  ULONG64 v14; // rdx
  int v15; // ecx
  ULONG64 v16; // r8
  ULONG64 v17; // rdx
  __int64 v18; // rcx
  PACCESS_TOKEN v19; // rbx
  __int64 v20; // r8
  NTSTATUS v21; // r9d
  WCHAR *v22; // rdx
  WCHAR *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  WCHAR *v27; // rax
  WCHAR *v28; // rax
  unsigned int v29; // ebx
  unsigned int v30; // r14d
  __int64 v31; // rcx
  __int64 v32; // r8
  const WCHAR *v33; // r9
  unsigned __int32 v34; // [rsp+90h] [rbp-2C8h]
  unsigned int v35; // [rsp+94h] [rbp-2C4h] BYREF
  unsigned int v36; // [rsp+98h] [rbp-2C0h] BYREF
  struct tagWND *v37; // [rsp+A0h] [rbp-2B8h]
  NTSTATUS v38; // [rsp+A8h] [rbp-2B0h]
  int v39; // [rsp+ACh] [rbp-2ACh] BYREF
  unsigned int v40; // [rsp+B0h] [rbp-2A8h] BYREF
  unsigned int v41; // [rsp+B4h] [rbp-2A4h] BYREF
  unsigned int v42; // [rsp+B8h] [rbp-2A0h] BYREF
  int v43; // [rsp+BCh] [rbp-29Ch] BYREF
  struct tagTHREADINFO *v44; // [rsp+C0h] [rbp-298h] BYREF
  PWCH v45; // [rsp+C8h] [rbp-290h]
  const wchar_t *v46; // [rsp+D0h] [rbp-288h]
  int v47; // [rsp+D8h] [rbp-280h]
  int v48; // [rsp+DCh] [rbp-27Ch]
  int v49; // [rsp+E0h] [rbp-278h]
  int v50; // [rsp+E4h] [rbp-274h] BYREF
  PACCESS_TOKEN v51; // [rsp+E8h] [rbp-270h]
  const WCHAR *v52; // [rsp+F0h] [rbp-268h] BYREF
  const WCHAR *v53; // [rsp+F8h] [rbp-260h] BYREF
  const WCHAR *v54; // [rsp+100h] [rbp-258h] BYREF
  const WCHAR *v55; // [rsp+108h] [rbp-250h] BYREF
  __int64 v56; // [rsp+110h] [rbp-248h] BYREF
  _QWORD v57[3]; // [rsp+118h] [rbp-240h] BYREF
  ULONG_PTR AppIdSize; // [rsp+130h] [rbp-228h] BYREF
  ULONG_PTR PackageSize; // [rsp+138h] [rbp-220h] BYREF
  __int64 v60; // [rsp+140h] [rbp-218h] BYREF
  __int128 v61; // [rsp+148h] [rbp-210h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+158h] [rbp-200h] BYREF
  UNICODE_STRING v63; // [rsp+168h] [rbp-1F0h] BYREF
  WCHAR AppId[72]; // [rsp+190h] [rbp-1C8h] BYREF
  WCHAR PackageFullName[128]; // [rsp+220h] [rbp-138h] BYREF

  v44 = a1;
  if ( (W32kEtwEnabledKeyword & 0x8001000000040000uLL) == 0
    || ((unsigned __int8)(byte_1C0279068 - 1) <= 2u
     || (qword_1C0279050 & 0x8001000000040000uLL) == 0
     || (qword_1C0279058 & 0x8001000000040000uLL) != qword_1C0279058
      ? (v2 = 0)
      : (v2 = 1),
        !v2) )
  {
    if ( (unsigned int)dword_1C027E3D8 <= 5 || !tlgKeywordOn((__int64)&dword_1C027E3D8, 0x40000LL) )
    {
      return;
    }
  }
  v35 = 0;
  v36 = 0;
  UnicodeString = 0LL;
  v63 = 0LL;
  v61 = 0LL;
  v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v4 = *((_DWORD *)a1 + 306);
  if ( !v4 )
  {
    return;
  }
  v5 = v3 - v4;
  v48 = v3 - v4;
  if ( (unsigned int)(v3 - v4) < 0xC8 )
  {
    return;
  }
  ThreadInfoFlags = EtwpGetThreadInfoFlags(a1);
  v7 = ThreadInfoFlags;
  v49 = ThreadInfoFlags;
  if ( (ThreadInfoFlags & 3) == 0 || (ThreadInfoFlags & 8) == 0 && (ThreadInfoFlags & 0x20) == 0 )
  {
    return;
  }
  if ( (ThreadInfoFlags & 0x200) != 0 && v5 < gdwHungAppTimeout )
  {
    return;
  }
  Buffer = 0LL;
  v46 = 0LL;
  v9 = 0LL;
  v45 = 0LL;
  v10 = (struct tagWND *)ValidateHwndEx(*((_QWORD *)a1 + 154), 1, 0);
  v37 = v10;
  if ( v10 )
  {
    if ( (int)EtwpGetClassName(v10, &UnicodeString) >= 0 )
    {
      Buffer = UnicodeString.Buffer;
    }
    v46 = Buffer;
    if ( (int)Is_GetTopLevelWindowSupported() >= 0 && qword_1C028DEB0 )
    {
      v11 = (struct tagWND *)qword_1C028DEB0(v37);
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      if ( v37 == v11 )
      {
        v9 = Buffer;
        v45 = (PWCH)Buffer;
      }
      else if ( (int)EtwpGetClassName(v11, &v63) >= 0 )
      {
        v9 = v63.Buffer;
        v45 = v63.Buffer;
      }
    }
  }
  EtwpGetLastInputProcessTime(*((struct tagQ *const *)a1 + 55), v3, &v35, &v36, 0LL, 0LL);
  v34 = *((_DWORD *)a1 + 310);
  v38 = v34;
  v37 = (struct tagWND *)*((_QWORD *)a1 + 156);
  v57[1] = v37;
  v12 = 0LL;
  ThreadProcess = PsGetThreadProcess(*(PETHREAD *)a1);
  v14 = *(_QWORD *)(PsGetProcessPeb((__int64)ThreadProcess) + 32) + 96LL;
  if ( v14 >= MmUserProbeAddress )
  {
    v14 = MmUserProbeAddress;
  }
  v15 = *(_DWORD *)v14;
  v47 = v15;
  LODWORD(v61) = v15;
  v16 = *(_QWORD *)(v14 + 8);
  *((_QWORD *)&v61 + 1) = v16;
  if ( (v16 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v17 = (unsigned __int16)v15 + v16 + 2;
  if ( v17 <= v16 || v17 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v15 > HIWORD(v47) )
  {
    if ( (v15 & 1) == 0 )
    {
      goto LABEL_41;
    }
    goto LABEL_40;
  }
  if ( (v15 & 1) != 0 )
  {
LABEL_40:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 843);
LABEL_41:
    ExRaiseAccessViolation();
  }
  v57[2] = &v61;
  if ( &v61 )
  {
    v12 = (const WCHAR *)*((_QWORD *)&v61 + 1);
  }
  v18 = *((_QWORD *)a1 + 54);
  if ( (*(_DWORD *)(v18 + 824) & 0x30) == 0x10 )
  {
    v19 = PsReferencePrimaryToken(*(PEPROCESS *)v18);
    v51 = v19;
    PackageSize = 256LL;
    AppIdSize = 130LL;
    v21 = RtlQueryPackageIdentity(v19, PackageFullName, &PackageSize, AppId, &AppIdSize, 0LL);
    v38 = v21;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100) != 0 )
    {
      v22 = AppId;
      if ( v21 < 0 )
      {
        v22 = (WCHAR *)&word_1C0240020;
      }
      v23 = PackageFullName;
      if ( v21 < 0 )
      {
        v23 = (WCHAR *)&word_1C0240020;
      }
      McTemplateK0qqqqzzzzqx_EtwWriteTransfer(
        (__int64)v23,
        (__int64)v22,
        v20,
        v7,
        v5,
        v35,
        v36,
        Buffer,
        v9,
        v23,
        v22,
        v34,
        (char)v37);
    }
    if ( (unsigned int)dword_1C027E3D8 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x40000LL) )
    {
      v60 = 0x1000000LL;
      v50 = 2;
      v39 = 1;
      v57[0] = v37;
      v40 = v34;
      v52 = v9;
      v53 = Buffer;
      v54 = v12;
      v27 = AppId;
      if ( (int)v26 < 0 )
      {
        v27 = (WCHAR *)v25;
      }
      v55 = v27;
      v28 = PackageFullName;
      if ( (int)v26 < 0 )
      {
        v28 = (WCHAR *)v25;
      }
      v56 = (__int64)v28;
      v41 = v36;
      v42 = v35;
      v43 = v5;
      LODWORD(v44) = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v24,
        byte_1C024D95F,
        v25,
        v26,
        (__int64)&v44,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v41,
        (const WCHAR **)&v56,
        &v55,
        &v54,
        &v53,
        &v52,
        (__int64)&v40,
        (__int64)v57,
        (__int64)&v39,
        (__int64)&v50,
        (__int64)&v60);
    }
    PsDereferencePrimaryToken(v19);
  }
  else
  {
    v29 = v36;
    v30 = v35;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqqzzzqx_EtwWriteTransfer(v18, v17, v34, v7, v5, v35, v36, Buffer, v9, v12, v34, (char)v37);
    }
    if ( (unsigned int)dword_1C027E3D8 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x40000LL) )
    {
      v56 = 0x1000000LL;
      LODWORD(v44) = 1;
      v55 = v33;
      v43 = v32;
      v54 = v9;
      v53 = Buffer;
      v52 = v12;
      v42 = v29;
      v41 = v30;
      v40 = v5;
      v39 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v31,
        byte_1C024D888,
        v32,
        (__int64)v33,
        (__int64)&v39,
        (__int64)&v40,
        (__int64)&v41,
        (__int64)&v42,
        &v52,
        &v53,
        &v54,
        (__int64)&v43,
        (__int64)&v55,
        (__int64)&v44,
        (__int64)&v56);
    }
  }
  if ( Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( v9 )
  {
    if ( Buffer != v9 )
    {
      RtlFreeUnicodeString(&v63);
    }
  }
}
