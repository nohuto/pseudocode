/*
 * XREFs of InbvSetVirtualFrameBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 InbvSetVirtualFrameBuffer()
{
  __int64 (*v0)(void); // rax

  if ( qword_140C6AC18 && (v0 = *(__int64 (**)(void))(qword_140C6AC18 + 176)) != 0LL )
  {
    return v0();
  }
  else
  {
    return 3221225474LL;
  }
}
