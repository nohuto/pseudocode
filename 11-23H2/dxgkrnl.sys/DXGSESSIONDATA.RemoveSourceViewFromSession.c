/*
 * XREFs of ?RemoveSourceViewFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@IE@Z
 * Callers:
 *     DxgkRemoveSessionViewForCurrentSession
 * Callees:
 *     ??_GSESSION_VIEW@@QEAAPEAXI@Z
 *     ?GetDisplaySource@SESSION_ADAPTER@@QEBAPEAVDISPLAY_SOURCE@@I@Z
 *     ?GetSessionAdapterFromLuid@DXGSESSIONDATA@@QEBAPEAVSESSION_ADAPTER@@AEBU_LUID@@@Z
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?RemoveAllDisplaySource@SESSION_VIEW@@QEAAXXZ
 *     ?RemoveDisplaySource@SESSION_VIEW@@QEAAJPEAVDISPLAY_SOURCE@@PEAE@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSESSIONDATA::RemoveSourceViewFromSession(
        DXGSESSIONDATA *this,
        const struct _LUID *a2,
        unsigned int a3,
        char a4)
{
  unsigned int v4; // ebp
  __int64 v5; // r14
  SESSION_ADAPTER *SessionAdapterFromLuid; // rax
  struct DISPLAY_SOURCE *DisplaySource; // r15
  SESSION_VIEW *SessionViewFromSource; // rax
  SESSION_VIEW *v12; // rbx
  SESSION_VIEW **v13; // r8
  SESSION_VIEW **v14; // rdx
  const wchar_t *v16; // r9
  unsigned __int8 v17; // [rsp+50h] [rbp-28h] BYREF

  v4 = 0;
  v5 = a3;
  v17 = 0;
  SessionAdapterFromLuid = DXGSESSIONDATA::GetSessionAdapterFromLuid(this, a2);
  if ( !SessionAdapterFromLuid || (DisplaySource = SESSION_ADAPTER::GetDisplaySource(SessionAdapterFromLuid, v5)) == 0LL )
  {
    v4 = -1073741811;
    WdLogSingleEntry5(2LL, v5, a2->HighPart, a2->LowPart, (__int64)this, -1073741811LL);
    v16 = L"VidPn source 0x%I64x from adapter 0x%I64x%08I64x is not owned by session 0x%I64x, returning 0x%I64x.";
    goto LABEL_15;
  }
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(this, a2, v5);
  v12 = SessionViewFromSource;
  if ( !SessionViewFromSource )
  {
    v4 = -1073741811;
    WdLogSingleEntry5(2LL, v5, a2->HighPart, a2->LowPart, (__int64)this, -1073741811LL);
    v16 = L"VidPn source 0x%I64x from adapter 0x%I64x%08I64x is not in any session view in session 0x%I64x, returning 0x%I64x.";
LABEL_15:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      v16,
      v5,
      a2->HighPart,
      a2->LowPart,
      (__int64)this,
      -1073741811LL);
    return v4;
  }
  if ( a4 )
  {
    SESSION_VIEW::RemoveAllDisplaySource(SessionViewFromSource);
  }
  else
  {
    v4 = SESSION_VIEW::RemoveDisplaySource(SessionViewFromSource, DisplaySource, (bool *)&v17);
    if ( !v17 )
    {
      return v4;
    }
  }
  v13 = (SESSION_VIEW **)*((_QWORD *)v12 + 1);
  if ( v13[1] != (SESSION_VIEW *)((char *)v12 + 8)
    || (v14 = (SESSION_VIEW **)*((_QWORD *)v12 + 2), *v14 != (SESSION_VIEW *)((char *)v12 + 8)) )
  {
    __fastfail(3u);
  }
  *v14 = (SESSION_VIEW *)v13;
  v13[1] = (SESSION_VIEW *)v14;
  SESSION_VIEW::`scalar deleting destructor'(v12);
  return v4;
}
