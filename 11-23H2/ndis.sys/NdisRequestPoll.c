/*
 * XREFs of NdisRequestPoll
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     _guard_dispatch_icall_nop
 */

void NdisRequestPoll(NDIS_POLL_HANDLE PollHandle, void *Reserved)
{
  if ( Reserved )
  {
    ndisBugCheckEx(0x2DuLL, 2uLL, (ULONG_PTR)Reserved, (ULONG_PTR)PollHandle);
  }
  (*((void (__fastcall **)(_QWORD))PollHandle + 11))(*((_QWORD *)PollHandle + 16));
}
