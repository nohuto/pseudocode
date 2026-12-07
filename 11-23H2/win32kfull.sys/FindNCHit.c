/*
 * XREFs of FindNCHit
 * Callers:
 *     xxxMNLoop
 *     xxxRealDefWindowProc
 * Callees:
 *     __security_check_cookie
 *     _HasCaptionIcon
 *     GetDpiDependentMetric
 *     GetWindowBordersForDpi
 *     GetWindowDpiLastNotify
 *     PtInRect
 *     SizeBoxHwnd
 */

__int64 __fastcall FindNCHit(__int64 a1, int a2)
{
  __int64 v2; // r8
  int v4; // r13d
  unsigned int v5; // esi
  int WindowDpiLastNotify; // esi
  LONG v7; // r15d
  POINT v8; // rbx
  _DWORD *v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // r14d
  RECT v12; // xmm6
  _BYTE *v13; // r8
  __int64 v15; // rax
  LONG v16; // eax
  LONG v17; // edi
  LONG v18; // r12d
  __int64 v19; // r8
  LONG y; // r10d
  int DpiDependentMetric; // eax
  int v22; // ecx
  unsigned __int8 v23; // r9
  LONG bottom; // r12d
  __int64 v25; // r8
  __int64 v26; // r9
  int WindowBordersForDpi; // eax
  _DWORD *v28; // r8
  int v29; // r12d
  LONG v30; // ecx
  unsigned __int8 v31; // cl
  int v32; // eax
  int v33; // ecx
  int v34; // ebx
  int v35; // eax
  LONG v36; // r12d
  int v37; // r9d
  _BYTE *v38; // rdx
  char v39; // r10
  LONG v40; // edi
  LONG v41; // edi
  char v42; // al
  __int64 v43; // rax
  int v44; // eax
  RECT v45; // [rsp+38h] [rbp-39h] BYREF
  int left; // [rsp+48h] [rbp-29h]
  POINT pt; // [rsp+50h] [rbp-21h]
  RECT v48; // [rsp+58h] [rbp-19h] BYREF
  __int64 v49; // [rsp+68h] [rbp-9h]
  __int64 top; // [rsp+70h] [rbp-1h]
  RECT rc; // [rsp+78h] [rbp+7h] BYREF
  __int64 v52; // [rsp+88h] [rbp+17h]

  v2 = *(_QWORD *)(a1 + 40);
  pt = 0LL;
  v4 = 3;
  v52 = a1;
  v5 = *(_DWORD *)(v2 + 288);
  v48 = 0LL;
  v45 = 0LL;
  if ( (v5 & 0xF) == 3 )
  {
    WindowDpiLastNotify = (v5 >> 8) & 0x1FF;
  }
  else if ( (*(_DWORD *)(v2 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
  }
  else if ( (v5 & 0xF) == 0
         && (v15 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v15 + 8) + 64LL) & 1) != 0 )
  {
    WindowDpiLastNotify = 96;
  }
  else
  {
    WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 432LL) + 284LL);
  }
  v7 = (__int16)a2;
  pt.y = SHIWORD(a2);
  pt.x = (__int16)a2;
  v8 = pt;
  if ( !PtInRect((const RECT *)(v2 + 88), pt) )
  {
    return 0LL;
  }
  v11 = 2;
  if ( (*(_BYTE *)(v10 + 31) & 0x20) != 0 )
  {
    v16 = v9[3] - 4;
    v17 = v9[2] - 4;
    v18 = v9[1] + 4;
    left = *v9 + 4;
    v48.left = left;
    v48.right = v17;
    v48.top = v18;
    v48.bottom = v16;
    if ( !PtInRect(&v48, pt) )
    {
      return v11;
    }
    goto LABEL_16;
  }
  v12 = *(RECT *)(v10 + 104);
  rc = v12;
  if ( PtInRect(&rc, pt) )
  {
    return 1LL;
  }
  v23 = v13[25];
  if ( (v23 & 2) != 0 )
  {
    v45.left = rc.left - 2;
    bottom = rc.bottom + 2;
    top = (unsigned int)(rc.top - 2);
    v45.bottom = rc.bottom + 2;
    v45.right = rc.right + 2;
    v45.top = rc.top - 2;
  }
  else
  {
    v45 = v12;
    bottom = v12.bottom;
    top = (unsigned int)v12.top;
  }
  if ( (v13[16] & 2) != 0 )
  {
    if ( ((v23 ^ v13[26]) & 0x40) != 0 )
    {
      v45.left -= GetDpiDependentMetric(0, WindowDpiLastNotify);
    }
    else
    {
      v45.right += GetDpiDependentMetric(0, WindowDpiLastNotify);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 16LL) & 4) != 0 )
  {
    bottom += GetDpiDependentMetric(1, WindowDpiLastNotify);
    v45.bottom = bottom;
  }
  v49 = *(_QWORD *)(a1 + 40);
  if ( PtInRect(&v45, pt) )
  {
    if ( (*(_BYTE *)(v25 + 25) & 2) != 0 )
    {
      v45.left += 2;
      v45.right -= 2;
      v45.top = top + 2;
      v45.bottom = bottom - 2;
      if ( !PtInRect(&v45, v8) )
      {
        return 18LL;
      }
    }
    v42 = *(_BYTE *)(v25 + 16);
    if ( (v42 & 4) == 0 || pt.y < rc.bottom )
    {
      return 7LL;
    }
    if ( (v42 & 2) != 0 )
    {
      v43 = SizeBoxHwnd(a1);
      if ( v7 >= rc.right )
      {
        v44 = v43 != 0 ? 0xD : 0;
        return (unsigned int)(v44 + 4);
      }
      if ( (*(_BYTE *)(v49 + 26) & 0x40) != 0 && v7 < rc.left )
      {
        v44 = v43 != 0 ? 0xC : 0;
        return (unsigned int)(v44 + 4);
      }
    }
    return 6LL;
  }
  WindowBordersForDpi = GetWindowBordersForDpi(
                          *(_DWORD *)(v25 + 28),
                          *(_DWORD *)(v25 + 24),
                          v25,
                          v26,
                          WindowDpiLastNotify);
  v28 = *(_DWORD **)(a1 + 40);
  v29 = v28[23];
  v17 = v28[24] - WindowBordersForDpi;
  v48.left = WindowBordersForDpi + v28[22];
  v18 = WindowBordersForDpi + v29;
  left = v48.left;
  v30 = v28[25] - WindowBordersForDpi;
  v48.right = v17;
  v48.bottom = v30;
  LODWORD(v49) = v30;
  v48.top = v18;
  if ( PtInRect(&v48, v8) )
  {
    y = pt.y;
    if ( pt.y >= (int)top )
    {
      return 0LL;
    }
    if ( (*(_BYTE *)(v19 + 30) & 0xC0) != 0xC0 )
    {
      return (*(_BYTE *)(v19 + 16) & 1) != 0 ? 5 : 0;
    }
LABEL_16:
    if ( (*(_BYTE *)(v19 + 26) & 0x40) != 0 )
    {
      v7 = *(_DWORD *)(v19 + 88) + *(_DWORD *)(v19 + 96) - v7;
    }
    if ( y >= v18 )
    {
      if ( *(char *)(v19 + 24) >= 0 )
      {
        DpiDependentMetric = GetDpiDependentMetric(2, WindowDpiLastNotify);
        v22 = 12;
      }
      else
      {
        DpiDependentMetric = GetDpiDependentMetric(22, WindowDpiLastNotify);
        v22 = 23;
      }
      v36 = DpiDependentMetric + v18;
      v37 = GetDpiDependentMetric(v22, WindowDpiLastNotify);
      if ( pt.y >= v36 && (*(_BYTE *)(*(_QWORD *)(v52 + 40) + 16LL) & 1) != 0 )
      {
        return 5LL;
      }
      if ( v7 >= left && v7 < v17 && pt.y < v36 )
      {
        v38 = *(_BYTE **)(v52 + 40);
        v39 = v38[30];
        if ( (v39 & 8) != 0 )
        {
          if ( v7 < v37 + left )
          {
            if ( (unsigned int)HasCaptionIcon(v52) )
            {
              return 3LL;
            }
            return v11;
          }
LABEL_62:
          v40 = v17 - v37;
          if ( v7 >= v40 )
          {
            return 20LL;
          }
          if ( (char)v38[24] >= 0 )
          {
            if ( (v39 & 3) != 0 )
            {
              v41 = v40 - v37;
              if ( v7 >= v41 )
              {
                return 9LL;
              }
              if ( v7 >= v41 - v37 )
              {
                return 8LL;
              }
            }
            else if ( (v38[25] & 4) != 0 && v7 >= v40 - v37 )
            {
              return 21;
            }
          }
          return v11;
        }
        if ( (v38[21] & 2) == 0 )
        {
          goto LABEL_62;
        }
      }
    }
    return v11;
  }
  v31 = *(_BYTE *)(v19 + 30);
  if ( (v31 & 4) == 0 )
  {
    if ( ((unsigned __int8)~(v31 >> 6) & (unsigned __int8)~(*(_BYTE *)(v19 + 21) >> 1) & 1) != 0
      && (*(_BYTE *)(v19 + 24) & 1) == 0 )
    {
      return 0LL;
    }
    return 18LL;
  }
  if ( *(char *)(v19 + 24) >= 0 )
  {
    v32 = GetDpiDependentMetric(13, WindowDpiLastNotify);
    v33 = 12;
  }
  else
  {
    v32 = GetDpiDependentMetric(24, WindowDpiLastNotify);
    v33 = 23;
  }
  v34 = -v32;
  v35 = -(int)GetDpiDependentMetric(v33, WindowDpiLastNotify);
  if ( pt.y >= v18 - v34 )
  {
    v4 = 0;
    if ( pt.y >= v34 + (int)v49 )
    {
      v4 = 6;
    }
  }
  if ( v7 >= left - v35 )
  {
    if ( v7 >= v17 + v35 )
    {
      v4 += 2;
    }
  }
  else
  {
    ++v4;
  }
  return (unsigned int)(v4 + 9);
}
