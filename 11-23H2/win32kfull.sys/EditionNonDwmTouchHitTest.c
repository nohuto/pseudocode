/*
 * XREFs of EditionNonDwmTouchHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 *     ?TopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     INPUTDEST_FROM_PWND
 *     TouchTargetChildTree
 */

_OWORD *__fastcall EditionNonDwmTouchHitTest(_OWORD *a1, __int64 a2, struct tagTOUCHTARGETINGCONTACT *a3, _DWORD *a4)
{
  _OWORD *v8; // rax
  struct tagPOINT *v9; // rsi
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  struct tagWND *v16; // rax
  struct tagWND *v17; // rax
  _OWORD *v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  struct tagPOINT *v25; // r8
  _QWORD *v26; // rax
  struct tagWND *v27; // rbp
  struct tagWND *v28; // rax
  _OWORD *v29; // rax
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  _DWORD v37[28]; // [rsp+30h] [rbp-88h] BYREF
  struct tagPOINT v38; // [rsp+C0h] [rbp+8h] BYREF

  if ( a4 )
  {
    *a4 = 0;
  }
  v8 = INPUTDEST_FROM_PWND(v37, *(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 8LL) + 24LL));
  v9 = (struct tagPOINT *)(a2 + 20);
  v10 = v8[1];
  *a1 = *v8;
  v11 = v8[2];
  a1[1] = v10;
  v12 = v8[3];
  a1[2] = v11;
  v13 = v8[4];
  a1[3] = v12;
  v14 = v8[5];
  a1[4] = v13;
  v15 = v8[6];
  a1[5] = v14;
  a1[6] = v15;
  if ( a3 )
  {
    v38 = 0LL;
    v25 = (struct tagPOINT *)(a2 + 20);
    v26 = *(_QWORD **)(grpdeskRitInput + 8LL);
    v27 = (struct tagWND *)v26[3];
    v28 = TopLevelTouchTarget(v27, a3, v25, &v38, *(_DWORD *)(*v26 + 64LL) & 1);
    if ( v28 )
    {
      if ( a4 )
      {
        *a4 = 1;
      }
      v27 = TouchTargetChildTree(v28, a3, *v9, &v38);
    }
    v29 = INPUTDEST_FROM_PWND(v37, (__int64)v27);
    v30 = v29[1];
    *a1 = *v29;
    v31 = v29[2];
    a1[1] = v30;
    v32 = v29[3];
    a1[2] = v31;
    v33 = v29[4];
    a1[3] = v32;
    v34 = v29[5];
    a1[4] = v33;
    v35 = v29[6];
    a1[5] = v34;
    a1[6] = v35;
  }
  else if ( !*(_DWORD *)(a2 + 60) )
  {
    v16 = TopLevelSpeedHitTest(grpdeskRitInput, (struct tagPOINT *)(a2 + 20), 0LL);
    if ( v16 )
    {
      v17 = ClassicChildTreeSpeedHitTest(v16, *v9);
      if ( v17 )
      {
        v18 = INPUTDEST_FROM_PWND(v37, (__int64)v17);
        v19 = v18[1];
        *a1 = *v18;
        v20 = v18[2];
        a1[1] = v19;
        v21 = v18[3];
        a1[2] = v20;
        v22 = v18[4];
        a1[3] = v21;
        v23 = v18[5];
        a1[4] = v22;
        v24 = v18[6];
        a1[5] = v23;
        a1[6] = v24;
        if ( a4 )
        {
          *a4 = 1;
        }
      }
    }
  }
  return a1;
}
