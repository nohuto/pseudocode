/*
 * XREFs of wil::ResultFromException__lambda_8b454e1137a63a08af271cf145abd5bf___
 * Callers:
 *     ?PositionViewForPositionerHandoff@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIApplicationViewOperation@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@PEAUIUnknown@@@Z
 * Callees:
 *     _lambda_8b454e1137a63a08af271cf145abd5bf_::operator()
 */

__int64 __fastcall wil::ResultFromException__lambda_8b454e1137a63a08af271cf145abd5bf___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_8b454e1137a63a08af271cf145abd5bf_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
