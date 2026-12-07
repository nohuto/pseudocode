/*
 * XREFs of GetCaptionHeight
 * Callers:
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     xxxCalcClientRect
 *     xxxDrawWindowFrame
 *     xxxMenuBarDraw
 *     xxxMNRecomputeBarIfNeeded
 * Callees:
 *     _EnsureDpiDepSysMetCacheForPlateau
 *     Feature_4190005560__private_IsEnabledDeviceUsage
 *     GetDpiCacheSlot
 *     GetDpiDependentMetric
 *     GetWindowDpiLastNotify
 */

__int64 __fastcall GetCaptionHeight(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  unsigned int v4; // ebx
  int v5; // r8d
  signed int v6; // ebx
  __int64 v7; // rax
  unsigned int WindowDpiLastNotify; // ebx
  __int64 v9; // rax
  int DpiCacheSlot; // edi
  __int64 v11; // rdi

  v2 = *(_QWORD *)(a1 + 40);
  if ( (*(_BYTE *)(v2 + 16) & 8) == 0 )
  {
    return 0LL;
  }
  v4 = *(_DWORD *)(v2 + 288);
  v5 = v4 & 0xF;
  if ( *(char *)(v2 + 24) >= 0 )
  {
    if ( v5 == 3 )
    {
      WindowDpiLastNotify = (v4 >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v2 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
    }
    else if ( (v4 & 0xF) == 0
           && (v9 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v9 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 432LL) + 284LL);
    }
    DpiCacheSlot = GetDpiCacheSlot(WindowDpiLastNotify);
    if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && DpiCacheSlot == -1 )
    {
      DpiCacheSlot = 1;
    }
    v11 = 120LL * DpiCacheSlot;
    result = *(unsigned int *)(v11 + gpsi + 2292);
    if ( (_DWORD)result == -1 )
    {
      EnsureDpiDepSysMetCacheForPlateau(WindowDpiLastNotify);
      result = *(unsigned int *)(v11 + gpsi + 2292);
      if ( (_DWORD)result == -1 )
      {
        return 0LL;
      }
    }
  }
  else
  {
    if ( v5 == 3 )
    {
      v6 = (v4 >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v2 + 232) & 0x400) != 0 )
    {
      v6 = GetWindowDpiLastNotify(a1);
    }
    else if ( (v4 & 0xF) == 0
           && (v7 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v7 + 8) + 64LL) & 1) != 0 )
    {
      v6 = 96;
    }
    else
    {
      v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 432LL) + 284LL);
    }
    return GetDpiDependentMetric(22, v6);
  }
  return result;
}
