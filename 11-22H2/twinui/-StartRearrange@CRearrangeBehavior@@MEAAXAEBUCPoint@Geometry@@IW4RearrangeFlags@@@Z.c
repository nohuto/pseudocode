/*
 * XREFs of ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802B9640
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802C28A0 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180100448 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1802B868C (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x1802B997C (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803F4244 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

void __fastcall CRearrangeBehavior::StartRearrange(__int64 *a1, _QWORD *a2, int a3, char a4)
{
  __int64 v6; // rax
  __int64 v7; // rax
  ULONGLONG TickCount64; // rax
  DirectUI::SimpleTimer *v9; // rbx
  int v10; // xmm6_4
  int v11; // xmm1_4
  DirectUI::Element *v12; // rcx
  __int64 v13; // rax
  HWND hWnd; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v15[6]; // [rsp+30h] [rbp-D8h] BYREF
  void (__fastcall *v16)(struct GMA_ACTIONINFO *); // [rsp+48h] [rbp-C0h]
  DirectUI::SimpleTimer *v17; // [rsp+50h] [rbp-B8h]
  _QWORD v18[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v19; // [rsp+88h] [rbp-80h]
  char v20; // [rsp+89h] [rbp-7Fh]
  __int64 v21; // [rsp+90h] [rbp-78h]
  int v22; // [rsp+98h] [rbp-70h]
  _BYTE v23[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-58h]
  DirectUI::Element *v25; // [rsp+E0h] [rbp-28h]
  int v26; // [rsp+E8h] [rbp-20h]
  tagRECT Rect; // [rsp+F8h] [rbp-10h] BYREF

  if ( !a3
    && (a4 & 1) != 0
    && (int)DUI_GetElementRootHWND((struct DirectUI::Element *)a1[5], &hWnd) >= 0
    && GetWindowRect(hWnd, &Rect) )
  {
    *((_BYTE *)a1 + 140) = 1;
    ClipCursor(&Rect);
  }
  v6 = element_cast<DirectUI::TouchButton>(a1[5]);
  if ( v6 )
    DirectUI::TouchButton::CancelClick(v6, 0LL);
  *((_WORD *)a1 + 64) = 0;
  v7 = *a1;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 1;
  *((_BYTE *)a1 + 49) = 1;
  a1[14] = *(_QWORD *)(*(__int64 (__fastcall **)(__int64 *, HWND *, __int64))(v7 + 208))(a1, &hWnd, a1[5]);
  TickCount64 = GetTickCount64();
  v9 = (DirectUI::SimpleTimer *)a1[4];
  a1[15] = TickCount64;
  v10 = *((_DWORD *)v9 + 4);
  DirectUI::SimpleTimer::Stop(v9);
  v11 = *((_DWORD *)v9 + 4);
  v15[4] = *((_DWORD *)v9 + 5);
  v15[5] = -1;
  v16 = DirectUI::SimpleTimer::s_ActionCallback;
  v15[1] = v10;
  v15[2] = 0;
  v15[3] = v11;
  v15[0] = 40;
  v17 = v9;
  *(_QWORD *)v9 = CreateAction(v15);
  v12 = (DirectUI::Element *)a1[5];
  v24 = RearrangeEvent::Rearrange;
  v25 = v12;
  v26 = 2;
  DirectUI::Element::FireEvent(v12, (struct DirectUI::Event *)v23, 1, 0);
  v18[1] = RearrangeEvent::Rearrange;
  v21 = a1[5];
  v18[4] = a1[14];
  v18[5] = *a2;
  v20 = *((_BYTE *)a1 + 48);
  v13 = *a1;
  v22 = 3;
  v19 = 0;
  (*(void (__fastcall **)(__int64 *, _QWORD *))(v13 + 200))(a1, v18);
  CRearrangeBehavior::_RaiseUiaDragEvents((CRearrangeBehavior *)a1, 20026);
}
