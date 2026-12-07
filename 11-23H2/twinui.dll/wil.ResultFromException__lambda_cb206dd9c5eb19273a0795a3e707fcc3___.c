/*
 * XREFs of wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___
 * Callers:
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callees:
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z
 */

__int64 __fastcall wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(__int64 **a1)
{
  __int64 *v1; // rbx
  __int64 *v2; // rdi
  bool v3; // al
  wil *v4; // rcx
  unsigned __int64 v5; // rdi
  __int64 result; // rax

  v1 = *a1;
  v2 = a1[1];
  v3 = (unsigned __int64)v2 < (*a1)[1] && *v1 <= (unsigned __int64)v2;
  try
  {
    v4 = (wil *)v1[2];
    if ( v3 )
    {
      v5 = (unsigned __int64)v2 - *v1;
      if ( (wil *)v1[1] == v4 )
      {
        std::vector<Geometry::CRect>::_Reserve(v1);
      }
      v2 = (__int64 *)(*v1 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
    }
    else if ( (wil *)v1[1] == v4 )
    {
      std::vector<Geometry::CRect>::_Reserve(v1);
    }
    *(_OWORD *)v1[1] = *(_OWORD *)v2;
    v1[1] += 16LL;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
