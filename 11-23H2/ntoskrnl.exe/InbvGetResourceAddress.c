/*
 * XREFs of InbvGetResourceAddress
 * Callers:
 *     DisplayBootBitmap
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 InbvGetResourceAddress()
{
  __int64 (*v0)(void); // rax

  if ( qword_140C6AC18 && (v0 = *(__int64 (**)(void))(qword_140C6AC18 + 128)) != 0LL )
  {
    return v0();
  }
  else
  {
    return 0LL;
  }
}
