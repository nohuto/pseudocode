/*
 * XREFs of ?ProcessInkFeedbackCommand@InkProcessor@@QEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 * Callers:
 *     ?InkProcessorProcessInkFeedbackCommand@@YAJIPEAXI@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?RunForAllProviders@InkFeedbackServer@@AEAAJW4INK_FEEDBACK_COMMAND@@PEBXIP6AJPEAVInkFeedbackProviderBase@@01I@Z@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall InkProcessor::ProcessInkFeedbackCommand(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // r15d
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v17; // [rsp+60h] [rbp-20h]
  int v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+6Ch] [rbp-14h]

  v5 = a4;
  v8 = InkFeedbackServer::RunForAllProviders(
         (_QWORD **)(a1 + 96),
         a2,
         a3,
         a4,
         (int (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD))lambda_823b0e057d3cefb2520385f6774fe2bd_::_lambda_invoker_cdecl_);
  v9 = v8;
  if ( v8 >= 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
    if ( *(_BYTE *)(a1 + 8) )
    {
      v12 = InkFeedbackServer::RunForAllProviders(
              (_QWORD **)(a1 + 96),
              a2,
              a3,
              v5,
              (int (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD))lambda_2765e740c7b8fa19087e313ad80a88c0_::_lambda_invoker_cdecl_);
      v9 = v12;
      if ( v12 < 0 && (unsigned int)dword_1C035A0A8 > 2 )
      {
        v19 = 0;
        LODWORD(v14) = v12;
        v18 = 4;
        v17 = &v14;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C035A0A8,
          (unsigned __int8 *)dword_1C0321886,
          0LL,
          0LL,
          3u,
          &v16);
      }
    }
    else
    {
      v9 = -1073741823;
      if ( (unsigned int)dword_1C035A0A8 > 2 )
      {
        LODWORD(v14) = -1073741823;
        v15 = (__int64)"Ink processor not enabled";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          (__int64)&dword_1C035A0A8,
          byte_1C0322E0B,
          v10,
          v11,
          (__int64)&v14,
          (void **)&v15);
      }
    }
    if ( a1 )
    {
      ExReleasePushLockExclusiveEx((PULONG_PTR)a1, 0);
      KeLeaveCriticalRegion();
    }
  }
  else if ( (unsigned int)dword_1C035A0A8 > 2 )
  {
    v19 = 0;
    LODWORD(v14) = v8;
    v18 = 4;
    v17 = &v14;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C035A0A8, (unsigned __int8 *)dword_1C0321886, 0LL, 0LL, 3u, &v16);
  }
  return v9;
}
