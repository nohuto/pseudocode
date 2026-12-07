/*
 * XREFs of ?BasicTargetingHitTest@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@PEAGPEAU3@HPEAUtagRECT@@W4tagTARGETING_PROPERTY@@HKH@Z
 * Callers:
 *     ?BasicTargetingWindowHitTest@@YAHPEAUtagWND@@UtagPOINT@@PEBUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@3PEAIPEAU2@W4tagTARGETING_PROPERTY@@K@Z
 *     xxxTouchTargetWindow
 * Callees:
 *     ?TouchTargetingLayerHitTest@@YAHPEAUtagWND@@UtagPOINT@@HPEBUtagTOUCHTARGETINGCONTACT@@PEAUtagRECT@@PEAGPEAU2@W4tagTARGETING_PROPERTY@@@Z
 *     __security_check_cookie
 *     PtInRect
 *     TouchTargetingRankForRect
 *     TouchTargetingRankForRegion
 */

__int64 __fastcall BasicTargetingHitTest(
        struct tagWND *a1,
        const RECT *a2,
        __int64 a3,
        unsigned __int16 *a4,
        int *a5,
        int a6,
        RECT *lprc,
        int a8,
        int a9,
        unsigned int a10,
        int a11)
{
  unsigned int v11; // edi
  const RECT *v14; // r8
  BOOL v16; // ebp
  __int64 v17; // rax
  RECT v18; // xmm6
  unsigned int v19; // edx
  int v20; // r13d
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 v24; // rbp
  unsigned __int16 v25; // ax
  unsigned __int16 *v26; // rdx
  __int64 v28; // rcx
  RECT rc; // [rsp+50h] [rbp-68h] BYREF
  RECT rcSrc2; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v34; // [rsp+108h] [rbp+50h]

  v11 = 0;
  v14 = a2;
  v16 = !a2[11].left || lprc && !PtInRect(lprc, (POINT)a3);
  v17 = *((_QWORD *)a1 + 5);
  *a4 = 0;
  v18 = *(RECT *)(v17 + 88);
  *(_QWORD *)a5 = 0LL;
  rc = v18;
  if ( a11 )
  {
    return 1LL;
  }
  v19 = a10;
  v20 = 0;
  if ( (_WORD)a10 != 3 )
  {
    v19 = a8;
    v20 = a9;
  }
  v34 = v19;
  if ( !v16 )
  {
    if ( PtInRect(&rc, (POINT)a3) )
    {
      goto LABEL_15;
    }
    v19 = v34;
  }
  if ( v20 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 4) == 0 )
  {
    return 0LL;
  }
  rc = v18;
  rcSrc2 = v18;
  v21 = TouchTargetingRankForRect(&rcSrc2, &rc, v14, lprc, a5, v19);
  *a4 = v21;
  if ( v21 > 0xFFDu )
  {
    return 0LL;
  }
LABEL_15:
  v22 = *((_QWORD *)a1 + 5);
  v23 = *(_QWORD *)(v22 + 168);
  if ( v23
    && (v16
     || !(unsigned int)GrePtInRegion(
                         *(_QWORD *)(v22 + 168),
                         (unsigned int)(*a5 + a3),
                         (unsigned int)(a5[1] + HIDWORD(a3)))) )
  {
    if ( v20 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 4) == 0 )
    {
      return 0LL;
    }
    v24 = (__int64)a2;
    rcSrc2 = *(RECT *)(*((_QWORD *)a1 + 5) + 88LL);
    v25 = TouchTargetingRankForRegion(v23, &rcSrc2, a2, (__int64 *)a5, v34);
    v26 = a4;
    *a4 = v25;
    if ( v25 > 0xFFDu )
    {
      return 0LL;
    }
  }
  else
  {
    v26 = a4;
    v24 = (__int64)a2;
  }
  v28 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v28 + 26) & 8) != 0 && (!a6 || (*(_DWORD *)(v28 + 232) & 2) == 0) )
  {
    LOBYTE(v11) = (unsigned int)TouchTargetingLayerHitTest(a1, a3, a6, v24, lprc, v26, a5, a8) != 0;
    return v11;
  }
  return 1LL;
}
