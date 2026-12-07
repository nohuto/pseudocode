/*
 * XREFs of DrawEdge
 * Callers:
 *     ?DrawGroove@@YAXPEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@H@Z
 *     ?xxxPaintSwitchWindow@@YAXPEAUtagWND@@@Z
 *     DrawPushButton
 *     xxxDrawCaptionBar
 *     xxxDrawWindowFrame
 *     xxxMenuDraw
 *     xxxMNDrawFullNC
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?DrawDiagonal@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@2I@Z
 *     ?FillTriangle@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@I@Z
 *     ?GrePolyPatBltInternal@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     __security_check_cookie
 *     FillRect
 */

BOOL DrawEdge(HDC hdc, LPRECT qrc, UINT edge, UINT grfFlags)
{
  HDC v4; // r10
  RECT v5; // xmm0
  UINT v6; // edi
  LONG bottom; // r13d
  int v8; // esi
  LONG right; // r12d
  LONG top; // r14d
  UINT v11; // ecx
  LONG left; // r15d
  bool v13; // zf
  unsigned int v14; // ebx
  UINT v15; // eax
  int v16; // eax
  HBRUSH v17; // rdx
  HBRUSH v18; // r8
  UINT v19; // eax
  UINT v20; // eax
  UINT v21; // eax
  BOOL v22; // eax
  unsigned int v23; // edi
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  DC *v29; // rcx
  __int64 UserAttr; // rax
  DC *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdi
  __int64 v35; // r8
  int v36; // eax
  HBRUSH v37; // r8
  RECT v38; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+60h] [rbp-A0h] BYREF
  UINT v40; // [rsp+64h] [rbp-9Ch]
  HDC v41; // [rsp+68h] [rbp-98h]
  DC *v42; // [rsp+70h] [rbp-90h] BYREF
  int v43; // [rsp+78h] [rbp-88h]
  __int64 v44; // [rsp+80h] [rbp-80h]
  unsigned int v45; // [rsp+88h] [rbp-78h]
  _OWORD v46[2]; // [rsp+90h] [rbp-70h] BYREF
  LPRECT v47; // [rsp+B0h] [rbp-50h]
  LONG v48; // [rsp+C0h] [rbp-40h] BYREF
  LONG v49; // [rsp+C4h] [rbp-3Ch]
  int v50; // [rsp+C8h] [rbp-38h]
  int v51; // [rsp+CCh] [rbp-34h]
  _QWORD v52[10]; // [rsp+D0h] [rbp-30h]

  v4 = hdc;
  v5 = *qrc;
  v41 = hdc;
  v6 = edge;
  v40 = edge;
  v38 = v5;
  bottom = v5.bottom;
  v8 = 1;
  right = v5.right;
  top = v5.top;
  v11 = grfFlags | 0x8000;
  left = v5.left;
  v13 = *(_WORD *)(gpsi + 6996LL) == 1;
  v47 = qrc;
  if ( !v13 )
  {
    v11 = grfFlags;
  }
  v14 = v11 | 0x4000;
  if ( (v11 & 0x8000) == 0 )
  {
    v14 = v11;
  }
  v15 = edge & 3;
  if ( (edge & 3) == 0 )
  {
    goto LABEL_72;
  }
  while ( 1 )
  {
    if ( (v14 & 0x4000) != 0 )
    {
      v16 = v15 & 3;
      if ( (v14 & 0x8000) != 0 )
      {
        if ( v16 )
        {
          v17 = *(HBRUSH *)(gpsi + 4744LL);
        }
        else
        {
          v17 = *(HBRUSH *)(gpsi + 4736LL);
        }
      }
      else if ( v16 )
      {
        v17 = *(HBRUSH *)(gpsi + 4824LL);
      }
      else
      {
        v17 = *(HBRUSH *)(gpsi + 4816LL);
      }
      v18 = v17;
    }
    else
    {
      v19 = v15 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 2;
          if ( v21 )
          {
            if ( v21 != 4 )
            {
              return 0;
            }
            if ( (v14 & 0x1000) != 0 )
            {
              v18 = *(HBRUSH *)(gpsi + 4824LL);
            }
            else
            {
              v18 = *(HBRUSH *)(gpsi + 4864LL);
            }
            v17 = *(HBRUSH *)(gpsi + 4872LL);
          }
          else
          {
            if ( (v14 & 0x1000) != 0 )
            {
              v18 = *(HBRUSH *)(gpsi + 4872LL);
            }
            else
            {
              v18 = *(HBRUSH *)(gpsi + 4856LL);
            }
            v17 = *(HBRUSH *)(gpsi + 4824LL);
          }
        }
        else
        {
          if ( (v14 & 0x1000) != 0 )
          {
            v18 = *(HBRUSH *)(gpsi + 4864LL);
          }
          else
          {
            v18 = *(HBRUSH *)(gpsi + 4824LL);
          }
          v17 = *(HBRUSH *)(gpsi + 4856LL);
        }
      }
      else
      {
        if ( (v14 & 0x1000) != 0 )
        {
          v18 = *(HBRUSH *)(gpsi + 4856LL);
        }
        else
        {
          v18 = *(HBRUSH *)(gpsi + 4872LL);
        }
        v17 = *(HBRUSH *)(gpsi + 4864LL);
      }
    }
    if ( (v14 & 0x10) == 0 )
    {
      v23 = 0;
      if ( (v14 & 4) != 0 )
      {
        --right;
        v49 = top;
        v38.right = right;
        v48 = right;
        v51 = bottom - top;
        v23 = 1;
        v50 = 1;
        v52[0] = v17;
      }
      if ( (v14 & 8) != 0 )
      {
        v38.bottom = --bottom;
        v24 = 3LL * v23;
        *(&v48 + 2 * v24) = left;
        *(&v50 + 2 * v24) = right - left;
        ++v23;
        *(&v49 + 2 * v24) = bottom;
        *(&v51 + 2 * v24) = 1;
        v52[v24] = v17;
      }
      if ( (v14 & 1) != 0 )
      {
        v25 = v23++;
        v26 = 3 * v25;
        *(&v48 + 2 * v26) = left++;
        *(&v49 + 2 * v26) = top;
        v38.left = left;
        *(&v50 + 2 * v26) = 1;
        *(&v51 + 2 * v26) = bottom - top;
        v52[v26] = v18;
      }
      if ( (v14 & 2) != 0 )
      {
        v27 = v23++;
        v28 = 3 * v27;
        *(&v49 + 2 * v28) = top++;
        *(&v48 + 2 * v28) = left;
        v38.top = top;
        *(&v50 + 2 * v28) = right - left;
        *(&v51 + 2 * v28) = 1;
        v52[v28] = v18;
      }
      XDCOBJ::XDCOBJ((XDCOBJ *)&v42);
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v46);
      XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v42, (__int64)v41);
      v29 = v42;
      if ( v42 )
      {
        if ( (*((_DWORD *)v42 + 11) & 2) == 0 )
        {
          if ( !v45 )
          {
            UserAttr = XDCOBJ::GetUserAttr((__int64)&v42);
            if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v42, UserAttr) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v42 + 3);
              v42 = 0LL;
              bottom = v38.bottom;
              v8 = 0;
              right = v38.right;
              top = v38.top;
              left = v38.left;
              goto LABEL_51;
            }
            v29 = v42;
          }
          *((_DWORD *)v29 + 11) |= 2u;
          v29 = v42;
          v43 = 1;
        }
        if ( (*((_DWORD *)v29 + 130) & 4) != 0 )
        {
          DC::vMarkTransformDirty(v29);
          v29 = v42;
        }
      }
      v8 = 0;
      if ( v29 )
      {
        v8 = GrePolyPatBltInternal(
               (struct XDCOBJ *)&v42,
               15728673,
               (struct _POLYPATBLT *)&v48,
               v23,
               0,
               *(_DWORD *)(*((_QWORD *)v29 + 122) + 184LL),
               *(_DWORD *)(*((_QWORD *)v29 + 122) + 176LL),
               *(_DWORD *)(*((_QWORD *)v29 + 122) + 188LL),
               *(_DWORD *)(*((_QWORD *)v29 + 122) + 180LL));
        goto LABEL_52;
      }
