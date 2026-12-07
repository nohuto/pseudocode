/*
 * XREFs of rimInputApc
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@344@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@444@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?DbgPrintGDI@@YAXPEADZZ
 *     ?PointerDeviceTypeToString@InputTraceLogging@@CAPEBDK@Z
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     _tlgKeywordOn
 *     EtwTraceCompleteInputDeviceRead
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApplyPTPConfigRemedyWorker
 *     RimDeviceTypeToRimInputTypeString
 *     RIMLockExclusive
 *     rimProcessDeviceBufferAndStartRead
 *     RIMStartDeviceSpecificRead
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

void __fastcall rimInputApc(char *ApcContext, PIO_STATUS_BLOCK IoStatusBlock, ULONG Reserved)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  NTSTATUS Status; // esi
  char v8; // al
  int v9; // r13d
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int8 *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rdi
  CInpPushLock *v23; // r15
  unsigned int v24; // eax
  char v25; // cl
  __int64 v26; // r8
  char v27; // dl
  int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  char v32; // dl
  int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  char v37; // dl
  __int64 v38; // [rsp+20h] [rbp-49h]
  __int64 v39; // [rsp+60h] [rbp-9h] BYREF
  __int64 v40; // [rsp+68h] [rbp-1h] BYREF
  __int64 v41; // [rsp+70h] [rbp+7h] BYREF
  __int64 Information; // [rsp+78h] [rbp+Fh] BYREF
  __int64 *v43[8]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v44; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v45; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v46; // [rsp+E8h] [rbp+7Fh] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v43, "InputApc", 0LL);
  if ( ApcContext + 256 != (char *)IoStatusBlock )
  {
    LODWORD(v44) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1361);
  }
  LOBYTE(v5) = ApcContext[48];
  *(_IO_STATUS_BLOCK *)(ApcContext + 152) = *IoStatusBlock;
  Status = IoStatusBlock->Status;
  EtwTraceCompleteInputDeviceRead(v5, IoStatusBlock->Status, v6);
  v8 = ApcContext[48];
  v9 = 1;
  if ( v8 )
  {
    if ( v8 == 2 )
    {
      if ( (*((_DWORD *)ApcContext + 50) & 0x80u) == 0 )
      {
        if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
        {
          v21 = *((_QWORD *)ApcContext + 58);
          LODWORD(v44) = *(unsigned __int16 *)(v21 + 18);
          LODWORD(v45) = *(unsigned __int16 *)(v21 + 16);
          Information = IoStatusBlock->Information;
          LODWORD(v46) = IoStatusBlock->Status;
          v41 = (__int64)ApcContext;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1C027F830,
            byte_1C0250D4B,
            v19,
            v20,
            (__int64)&v41,
            (__int64)&v46,
            (__int64)&Information,
            (__int64)&v45,
            (__int64)&v44);
        }
      }
      else if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
      {
        v15 = *((_QWORD *)ApcContext + 58);
        LODWORD(v44) = *(unsigned __int16 *)(v15 + 18);
        LODWORD(v45) = *(unsigned __int16 *)(v15 + 16);
        if ( !v13 || (v16 = 0, !*(_DWORD *)(v13 + 36)) )
        {
          v16 = 1;
        }
        LODWORD(v46) = v16;
        v40 = (__int64)InputTraceLogging::PointerDeviceTypeToString(*(_DWORD *)(v14 + 24));
        v41 = IoStatusBlock->Information;
        LODWORD(v39) = IoStatusBlock->Status;
        Information = (__int64)ApcContext;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C027F830,
          byte_1C0250C51,
          v17,
          v18,
          (__int64)&Information,
          (__int64)&v39,
          (__int64)&v41,
          (void **)&v40,
          (__int64)&v46,
          (__int64)&v45,
          (__int64)&v44);
      }
    }
    else if ( v8 == 1 && (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
    {
      v12 = (unsigned __int8 *)&unk_1C0250D06;
      goto LABEL_22;
    }
  }
  else if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    v12 = (unsigned __int8 *)&unk_1C0250CC4;
LABEL_22:
    v45 = IoStatusBlock->Information;
    LODWORD(v44) = IoStatusBlock->Status;
    v46 = (__int64)ApcContext;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1C027F830,
      v12,
      v10,
      v11,
      (__int64)&v46,
      (__int64)&v44,
      (__int64)&v45);
  }
  v22 = *((_QWORD *)ApcContext + 42);
  if ( !*(_BYTE *)(v22 + 81) && !*(_BYTE *)(v22 + 80) )
  {
    if ( ApcContext + 256 != (char *)IoStatusBlock )
    {
      LODWORD(v44) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1376);
    }
    if ( Status < 0 || ApcContext[48] == 2 && (*((_DWORD *)ApcContext + 50) & 0x80u) != 0 )
    {
      if ( *(_QWORD *)(v22 + 832) && !*(_BYTE *)(v22 + 776) )
      {
        LODWORD(v44) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1393);
      }
      v23 = (CInpPushLock *)(v22 + 104);
      RIMLockExclusive((PULONG_PTR)(v22 + 104));
    }
    else
    {
      v23 = (CInpPushLock *)(v22 + 104);
      v9 = 0;
    }
    if ( *((_QWORD *)ApcContext + 28) )
    {
      RIMLockExclusive((PULONG_PTR)(v22 + 760));
      v24 = *((_DWORD *)ApcContext + 46) & 0xFFFFFF7F;
      *((_DWORD *)ApcContext + 46) = v24;
      if ( !*(_BYTE *)(v22 + 81) && !*(_BYTE *)(v22 + 80) )
      {
        if ( Status < 0 )
        {
          if ( (v24 & 8) == 0 && Status != STATUS_CANCELLED )
          {
            v25 = ApcContext[205];
            ApcContext[205] = v25 + 1;
            if ( (unsigned __int8)v25 >= 5u )
            {
              DbgPrintGDI(
                ":rimInputApc [pRimObj:%p, pRimDev:%p] Status: %08x..not retrying read as maximum nretryErrorCompletion reached\n",
                (const void *)v22,
                ApcContext,
                Status);
              v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 4u;
              if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qqd(
                  WPP_GLOBAL_Control->Logger,
                  v32,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  v38,
                  1u,
                  0x19u,
                  (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids);
              }
              if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
              {
                v33 = (unsigned __int8)ApcContext[48];
                v45 = *((_QWORD *)ApcContext + 27);
                LODWORD(v44) = Status;
                v46 = (__int64)RimDeviceTypeToRimInputTypeString((__int64)ApcContext, v33);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                  v34,
                  byte_1C0250BF8,
                  v35,
                  v36,
                  (const WCHAR **)&v46,
                  (const WCHAR **)&v45,
                  (__int64)&v44);
              }
            }
            else
            {
              DbgPrintGDI(
                ":rimInputApc [pRimObj:%p, pRimDev:%p] Status: %08x..retrying read as maximum nretryErrorCompletion not reached\n",
                (const void *)v22,
                ApcContext,
                Status);
              v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 4u;
              LOBYTE(v26) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qqd(
                  WPP_GLOBAL_Control->Logger,
                  v27,
                  v26,
                  gRimLog,
                  v38,
                  1u,
                  0x18u,
                  (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids);
              }
              if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
              {
                v28 = (unsigned __int8)ApcContext[48];
                v45 = *((_QWORD *)ApcContext + 27);
                LODWORD(v44) = Status;
                v46 = (__int64)RimDeviceTypeToRimInputTypeString((__int64)ApcContext, v28);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                  v29,
                  byte_1C0250BA5,
                  v30,
                  v31,
                  (const WCHAR **)&v46,
                  (const WCHAR **)&v45,
                  (__int64)&v44);
              }
              RIMStartDeviceSpecificRead(v22, (__int64)ApcContext, v26);
            }
          }
        }
        else
        {
          ApcContext[205] = 0;
          *((LARGE_INTEGER *)ApcContext + 283) = KeQueryPerformanceCounter(0LL);
          *((_QWORD *)ApcContext + 286) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          rimProcessDeviceBufferAndStartRead((struct RawInputManagerObject *)v22, (struct RIMDEV *)ApcContext, 1);
        }
      }
      CInpPushLock::UnLockExclusive((CInpPushLock *)(v22 + 760));
    }
    else if ( Status >= 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v37 = 0;
      }
      if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v37,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x1Au,
          (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids,
          v22,
          ApcContext);
      }
      DbgPrintGDI("pRimObj(%p) pRimDev(%p), pRimDev's handle == nullptr\n", (const void *)v22, ApcContext);
    }
    if ( v9 )
    {
      CInpPushLock::UnLockExclusive(v23);
    }
    if ( IoStatusBlock->Status != STATUS_CANCELLED && !ApcContext[48] && (*((_DWORD *)ApcContext + 46) & 0x8000000) != 0 )
    {
      RIMApplyPTPConfigRemedyWorker(v22, (__int64)ApcContext);
    }
  }
  ObfDereferenceObject(*((PVOID *)ApcContext + 4));
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v43);
}
