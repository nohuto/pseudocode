/*
 * XREFs of ?_IsEligibleForLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 * Callers:
 *     ?_CollectWindows@CLivePreview@@AEAAJXZ
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 * Callees:
 *     ?GetLivePreviewWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     ?IsWindowVisibleAndUncloaked@CWindowData@@QEBA_NXZ
 *     __security_check_cookie
 */

char __fastcall CLivePreview::_IsEligibleForLivePreview(CLivePreview *this, CTopLevelWindow **a2)
{
  char v2; // bl
  __int64 v4; // rdx
  HWND v5; // rsi
  int *v6; // r9
  __int64 v7; // rax
  unsigned __int64 v8; // xmm0_8
  LONG v9; // eax
  LONG v10; // eax
  RECT rcSrc1; // [rsp+20h] [rbp-40h] BYREF
  RECT rcSrc2; // [rsp+30h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*((_BYTE *)a2 + 674) & 0x40) == 0 )
  {
    if ( a2[55] )
    {
      if ( CWindowData::IsWindowVisibleAndUncloaked((CWindowData *)a2)
        && (*(_BYTE *)(v4 + 672) & 4) == 0
        && (*(_DWORD *)(v4 + 116) & 0x20000000) == 0 )
      {
        if ( *(_QWORD *)(v4 + 40) )
        {
          v5 = *(HWND *)(v4 + 40);
          if ( v5 != GetDesktopWindow() && v5 != *((HWND *)CDesktopManager::s_pDesktopManagerInstance + 77) )
          {
            CTopLevelWindow::GetLivePreviewWindowRect(a2[55], &rcSrc1, 1, v6);
            v7 = *(_QWORD *)((char *)CDesktopManager::s_pDesktopManagerInstance + 388);
            v8 = _mm_srli_si128(*(__m128i *)((char *)CDesktopManager::s_pDesktopManagerInstance + 388), 8).m128i_u64[0];
            rcSrc2.left = *(_OWORD *)((char *)CDesktopManager::s_pDesktopManagerInstance + 388);
            rcSrc2.top = HIDWORD(v7);
            rcSrc2.bottom = HIDWORD(v7) + HIDWORD(v8);
            rcSrc2.right = v8 + v7;
            if ( IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
            {
              v9 = 0;
              if ( rcSrc1.right - rcSrc1.left >= 0 )
              {
                v9 = rcSrc1.right - rcSrc1.left;
              }
              if ( v9 > 0 )
              {
                v10 = 0;
                if ( rcSrc1.bottom - rcSrc1.top >= 0 )
                {
                  v10 = rcSrc1.bottom - rcSrc1.top;
                }
                if ( v10 > 0 )
                {
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}
