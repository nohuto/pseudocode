/*
 * XREFs of ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 * Callers:
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_d164783eb83be554e1610dcbf87b8416_@@CA@PEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?FreeToPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX0@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::ThreadLockedPerfRegion::Cleanup(__int64 **this)
{
  __int64 CurrentThreadWin32Thread; // rax
  NSInstrumentation::CLeakTrackingAllocator *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread )
  {
    _InterlockedDecrement((volatile signed __int32 *)(CurrentThreadWin32Thread + 24));
  }
  if ( (unsigned int)dword_1C027F830 > 6 && tlgKeywordOn((__int64)&dword_1C027F830, 1LL) )
  {
    v4 = (const GUID *)(*this + 1);
    v5 = (const GUID *)(*this)[5];
    v6 = **this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      byte_1C024DB1C,
      v4,
      v5,
      (void **)&v6);
  }
  NSInstrumentation::CLeakTrackingAllocator::FreeToPagedLookasideList(
    v3,
    InputTraceLogging::ThreadLockedPerfRegion::s_pLookaside,
    (char *)*this);
}
