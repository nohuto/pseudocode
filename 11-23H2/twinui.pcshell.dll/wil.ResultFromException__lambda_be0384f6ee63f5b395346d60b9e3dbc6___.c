/*
 * XREFs of wil::ResultFromException__lambda_be0384f6ee63f5b395346d60b9e3dbc6___
 * Callers:
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z
 * Callees:
 *     _lambda_be0384f6ee63f5b395346d60b9e3dbc6_::operator()
 */

__int64 __fastcall wil::ResultFromException__lambda_be0384f6ee63f5b395346d60b9e3dbc6___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_be0384f6ee63f5b395346d60b9e3dbc6_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
