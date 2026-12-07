/*
 * XREFs of ?OnCompleteWithResult@CFilePlaceholderDownloadCallback@@UEAAJJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::OnCompleteWithResult(
        CFilePlaceholderDownloadCallback *this,
        __int64 a2,
        struct IUnknown *a3)
{
  return (*(__int64 (__fastcall **)(CFilePlaceholderDownloadCallback *, __int64, struct IUnknown *))(*(_QWORD *)this + 40LL))(
           this,
           a2,
           a3);
}
