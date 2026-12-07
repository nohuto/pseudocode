/*
 * XREFs of _ExcludeUpdateRgn
 * Callers:
 *     ?UT_InvertCaret@@YAXXZ
 *     NtUserExcludeUpdateRgn
 * Callees:
 *     ?CalcVirtualScreenClipRegion@@YAXPEAUHRGN__@@PEAUtagWND@@@Z
 *     __security_check_cookie
 *     GetDCOrgOnScreen
 *     GreExtSelectClipRgnInternal
 *     GreGetRandomRgn
 */

__int64 __fastcall ExcludeUpdateRgn(__int64 a1, struct tagWND *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  v4 = *(_QWORD *)(*((_QWORD *)a2 + 5) + 136LL);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      LODWORD(v6) = 0;
      return GreIntersectClipRect(a1, 0LL, 0LL, 0LL, v6);
    }
    else
    {
      result = GetDCOrgOnScreen(a1, &v7);
      if ( (_DWORD)result )
      {
        if ( (unsigned int)GreGetRandomRgn(a1, ghrgnInv1, 1) == 1 )
        {
          GreOffsetRgn(ghrgnInv1, (unsigned int)v7, HIDWORD(v7));
        }
        else
        {
          CalcVirtualScreenClipRegion(ghrgnInv1, a2);
        }
        GreCombineRgn(ghrgnInv1, ghrgnInv1, *(_QWORD *)(*((_QWORD *)a2 + 5) + 136LL), 4LL);
        GreOffsetRgn(ghrgnInv1, (unsigned int)-(int)v7, (unsigned int)-HIDWORD(v7));
        return GreExtSelectClipRgnInternal(a1, ghrgnInv1, 5u, 1);
      }
    }
  }
  else
  {
    v8 = 0LL;
    return GreGetClipBox(a1, (__int64)&v8, 0LL);
  }
  return result;
}
