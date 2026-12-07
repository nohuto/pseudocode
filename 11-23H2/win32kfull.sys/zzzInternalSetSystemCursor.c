/*
 * XREFs of ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 * Callers:
 *     ?_LoadCursorsAndIcons@@YAHXZ
 *     ?xxxReplaceMouseCursorsWithPenCursors@Feedback@@YAXXZ
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 *     ?zzzSetSystemCursor@@YA_NPEAUtagCURSOR@@K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U1@U1@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@444443334@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@U2@U2@U2@U3@U3@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@5555544455AEBU?$_tlgWrapSz@G@@@Z
 *     ?CurIndexName@InputTraceLogging@@CAPEBDI@Z
 *     ?Enabled@InputTraceLogging@@CA_NW4InputTraceKeywords@@E@Z
 *     ?GetCursorOrFrame@InputTraceLogging@@CAPEAUtagCURSOR@@PEAU2@@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     ?xxxEnsureDpiCursorsForSysCur@@YAXI@Z
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlInitUnicodeStringOrId
 */

__int64 __fastcall zzzInternalSetSystemCursor(__int64 a1, unsigned int a2, const struct _UNICODE_STRING *a3, int a4)
{
  unsigned __int64 v6; // rsi
  UNICODE_STRING *v8; // r14
  WCHAR *Buffer; // rdx
  __int64 v11; // rdx
  __int64 v12; // r14
  _BOOL8 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rax
  __int64 v20; // rcx
  PWCH v21; // rdi
  __int64 v22; // r9
  struct tagCURSOR *v23; // rcx
  struct tagCURSOR *CursorOrFrame; // rax
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  const char *v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 i; // rbx
  struct tagCURSOR *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  struct tagCURSOR *v36; // rax
  __int64 v37; // [rsp+A0h] [rbp-80h] BYREF
  int v38; // [rsp+A8h] [rbp-78h] BYREF
  int v39; // [rsp+ACh] [rbp-74h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v43; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v44[2]; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v45[2]; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v46; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v47; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v48; // [rsp+100h] [rbp-20h] BYREF
  __int128 v49; // [rsp+108h] [rbp-18h] BYREF
  __int64 v50; // [rsp+118h] [rbp-8h]
  __int64 v51; // [rsp+168h] [rbp+48h] BYREF
  __int64 v52; // [rsp+170h] [rbp+50h] BYREF
  __int64 v53; // [rsp+178h] [rbp+58h] BYREF

  v6 = 552LL * a2;
  v8 = (UNICODE_STRING *)&gasyscur[v6 / 8 + 2];
  if ( a3 )
  {
    Buffer = a3->Buffer;
    if ( ((unsigned __int64)Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      RtlInitUnicodeString(v8, (PCWSTR)&gasyscur[v6 / 8 + 4]);
      v8->MaximumLength = 520;
      RtlUnicodeStringCopy((struct _UNICODE_STRING *)&gasyscur[v6 / 8 + 2], a3);
      v8->Buffer[259] = 0;
    }
    else
    {
      RtlInitUnicodeStringOrId(v8, Buffer);
    }
  }
  else
  {
    RtlInitUnicodeString(v8, 0LL);
  }
  v12 = *(_QWORD *)(v6 + gasyscur[0] + 8);
  v13 = v12 == 0;
  if ( v13 != (a4 == 0) )
  {
    LODWORD(v51) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1641);
  }
  if ( v12 )
  {
    zzzSetSystemImage((struct tagCURSOR *)a1, *(struct tagCURSOR **)(v6 + gasyscur[0] + 8));
  }
  else
  {
    if ( PsGetCurrentProcess(v13, v11) != gpepCSRSS
      || (v19 = *(_QWORD *)(a1 + 64)) == 0
      || (v19 & 0xFFFFFFFFFFFF0000uLL) != 0
      || (unsigned __int16)v19 - 100 != a2 )
    {
      LODWORD(v51) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1652);
    }
    v45[1] = a1;
    v20 = *(unsigned __int16 *)(v6 + gasyscur[0]);
    *(_DWORD *)(a1 + 80) |= 0x200u;
    *(_QWORD *)(a1 + 64) = v20;
    v45[0] = (__int64)&gasyscur[v6 / 8 + 1];
    HMAssignmentLock((__int64)v45, 0LL);
  }
  v14 = *(_QWORD *)(v6 + gasyscur[0] + 8);
  if ( (unsigned int)dword_1C035F0A0 > 5 && tlgKeywordOn((__int64)&dword_1C035F0A0, 8LL) )
  {
    if ( a3 )
    {
      v21 = a3->Buffer;
      if ( ((unsigned __int64)v21 & 0xFFFFFFFFFFFF0000uLL) == 0 )
      {
        v22 = (unsigned __int16)v21;
        v21 = &gStrBufSetSystemCursorPath;
        RtlStringCchPrintfW(&gStrBufSetSystemCursorPath, 0x104uLL, (size_t *)L"ResourceID %i", v22);
      }
    }
    else
    {
      v21 = L"Empty";
    }
    v46 = (__int64)v21;
    LODWORD(v51) = a2;
    LODWORD(v53) = *(_DWORD *)UPDWORDPointer(8232LL);
    v47 = *((_QWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)v14) + 13);
    v48 = *((_QWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)v14) + 12);
    v41 = *((_QWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)v14) + 11);
    LODWORD(v52) = *((__int16 *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)v14) + 43);
    LODWORD(v40) = *((__int16 *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)v14) + 42);
    LODWORD(v37) = *((_DWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)v14) + 36) >> 1;
    HIDWORD(v37) = *((_DWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)v14) + 35);
    v38 = *((_DWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)v14) + 20);
    v39 = *((_DWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)v14) + 19);
    v42 = *((_QWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)v14) + 6);
    if ( *((_QWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)v14) + 6) )
    {
      CursorOrFrame = InputTraceLogging::GetCursorOrFrame(v23);
    }
    else
    {
      CursorOrFrame = 0LL;
    }
    v43 = (__int64)CursorOrFrame;
    if ( a4 )
    {
      v25 = a4 - 1;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            v28 = v27 - 1;
            if ( v28 )
            {
              if ( v28 == 1 )
              {
                v29 = "Replace Mouse With Pen";
              }
              else
              {
                v29 = "UNKNOWN";
              }
            }
            else
            {
              v29 = "Restore Mouse Cursors";
            }
          }
          else
          {
            v29 = "App called SetSystemCursor";
          }
        }
        else
        {
          v29 = "App called SPI_SETCURSORS";
        }
      }
      else
      {
        v29 = "User Login";
      }
    }
    else
    {
      v29 = "Session Init";
    }
    v44[0] = (__int64)v29;
    v45[0] = (__int64)InputTraceLogging::CurIndexName(a2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (__int64)&dword_1C035F0A0,
      (unsigned __int8 *)dword_1C031F542,
      v30,
      v31,
      (void **)v45,
      (void **)v44,
      (__int64)&v43,
      (__int64)&v42,
      (__int64)&v39,
      (__int64)&v38,
      (__int64)&v37 + 4,
      (__int64)&v37,
      (__int64)&v40,
      (__int64)&v52,
      (__int64)&v41,
      (__int64)&v48,
      (__int64)&v47,
      (__int64)&v53,
      (__int64)&v51,
      (WCHAR **)&v46);
  }
  if ( InputTraceLogging::Enabled(0) && v14 )
  {
    for ( i = *(_QWORD *)(v14 + 40); i; i = *(_QWORD *)(i + 40) )
    {
      if ( (unsigned int)dword_1C035F0A0 > 5 && tlgKeywordOn((__int64)&dword_1C035F0A0, 8LL) )
      {
        LODWORD(v51) = *(_DWORD *)UPDWORDPointer(8232LL);
        v45[0] = *((_QWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)i) + 13);
        v44[0] = *((_QWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)i) + 12);
        v43 = *((_QWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)i) + 11);
        LODWORD(v53) = *((__int16 *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)i) + 43);
        LODWORD(v52) = *((__int16 *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)i) + 42);
        v39 = *((_DWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)i) + 36) >> 1;
        v38 = *((_DWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)i) + 35);
        v37 = *(_QWORD *)((char *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)i) + 76);
        v42 = *((_QWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)i) + 6);
        if ( *((_QWORD *)InputTraceLogging::GetCursorOrFrame((struct tagCURSOR *)i) + 6) )
        {
          v36 = InputTraceLogging::GetCursorOrFrame(v33);
        }
        else
        {
          v36 = 0LL;
        }
        v41 = (__int64)v36;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C035F0A0,
          byte_1C031F5F4,
          v34,
          v35,
          (__int64)&v41,
          (__int64)&v42,
          (__int64)&v37,
          (__int64)&v37 + 4,
          (__int64)&v38,
          (__int64)&v39,
          (__int64)&v52,
          (__int64)&v53,
          (__int64)&v43,
          (__int64)v44,
          (__int64)v45,
          (__int64)&v51);
      }
    }
  }
  v49 = 0LL;
  v50 = 0LL;
  ThreadLockAlways(*(_QWORD *)(v6 + gasyscur[0] + 8), (__int64)&v49);
  xxxEnsureDpiCursorsForSysCur(a2);
  return ThreadUnlock1(v16, v15, v17);
}
