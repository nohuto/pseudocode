/*
 * XREFs of ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CRearrangeBehavior::StartRearrange(__int64 *a1, _QWORD *a2, int a3, char a4)
{
  __int64 v6; // rax
  __int64 v7; // rax
  ULONGLONG TickCount64; // rax
  DirectUI::SimpleTimer *v9; // rbx
  int v10; // xmm6_4
  int v11; // xmm1_4
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  IRawElementProviderSimple *v15; // r8
  HWND hWnd; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v17[6]; // [rsp+30h] [rbp-D8h] BYREF
  void (__fastcall *v18)(struct GMA_ACTIONINFO *); // [rsp+48h] [rbp-C0h]
  DirectUI::SimpleTimer *v19; // [rsp+50h] [rbp-B8h]
  _QWORD v20[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v21; // [rsp+88h] [rbp-80h]
  char v22; // [rsp+89h] [rbp-7Fh]
  __int64 v23; // [rsp+90h] [rbp-78h]
  int v24; // [rsp+98h] [rbp-70h]
  _BYTE v25[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-58h]
  __int64 v27; // [rsp+E0h] [rbp-28h]
  int v28; // [rsp+E8h] [rbp-20h]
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
  {
    DirectUI::TouchButton::CancelClick(v6, 0LL);
  }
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
  v17[4] = *((_DWORD *)v9 + 5);
  v17[5] = -1;
  v18 = DirectUI::SimpleTimer::s_ActionCallback;
  v17[1] = v10;
  v17[2] = 0;
  v17[3] = v11;
  v17[0] = 40;
  v19 = v9;
  *(_QWORD *)v9 = CreateAction(v17);
  v12 = a1[5];
  LOBYTE(v13) = 1;
  v26 = RearrangeEvent::Rearrange;
  v27 = v12;
  v28 = 2;
  DirectUI::Element::FireEvent(v12, (__int64)v25, v13, 0LL);
  v20[1] = RearrangeEvent::Rearrange;
  v23 = a1[5];
  v20[4] = a1[14];
  v20[5] = *a2;
  v22 = *((_BYTE *)a1 + 48);
  v14 = *a1;
  v24 = 3;
  v21 = 0;
  (*(void (__fastcall **)(__int64 *, _QWORD *))(v14 + 200))(a1, v20);
  CRearrangeBehavior::_RaiseUiaDragEvents((CRearrangeBehavior *)a1, 20026, v15);
}