LABEL_51:
      EngSetLastError(6u);
LABEL_52:
      v31 = v42;
      if ( v42 )
      {
        if ( v43 && (*((_DWORD *)v42 + 11) & 2) != 0 )
        {
          if ( !v45 )
          {
            v32 = XDCOBJ::GetUserAttr((__int64)&v42);
            v31 = v42;
            if ( v32 )
            {
              DC::RestoreAttributes((__int64)v42, v32);
              v31 = v42;
            }
          }
          *((_DWORD *)v31 + 11) &= ~2u;
          v31 = v42;
          v43 = 0;
        }
        v39 = 0;
        v33 = *(_QWORD *)v31;
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          HmgDecrementExclusiveReferenceCountExFastOpt(v44, (__int64)v42, v45, (__int64)&v39);
        }
        else
        {
          HmgDecrementExclusiveReferenceCountEx((__int64)v42, v45, (__int64)&v39);
        }
        if ( v39 )
        {
          GrepDeleteDC(v33, 0x2000000LL);
        }
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v46);
      v6 = v40;
      goto LABEL_71;
    }
    v22 = DrawDiagonal(v4, &v38, v18, v17, v14);
    bottom = v38.bottom;
    v8 = v22;
    right = v38.right;
    top = v38.top;
    left = v38.left;
LABEL_71:
    v4 = v41;
LABEL_72:
    v15 = v6 & 0xC;
    if ( (v6 & 0xC) == 0 )
    {
      break;
    }
    v6 &= 0xFFFFFFF3;
    v40 = v6;
  }
  if ( (v14 & 0x800) != 0 )
  {
    if ( (v14 & 0x10) != 0 )
    {
      if ( (v14 & 0x8000) != 0 )
      {
        v35 = *(_QWORD *)(gpsi + 4736LL);
      }
      else
      {
        v35 = *(_QWORD *)(gpsi + 4816LL);
      }
      v36 = FillTriangle(v4, &v38, v35, v14);
    }
    else
    {
      if ( (v14 & 0x8000) != 0 )
      {
        v37 = *(HBRUSH *)(gpsi + 4736LL);
      }
      else
      {
        v37 = *(HBRUSH *)(gpsi + 4816LL);
      }
      v36 = FillRect(v4, &v38, v37);
    }
    v8 = v36;
  }
  if ( (v14 & 0x2000) != 0 )
  {
    *v47 = v38;
  }
  return v8;
}
