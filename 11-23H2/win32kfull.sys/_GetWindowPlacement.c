/*
 * XREFs of _GetWindowPlacement
 * Callers:
 *     NtUserGetInternalWindowPos
 *     NtUserGetWindowPlacement
 * Callees:
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 *     _MonitorFromRect
 *     CkptUpdate
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     GetRect
 *     UpdateCheckpoint
 */

__int64 __fastcall GetWindowPlacement(struct tagWND *a1, __int64 a2, int a3)
{
  int v6; // edi
  RECT *updated; // r15
  char v8; // cl
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  unsigned __int8 v10; // al
  int v11; // ebx
  _QWORD *v12; // r13
  __int64 v13; // rbx
  __m128i v14; // xmm0
  LONG left; // eax
  __int32 v16; // ecx
  int v17; // eax
  __int64 Prop; // rax
  RECT v20; // xmm1
  __m128i v21; // xmm0
  int v22; // eax
  __m128i v23; // [rsp+20h] [rbp-60h] BYREF
  RECT rcSrc1; // [rsp+30h] [rbp-50h] BYREF
  RECT v25; // [rsp+40h] [rbp-40h] BYREF
  RECT v26; // [rsp+50h] [rbp-30h]
  __m128i si128; // [rsp+60h] [rbp-20h]
  int v28; // [rsp+70h] [rbp-10h]

  v25 = 0LL;
  v28 = 0;
  v26 = 0LL;
  si128 = 0LL;
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    return 0LL;
  }
  v6 = 0;
  if ( a3 )
  {
    updated = UpdateCheckpoint(a1);
    if ( updated )
    {
      goto LABEL_4;
    }
    return 0LL;
  }
  Prop = GetProp((__int64)a1, atomCheckpointProp, 1u);
  updated = &v25;
  if ( Prop )
  {
    v20 = *(RECT *)(Prop + 16);
    v25 = *(RECT *)Prop;
    v21 = *(__m128i *)(Prop + 32);
    v22 = *(_DWORD *)(Prop + 48);
    v26 = v20;
    v28 = v22;
    si128 = v21;
  }
  else
  {
    rcSrc1 = 0LL;
    GetRect(a1, (__int64)&rcSrc1, 66);
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v28 = 0;
    v25 = rcSrc1;
    v26 = rcSrc1;
    CkptUpdate(a1, &rcSrc1, &v25);
  }
LABEL_4:
  v8 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
  if ( (v8 & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 8) = 2;
  }
  else
  {
    *(_DWORD *)(a2 + 8) = (2 * (v8 & 1)) | 1;
  }
  *(RECT *)(a2 + 28) = *updated;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  v10 = ShouldVirtualizeWindowRect((__int64)a1, CurrentThreadDpiAwarenessContext);
  v11 = v10;
  if ( v10 )
  {
    TransformRectBetweenCoordinateSpaces(a2 + 28, a2 + 28, 0LL, (__int64)a1);
  }
  v12 = (_QWORD *)(a2 + 12);
  if ( (updated[3].left & 0x20) != 0 )
  {
    *v12 = *(_QWORD *)&updated[2].left;
    if ( v11 )
    {
      TransformPointBetweenCoordinateSpaces(a2 + 12, a2 + 12, 0LL, (__int64)a1);
    }
  }
  else
  {
    *(_DWORD *)(a2 + 16) = -1;
    *(_DWORD *)v12 = -1;
  }
  if ( (updated[3].left & 0x40) == 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 19LL) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 24) = -1;
    *(_DWORD *)(a2 + 20) = -1;
  }
  else
  {
    *(_QWORD *)(a2 + 20) = *(_QWORD *)&updated[2].right;
    if ( v11 )
    {
      TransformPointBetweenCoordinateSpaces(a2 + 20, a2 + 20, 0LL, (__int64)a1);
    }
  }
  if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) && *(char *)(*((_QWORD *)a1 + 5) + 24LL) >= 0 )
  {
    v13 = MonitorFromRect((RECT *)(a2 + 28), 1u, 0);
    rcSrc1 = (RECT)*GetMonitorWorkRect(&v23, v13);
    v14 = *GetMonitorRect(&v23, v13);
    left = updated[3].left;
    v23 = v14;
    if ( (left & 0x20) != 0 )
    {
      *(_DWORD *)v12 += v14.m128i_i32[0] - rcSrc1.left;
      *(_DWORD *)(a2 + 16) += v14.m128i_i32[1] - rcSrc1.top;
    }
    v16 = v14.m128i_i32[0] - rcSrc1.left;
    *(_DWORD *)(a2 + 28) += v14.m128i_i32[0] - rcSrc1.left;
    *(_DWORD *)(a2 + 36) += v16;
    v17 = v14.m128i_i32[1] - rcSrc1.top;
    *(_DWORD *)(a2 + 40) += v14.m128i_i32[1] - rcSrc1.top;
    *(_DWORD *)(a2 + 32) += v17;
  }
  *(_DWORD *)(a2 + 4) = 0;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 && (updated[3].left & 1) != 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    v6 = 1;
  }
  if ( (updated[3].left & 2) != 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v6 | 2;
  }
  *(_DWORD *)a2 = 44;
  return 1LL;
}
