/*
 * XREFs of ??0event_impl@details@pplx@@QEAA@XZ @ 0x180038B0C
 * Callers:
 *     ??0_CancellationTokenState@details@pplx@@QEAA@XZ @ 0x180038A84 (--0_CancellationTokenState@details@pplx@@QEAA@XZ.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x18021AA14 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180226610 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 * Callees:
 *     <none>
 */

pplx::details::event_impl *__fastcall pplx::details::event_impl::event_impl(pplx::details::event_impl *this)
{
  HANDLE Event; // rax

  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  *(_QWORD *)this = Event;
  if ( Event )
    ResetEvent(Event);
  return this;
}
