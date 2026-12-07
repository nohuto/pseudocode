/*
 * XREFs of EditionPostDwmSpeedHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 *     ?DCEChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@PEAU2@PEBU_SUBPIXELS@@@Z
 *     ?DCEIsWindowHit@@YAHPEAUtagWND@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?TopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     _IsTopLevelWindow
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     TouchTargetChildTree
 *     xxxTouchTargetWindow
 */

__int64 __fastcall EditionPostDwmSpeedHitTest(
        __int64 a1,
        struct tagPOINT *a2,
        const struct _SUBPIXELS *a3,
        struct tagRECT *a4,
        __int64 a5,
        __int64 a6)
{
  _DWORD *v6; // r13
  __int64 v8; // r9
  struct tagWND *i; // rbx
  int v13; // ecx
  const struct tagWND **v14; // r8
  bool v15; // zf
  __int64 v16; // r14
  __int64 v17; // rcx
  struct tagWND *v18; // rax
  struct tagWND *v19; // rbx
  struct tagPOINT v20; // rax
  struct tagWND *v21; // rax
  __int64 v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int64 result; // rax
  struct tagWND *CompositionInputWindowUIOwner; // rbx
  int v31; // eax
  struct tagPOINT v32; // [rsp+48h] [rbp-59h] BYREF
  __int64 v33; // [rsp+50h] [rbp-51h] BYREF
  _OWORD v34[5]; // [rsp+58h] [rbp-49h] BYREF
  __int128 v35; // [rsp+A8h] [rbp+7h]
  __int128 v36; // [rsp+B8h] [rbp+17h]
  unsigned int v37; // [rsp+F8h] [rbp+57h] BYREF

  v6 = (_DWORD *)a6;
  v8 = 0LL;
  i = 0LL;
  *(_DWORD *)a6 = 0;
  v13 = *(_DWORD *)(a1 + 92);
  if ( v13 == 2 && (*(_DWORD *)(a1 + 88) & 1) != 0 )
  {
    v14 = (const struct tagWND **)(a1 + 80);
    for ( i = *(struct tagWND **)(a1 + 80); i && !IsTopLevelWindow((__int64)i); i = (struct tagWND *)*((_QWORD *)i + 13) )
    {
      ;
    }
    v15 = i == 0LL;
  }
  else
  {
    v14 = (const struct tagWND **)(a1 + 80);
    v15 = v13 == 2;
  }
  if ( !v15 || !*v14 )
  {
    v16 = a5;
    if ( *(_DWORD *)(a5 + 80) != (_DWORD)v8 )
    {
      LODWORD(a6) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 438);
      v8 = 0LL;
    }
    v32 = *a2;
    if ( a4 )
    {
      v33 = v8;
      v37 = v8;
      LOWORD(a6) = v8;
      if ( !i )
      {
        goto LABEL_18;
      }
      v31 = xxxTouchTargetWindow(
              i,
              a4,
              &v32,
              &v37,
              (unsigned __int16 *)&a6,
              (int *)&v33,
              *(_DWORD *)(**(_QWORD **)(grpdeskRitInput + 8LL) + 64LL) & 1);
      v8 = 0LL;
      if ( !v31 )
      {
        goto LABEL_18;
      }
      v18 = TouchTargetChildTree(i, (struct tagTOUCHTARGETINGCONTACT *)a4, v32, &v33);
    }
    else
    {
      if ( !i || !(unsigned int)DCEIsWindowHit(i, &v32, a3) )
      {
        v21 = TopLevelSpeedHitTest(grpdeskRitInput, &v32, a3);
        v8 = 0LL;
        i = v21;
        if ( !v21 )
        {
          goto LABEL_18;
        }
        LODWORD(a4) = 0;
      }
      if ( *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v17) + 32) + 8720LL) == (_DWORD)a4 )
      {
        v18 = ClassicChildTreeSpeedHitTest(i, v32);
      }
      else
      {
        v18 = DCEChildTreeSpeedHitTest(i, *a2, &v32, a3);
      }
    }
    v8 = 0LL;
    v19 = v18;
    if ( v18 )
    {
      v20 = v32;
      *v6 = 1;
      *a2 = v20;
      goto LABEL_19;
    }
LABEL_18:
    v32 = *a2;
    v19 = *(struct tagWND **)(*(_QWORD *)(grpdeskRitInput + 8LL) + 24LL);
    *a2 = v32;
    v22 = v8;
    if ( !v19 )
    {
LABEL_20:
      *(_QWORD *)v16 = v22;
      memset_0(v34, 0, 0x70uLL);
      if ( v19 )
      {
        LODWORD(v34[0]) = 4;
        *(_QWORD *)&v35 = v19;
        HIDWORD(v35) = 2;
      }
      v23 = v34[1];
      *(_OWORD *)a1 = v34[0];
      v24 = v34[2];
      *(_OWORD *)(a1 + 16) = v23;
      v25 = v34[3];
      *(_OWORD *)(a1 + 32) = v24;
      v26 = v34[4];
      *(_OWORD *)(a1 + 48) = v25;
      v27 = v35;
      *(_OWORD *)(a1 + 64) = v26;
      v28 = v36;
      *(_OWORD *)(a1 + 80) = v27;
      *(_OWORD *)(a1 + 96) = v28;
      result = *(unsigned int *)(v16 + 100);
      *(_DWORD *)(a1 + 4) = result;
      return result;
    }
LABEL_19:
    v22 = *(_QWORD *)v19;
    goto LABEL_20;
  }
  CompositionInputWindowUIOwner = *v14;
  if ( (unsigned int)IsIndependentInputWindow(*v14) )
  {
    CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(CompositionInputWindowUIOwner);
  }
  a6 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)CompositionInputWindowUIOwner + 5) + 256LL));
  result = PhysicalToLogicalDPIPoint(
             (__int64)a2,
             (__int64)a2,
             *(unsigned int *)(*((_QWORD *)CompositionInputWindowUIOwner + 5) + 288LL),
             (__int64)&a6);
  *v6 = 1;
  return result;
}
