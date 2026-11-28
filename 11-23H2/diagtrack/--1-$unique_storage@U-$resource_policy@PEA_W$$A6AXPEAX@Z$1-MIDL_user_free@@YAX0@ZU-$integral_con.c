/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEAX@Z$1?MIDL_user_free@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180165D5C
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEAX@Z$1?MIDL_user_free@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180167E04 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_W$$A6AXPEAX@Z$1-MIDL_user_free@@YAX0@.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802F5E94 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     ??$invoke@P6AXPEAX@ZAEAPEA_W@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEA_W@Z @ 0x18011CE48 (--$invoke@P6AXPEAX@ZAEAPEA_W@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEA_W@Z.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void MIDL_user_free(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void MIDL_user_free(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  void (__stdcall *v3)(void *); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = MIDL_user_free;
    return wistd::invoke<void (*)(void *),wchar_t * &>((__int64 (__fastcall **)(_QWORD))&v3, &v2);
  }
  return result;
}
