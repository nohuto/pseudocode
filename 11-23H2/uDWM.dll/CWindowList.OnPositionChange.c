/*
 * XREFs of ?OnPositionChange@CWindowList@@QEAAXPEAVCWindowData@@_N@Z
 * Callers:
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 *     ?SetWindowOffscreen@CTopLevelWindow@@QEAAX_N@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callees:
 *     ??$emplace@AEAPEAVCWindowData@@@?$_Tree@V?$_Tset_traits@PEAVCWindowData@@U?$less@PEAVCWindowData@@@std@@V?$allocator@PEAVCWindowData@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCWindowData@@@std@@@std@@@std@@_N@1@AEAPEAVCWindowData@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?GetPhysicalPtFromLogical@CWindowList@@QEAAXPEAVCWindowData@@AEAUtagRECT@@PEAH2@Z
 *     ?IsWindowVisibleAndUncloaked@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnOffsetUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowOffsetUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 *     ?ShouldDelayTransition@CTopLevelWindow3D@@AEAA_N_N@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?UpdateRectFromWindow@CProjectionBorderVisual@@QEAAXPEAVCWindowData@@@Z
 *     __security_check_cookie
 *     CWindowList::ForEachSoftwareCursorListener__lambda_7b4eafa3d9ad544f92972777e9ad05a8___
 */

void __fastcall CWindowList::OnPositionChange(CWindowList *this, struct CWindowData *a2, char a3)
{
  struct CWindowData *v4; // rsi
  LONG x; // r14d
  unsigned int v7; // edi
  LONG v8; // r15d
  struct CWindowData *v9; // rdx
  CTopLevelWindow *v10; // rcx
  __int64 v11; // rbx
  const RECT *v12; // rcx
  struct CWindowData *v13; // rbx
  __int64 v14; // rcx
  _WORD *v15; // rax
  int v16; // r8d
  int v17; // edx
  tagRECT v18; // xmm6
  HMONITOR v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  int started; // eax
  struct CWindowData *v25; // [rsp+30h] [rbp-50h] BYREF
  POINT pt; // [rsp+38h] [rbp-48h] BYREF
  POINT v27; // [rsp+40h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-30h] BYREF

  v25 = a2;
  v4 = a2;
  CWindowList::GetPhysicalPtFromLogical(this, a2, (struct tagRECT *)((char *)a2 + 216), (int *)&pt, (int *)&v27);
  x = v27.x;
  v7 = 0;
  v8 = pt.x;
  if ( *((_QWORD *)this + 71) )
  {
    if ( *((_QWORD *)v4 + 55) )
    {
      if ( *((_QWORD *)v4 + 56) )
      {
        if ( CWindowData::IsWindowVisibleAndUncloaked(v4) && (*((_BYTE *)v4 + 674) & 0x40) == 0 )
        {
          v15 = (_WORD *)*((_QWORD *)v4 + 2);
          if ( v15 )
          {
            if ( *v15 && (*((_BYTE *)v4 + 678) & 0x10) == 0 )
            {
              v16 = x - *((_DWORD *)v4 + 13);
              v17 = v8 - *((_DWORD *)v4 + 12);
              rc = (tagRECT)*((_OWORD *)v4 + 3);
              v18 = rc;
              OffsetRect(&rc, v17, v16);
              pt.x = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v18, 8)) + _mm_cvtsi128_si32((__m128i)v18)) / 2;
              pt.y = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v18, 12))
                    + _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v18, 4)))
                   / 2;
              v27.x = (rc.left + rc.right) / 2;
              v27.y = (rc.top + rc.bottom) / 2;
              v19 = MonitorFromPoint(pt, 0);
              if ( v19 != MonitorFromPoint(v27, 0) )
              {
                if ( (unsigned int)dword_180147058 > 5
                  && (byte_180147068 & 1) != 0
                  && (qword_180147070 & 1) == qword_180147070 )
                {
                  pt = (POINT)*((_QWORD *)v4 + 2);
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                    v20,
                    byte_1801279D5,
                    v21,
                    v22,
                    (wchar_t **)&pt);
                }
                v23 = *((_QWORD *)this + 71);
                pt = (POINT)v4;
                if ( v4 && *((_QWORD *)v4 + 56) && !*(_BYTE *)(v23 + 312) )
                {
                  std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::emplace<CWindowData * &>(
                    (__int64 *)(v23 + 384),
                    (__int64)&v27,
                    (unsigned __int64 *)&pt);
                }
              }
              v4 = v25;
            }
          }
        }
      }
    }
  }
  OffsetRect((LPRECT)v4 + 3, v8 - *((_DWORD *)v4 + 12), x - *((_DWORD *)v4 + 13));
  v9 = v25;
  v10 = (CTopLevelWindow *)*((_QWORD *)v25 + 55);
  if ( v10 )
  {
    CTopLevelWindow::OnOffsetUpdated(v10);
    v9 = v25;
    if ( (*((_BYTE *)v25 + 676) & 2) != 0 )
    {
      pt = (POINT)*((_QWORD *)v25 + 6);
      *(_QWORD *)&rc.left = &v25;
      *(_QWORD *)&rc.right = &pt;
      CWindowList::ForEachSoftwareCursorListener__lambda_7b4eafa3d9ad544f92972777e9ad05a8___((__int64)this, &rc);
      v9 = v25;
    }
  }
  v11 = *((_QWORD *)v9 + 56);
  if ( v11 )
  {
    if ( a3 )
    {
      if ( CTopLevelWindow3D::ShouldDelayTransition((CTopLevelWindow3D *)v11, 0) )
      {
        started = CTopLevelWindow3D::StartAnimation(v11, 9);
        if ( started < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x265u);
        }
        goto LABEL_10;
      }
      v9 = v25;
    }
    if ( !*(_BYTE *)(v11 + 296) && !*(_DWORD *)(v11 + 388) )
    {
      *(_OWORD *)(v11 + 320) = *(_OWORD *)(*(_QWORD *)(v11 + 336) + 48LL);
LABEL_10:
      v9 = v25;
    }
  }
  v12 = (const RECT *)*((_QWORD *)v9 + 58);
  if ( v12 )
  {
    CProjectionBorderVisual::UpdateRectFromWindow(v12, v9);
    v9 = v25;
  }
  v13 = v9;
  if ( *((_DWORD *)v9 + 130) )
  {
    do
    {
      v14 = *(_QWORD *)(*((_QWORD *)v9 + 62) + 8LL * v7);
      if ( *(struct CWindowData **)(v14 + 64) == v13 && *(_DWORD *)(v14 + 72) == 1 )
      {
        CSecondaryWindowRepresentation::OnWindowOffsetUpdated((CSecondaryWindowRepresentation *)v14);
        v9 = v25;
      }
      ++v7;
    }
    while ( v7 < *((_DWORD *)v9 + 130) );
  }
}
