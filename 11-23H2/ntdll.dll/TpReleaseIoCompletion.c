/*
 * XREFs of TpReleaseIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     TppCleanupGroupMemberRelease
 *     TppIopValidateIo
 */

void TpReleaseIoCompletion(PTP_IO Io)
{
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)TppIopValidateIo((__int64)Io, 1, 0) )
  {
    LOBYTE(v2) = TppCleanupGroupMemberRelease((__int64)Io, 1);
    if ( v2 )
    {
      *((_QWORD *)Io + 23) = retaddr;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Io, 0xFFFFFFFF) == 1 )
      {
        (**((void (__fastcall ***)(PTP_IO))Io + 1))(Io);
      }
    }
  }
}
