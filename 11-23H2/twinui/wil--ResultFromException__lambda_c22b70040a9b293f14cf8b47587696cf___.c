/*
 * XREFs of wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x1801AA98C
 * Callers:
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x1801AC700 (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 * Callees:
 *     _lambda_c22b70040a9b293f14cf8b47587696cf_::operator() @ 0x1801AB284 (_lambda_c22b70040a9b293f14cf8b47587696cf_--operator().c)
 */

__int64 wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___()
{
  wil *v0; // rcx
  __int64 result; // rax

  try
  {
    lambda_c22b70040a9b293f14cf8b47587696cf_::operator()();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v0);
  }
  return result;
}
