/*
 * XREFs of wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x1802C60B8
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E6358 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x1802CB520 (_lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator().c)
 */

__int64 wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___()
{
  wil *v0; // rcx
  __int64 result; // rax

  try
  {
    lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v0);
  }
  return result;
}
