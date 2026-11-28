/*
 * XREFs of ?OnCompleteWithResult@CFilePlaceholderDownloadCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x18054CA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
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
