/*
 * XREFs of InternalGetRealClientRect
 * Callers:
 *     ParkIcon
 *     SetTiledRect
 *     xxxArrangeIconicWindows
 * Callees:
 *     __security_check_cookie
 *     ExpandMonitorSpaceVertex
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetMonitorRectForDpi
 *     GetRect
 *     ScaleDPIRect
 */

__int64 __fastcall InternalGetRealClientRect(const struct tagWND *a1, tagRECT *a2, char a3, __int64 a4, int a5)
{
  __int64 v6; // rbp
  __int64 v9; // rcx
  unsigned __int16 v10; // si
  __int64 v11; // rax
  RECT v12; // xmm0
  __int64 result; // rax
  unsigned __int16 v14; // dx
  __int64 v15; // rax
  __m128i v16; // xmm0
  UINT DpiForSystem; // eax
  UINT v18; // eax
  __m128i v19; // [rsp+30h] [rbp-68h] BYREF
  RECT v20; // [rsp+40h] [rbp-58h] BYREF
  RECT v21; // [rsp+50h] [rbp-48h] BYREF

  v6 = a4;
  v9 = *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF;
  if ( (_DWORD)v9 == 669 )
  {
    if ( !a4 )
    {
      v6 = *(_QWORD *)(GetDispInfo(v9, a2) + 96);
    }
    if ( a5 )
    {
      v10 = 0;
    }
    else
    {
      v10 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext() >> 8) & 0x1FF;
    }
    if ( (a3 & 4) != 0 )
    {
      v16 = *GetMonitorRectForDpi(&v19, v6, v10);
      result = (__int64)&v20;
      v20 = (RECT)v16;
    }
    else
    {
      v11 = *(_QWORD *)(v6 + 40);
      v12 = *(RECT *)(v11 + 44);
      v20 = v12;
      if ( v10 )
      {
        v14 = *(_WORD *)(v11 + 62);
        v21 = *(RECT *)(v11 + 28);
        v15 = ExpandMonitorSpaceVertex(v10, v14, *(__int64 *)&v21.left);
        ScaleDPIRect(&v20, (__m128i *)&v20, v10, *(_WORD *)(*(_QWORD *)(v6 + 40) + 60LL), v15, *(__int64 *)&v21.left);
        v12 = v20;
      }
      v21 = v12;
      result = (__int64)&v21;
    }
    *a2 = *(tagRECT *)result;
  }
  else
  {
    result = GetRect(a1, a2, 17);
    if ( (a3 & 1) != 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 4) != 0 )
      {
        DpiForSystem = GetDpiForSystem();
        a2->bottom += GetDpiDependentMetric(1, DpiForSystem);
      }
      result = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(result + 16) & 2) != 0 )
      {
        v18 = GetDpiForSystem();
        result = GetDpiDependentMetric(0, v18);
        a2->right += result;
      }
    }
  }
  if ( (a3 & 2) != 0 )
  {
    result = gpsi;
    if ( (*(_DWORD *)(gpsi + 2120LL) & 0xFFFFFFF7) <= 1 )
    {
      result = *(unsigned int *)(gpsi + 2088LL);
      a2->bottom -= result;
      return result;
    }
    switch ( *(_DWORD *)(gpsi + 2120LL) & 0xFFFFFFF7 )
    {
      case 2u:
      case 3u:
        result = *(unsigned int *)(gpsi + 2088LL);
        a2->top += result;
        return result;
      case 4u:
        goto LABEL_29;
      case 5u:
LABEL_28:
        result = *(unsigned int *)(gpsi + 2084LL);
        a2->right -= result;
        return result;
      case 6u:
LABEL_29:
        result = *(unsigned int *)(gpsi + 2084LL);
        a2->left += result;
        return result;
      case 7u:
        goto LABEL_28;
    }
  }
  return result;
}
