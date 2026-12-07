/*
 * XREFs of ?_GetCoverageStateOfWindow@CLivePreview@@AEAA?AW4COVERAGESTATE@@PEAVCWindowData@@PEAUtagRECT@@@Z
 * Callers:
 *     ?_CollectExcludedImmersiveWindows@CLivePreview@@AEAAJAEAV?$DynArray@PEAVCWindowData@@$0A@@@@Z
 *     ?_ShowHideImmersiveBackground@CLivePreview@@AEAAXXZ
 * Callees:
 *     ?_GetDesktopWorkArea@CLivePreview@@AEAA?AUtagRECT@@PEAVCWindowData@@@Z
 *     ?s_GetCoverageStateOfTwoRects@CLivePreview@@CA?AW4COVERAGESTATE@@PEBUtagRECT@@0PEAU3@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLivePreview::_GetCoverageStateOfWindow(CLivePreview *a1, __int64 a2)
{
  bool v2; // zf
  struct tagRECT v4; // xmm0
  __int64 v5; // rdi
  unsigned int v6; // esi
  __int64 v7; // rbp
  unsigned int CoverageStateOfTwoRects; // eax
  __int64 v9; // r8
  __int64 v10; // rdi
  unsigned int v11; // ebp
  __int64 v12; // rax
  unsigned int v13; // eax
  RECT v15; // [rsp+20h] [rbp-58h] BYREF
  tagRECT v16; // [rsp+30h] [rbp-48h] BYREF
  struct tagRECT v17; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a2 + 132) == 1;
  v16 = 0LL;
  v15 = 0LL;
  if ( v2 )
  {
    v4 = *CLivePreview::_GetDesktopWorkArea(a1, &v17, (HWND *)a2);
  }
  else
  {
    v4 = *(struct tagRECT *)(a2 + 48);
  }
  v5 = *((_QWORD *)a1 + 62);
  v6 = 0;
  v7 = *((_QWORD *)a1 + 63);
  v15 = v4;
  while ( v5 != v7 )
  {
    CoverageStateOfTwoRects = CLivePreview::s_GetCoverageStateOfTwoRects(
                                (const RECT *)(*(_QWORD *)v5 + 788LL),
                                &v15,
                                &v16);
    if ( CoverageStateOfTwoRects )
    {
      v6 = CoverageStateOfTwoRects;
      if ( CoverageStateOfTwoRects == 2 )
      {
        break;
      }
    }
    v5 += 8LL;
  }
  if ( ((*((_QWORD *)a1 + 63) - *((_QWORD *)a1 + 62)) & 0xFFFFFFFFFFFFFFF8uLL) == 0 )
  {
    v9 = *((_QWORD *)a1 + 66);
    v10 = 0LL;
    v11 = *(_DWORD *)(v9 + 40);
    if ( v11 )
    {
      do
      {
        if ( v6 )
        {
          break;
        }
        if ( (unsigned int)v10 < *(_DWORD *)(v9 + 40) )
        {
          v12 = *(_QWORD *)(v9 + 16);
          if ( v12 + 24 * v10 )
          {
            v17 = *(struct tagRECT *)(v12 + 24 * v10);
            v13 = CLivePreview::s_GetCoverageStateOfTwoRects(&v17, &v15, &v16);
            v9 = *((_QWORD *)a1 + 66);
            v6 = v13;
          }
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 < v11 );
    }
  }
  return v6;
}
