/*
 * XREFs of wistd::__function::__func__lambda_0b5e07bc6caa33de05c18e97b84b918d__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x1801B51B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::__function::__func__lambda_0b5e07bc6caa33de05c18e97b84b918d__void___cdecl__SEB_EVENT_HEADER_const____::operator()(
        __int64 a1,
        const struct _SEB_EVENT_HEADER *a2)
{
  Microsoft::Diagnostics::SystemStateManager::OnAcPowerStateChanged(
    *(Microsoft::Diagnostics::SystemStateManager **)(a1 + 8),
    a2);
}
