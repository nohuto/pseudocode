/*
 * XREFs of SshpAlpcOpenTraceSessionUnsafe
 * Callers:
 *     SshpSessionManagerSendControlEvent
 * Callees:
 *     KeCancelTimer2
 *     SshpAlpcSendMessage
 */

__int64 __fastcall SshpAlpcOpenTraceSessionUnsafe(__int64 a1)
{
  int v2; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( !qword_140C38790 )
  {
    return 3221225485LL;
  }
  LOBYTE(a1) = byte_140C385BC;
  if ( dword_140C385B8 == -1 )
  {
    return 3221225621LL;
  }
  if ( ++dword_140C385B8 == 1 )
  {
    if ( byte_140C385BC )
    {
      KeCancelTimer2((__int64)&unk_140C385C0, 0LL);
    }
    else
    {
      SshpAlpcSendMessage(a1, 1, 4u, &v2, 0);
      if ( *(_UNKNOWN **)qword_140C38670 != &unk_140C38668 )
      {
        __fastfail(3u);
      }
      SshpSessionManagerContext = (__int64)&unk_140C38668;
      qword_140C38788 = qword_140C38670;
      *(_QWORD *)qword_140C38670 = &SshpSessionManagerContext;
      qword_140C38670 = (__int64)&SshpSessionManagerContext;
    }
  }
  return byte_140C385BC == 0 ? 0x103 : 0;
}
