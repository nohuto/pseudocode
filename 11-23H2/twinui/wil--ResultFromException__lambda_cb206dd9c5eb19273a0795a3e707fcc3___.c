/*
 * XREFs of wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x1801AA9D0
 * Callers:
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1801ACBBC (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 * Callees:
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x1801B0164 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _OWORD *v2; // rdi
  bool v3; // al
  wil *v4; // rcx
  unsigned __int64 v5; // rdi
  __int64 result; // rax

  v1 = (_QWORD *)*a1;
  v2 = (_OWORD *)a1[1];
  v3 = (unsigned __int64)v2 < *(_QWORD *)(*a1 + 8LL) && *v1 <= (unsigned __int64)v2;
  try
  {
    v4 = (wil *)v1[2];
    if ( v3 )
    {
      v5 = (unsigned __int64)v2 - *v1;
      if ( (wil *)v1[1] == v4 )
        std::vector<Geometry::CRect>::_Reserve(v1);
      v2 = (_OWORD *)(*v1 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
    }
    else if ( (wil *)v1[1] == v4 )
    {
      std::vector<Geometry::CRect>::_Reserve(v1);
    }
    *(_OWORD *)v1[1] = *v2;
    v1[1] += 16LL;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
