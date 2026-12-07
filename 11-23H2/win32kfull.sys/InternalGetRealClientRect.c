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

__int64 __fastcall InternalGetRealClientRect(const struct tagWND *a1, __int64 a2, char a3, __int64 a4, int a5)
{
  __int64 v6; // rbp
  unsigned __int16 v9; // si
  __int64 v10; // rax
  __m128i v11; // xmm0
  __int64 result; // rax
  unsigned __int16 v13; // dx
  __int64 v14; // rax
  __m128i v15; // xmm0
  UINT DpiForSystem; // eax
  UINT v17; // eax
  __m128i v18; // [rsp+30h] [rbp-68h] BYREF
  __m128i v19; // [rsp+40h] [rbp-58h] BYREF
  __m128i v20; // [rsp+50h] [rbp-48h] BYREF

  v6 = a4;
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0x29D )
  {
    if ( !a4 )
    {
      v6 = *(_QWORD *)(GetDispInfo() + 96);
    }
    if ( a5 )
    {
      v9 = 0;
    }
    else
    {
      v9 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext() >> 8) & 0x1FF;
    }
    if ( (a3 & 4) != 0 )
    {
      v15 = *GetMonitorRectForDpi(&v18, v6, v9);
      result = (__int64)&v19;
      v19 = v15;
    }
    else
    {
      v10 = *(_QWORD *)(v6 + 40);
      v11 = *(__m128i *)(v10 + 44);
      v19 = v11;
      if ( v9 )
      {
        v13 = *(_WORD *)(v10 + 62);
        v20 = *(__m128i *)(v10 + 28);
        v14 = ExpandMonitorSpaceVertex(v9, v13, v20.m128i_i64[0]);
        ScaleDPIRect(&v19, &v19, v9, *(_WORD *)(*(_QWORD *)(v6 + 40) + 60LL), v14, v20.m128i_i64[0]);
        v11 = v19;
      }
      v20 = v11;
      result = (__int64)&v20;
    }
    *(_OWORD *)a2 = *(_OWORD *)result;
  }
  else
  {
    result = GetRect(a1, a2, 17);
    if ( (a3 & 1) != 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 4) != 0 )
      {
        DpiForSystem = GetDpiForSystem();
        *(_DWORD *)(a2 + 12) += GetDpiDependentMetric(1, DpiForSystem);
      }
      result = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(result + 16) & 2) != 0 )
      {
        v17 = GetDpiForSystem();
        result = GetDpiDependentMetric(0, v17);
        *(_DWORD *)(a2 + 8) += result;
      }
    }
  }
  if ( (a3 & 2) != 0 )
  {
    result = gpsi;
    if ( (*(_DWORD *)(gpsi + 2120LL) & 0xFFFFFFF7) <= 1 )
    {
      result = *(unsigned int *)(gpsi + 2088LL);
      *(_DWORD *)(a2 + 12) -= result;
      return result;
    }
    switch ( *(_DWORD *)(gpsi + 2120LL) & 0xFFFFFFF7 )
    {
      case 2u:
      case 3u:
        result = *(unsigned int *)(gpsi + 2088LL);
        *(_DWORD *)(a2 + 4) += result;
        return result;
      case 4u:
        goto LABEL_29;
      case 5u:
LABEL_28:
        result = *(unsigned int *)(gpsi + 2084LL);
        *(_DWORD *)(a2 + 8) -= result;
        return result;
      case 6u:
LABEL_29:
        result = *(unsigned int *)(gpsi + 2084LL);
        *(_DWORD *)a2 += result;
        return result;
      case 7u:
        goto LABEL_28;
    }
  }
  return result;
}
