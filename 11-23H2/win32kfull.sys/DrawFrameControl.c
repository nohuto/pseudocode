/*
 * XREFs of DrawFrameControl
 * Callers:
 *     ?CreateDPIBitmapStrip@@YAHI@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     MNDrawArrow
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z
 *     ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z
 *     ?DrawScrollArrow@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?GetCaptionChar@@YAGI@Z
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     __security_check_cookie
 *     cCapString
 *     DrawPushButton
 *     GreGetTextAlign
 *     GrePolyPatBlt
 *     GreSelectFontInternal
 *     GreSetBkMode
 *     GreSetGraphicsMode
 *     GreSetTextAlign
 *     memmove
 *     memset_0
 *     vConvertLogFontW
 */

BOOL DrawFrameControl(HDC hdc, LPRECT lprc, UINT uType, UINT uState)
{
  RECT v4; // xmm0
  LPRECT v8; // r13
  int v9; // r12d
  int v10; // esi
  DC *v11; // rcx
  __int64 UserAttr; // rax
  __int64 v13; // rax
  __int64 v14; // rdi
  int TextAlign; // r13d
  UINT v16; // ecx
  unsigned int v17; // edi
  __int16 v18; // r9
  int v19; // r13d
  DC *v20; // rcx
  __int64 v21; // rax
  DC *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rsi
  int v26; // esi
  unsigned int v28; // r15d
  __int64 Object; // rsi
  Gre::Base *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 inserted; // r15
  __int64 v34; // rsi
  LONG top; // edx
  int v36; // eax
  int v37; // eax
  BOOL v38; // edi
  unsigned __int16 CaptionChar; // ax
  int v40; // [rsp+20h] [rbp-E0h]
  int v41; // [rsp+34h] [rbp-CCh]
  int v42; // [rsp+38h] [rbp-C8h] BYREF
  int v43; // [rsp+3Ch] [rbp-C4h] BYREF
  int v44; // [rsp+40h] [rbp-C0h]
  RECT v45; // [rsp+48h] [rbp-B8h] BYREF
  struct tagRECT *v46; // [rsp+58h] [rbp-A8h]
  DC *v47; // [rsp+60h] [rbp-A0h] BYREF
  int v48; // [rsp+68h] [rbp-98h]
  __int64 v49; // [rsp+70h] [rbp-90h]
  unsigned int v50; // [rsp+78h] [rbp-88h]
  _OWORD v51[2]; // [rsp+80h] [rbp-80h] BYREF
  DC *v52; // [rsp+A0h] [rbp-60h] BYREF
  int v53; // [rsp+A8h] [rbp-58h]
  __int64 v54; // [rsp+B0h] [rbp-50h]
  unsigned int v55; // [rsp+B8h] [rbp-48h]
  _OWORD v56[2]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v57[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v58; // [rsp+F0h] [rbp-10h]
  _BYTE v59[32]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v60; // [rsp+118h] [rbp+18h]
  _DWORD v61[5]; // [rsp+120h] [rbp+20h] BYREF
  char v62; // [rsp+137h] [rbp+37h]
  __int128 v63; // [rsp+13Ch] [rbp+3Ch]
  _BYTE v64[96]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE Src[12]; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v66; // [rsp+1ECh] [rbp+ECh]
  WCHAR v67[162]; // [rsp+1FCh] [rbp+FCh] BYREF
  unsigned int v68; // [rsp+340h] [rbp+240h]

  v4 = *lprc;
  v46 = lprc;
  v44 = 0;
  v45 = v4;
  v41 = 0;
  v8 = lprc;
  v9 = 0;
  LOBYTE(v10) = -1;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v52);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v56);
  XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v52, (__int64)hdc);
  v11 = v52;
  if ( !v52 )
  {
    goto LABEL_25;
  }
  if ( (*((_DWORD *)v52 + 11) & 2) == 0 )
  {
    if ( !v55 )
    {
      UserAttr = XDCOBJ::GetUserAttr((__int64)&v52);
      if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v52, UserAttr) )
      {
        v11 = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)v52 + 3);
        v52 = 0LL;
        goto LABEL_13;
      }
      v11 = v52;
    }
    *((_DWORD *)v11 + 11) |= 2u;
    v53 = 1;
    v11 = v52;
  }
  if ( (*((_DWORD *)v11 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v11);
    v11 = v52;
  }
  if ( v11 )
  {
    v10 = *(_DWORD *)(*((_QWORD *)v11 + 122) + 108LL);
LABEL_13:
    if ( v11 )
    {
      if ( v53 && (*((_DWORD *)v11 + 11) & 2) != 0 )
      {
        if ( !v55 )
        {
          v13 = XDCOBJ::GetUserAttr((__int64)&v52);
          v11 = v52;
          if ( v13 )
          {
            DC::RestoreAttributes((__int64)v52, v13);
            v11 = v52;
          }
        }
        *((_DWORD *)v11 + 11) &= ~2u;
        v11 = v52;
        v53 = 0;
      }
      v42 = 0;
      v14 = *(_QWORD *)v11;
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        HmgDecrementExclusiveReferenceCountExFastOpt(v54, (__int64)v52, v55, (__int64)&v42);
      }
      else
      {
        HmgDecrementExclusiveReferenceCountEx((__int64)v52, v55, (__int64)&v42);
      }
      if ( v42 )
      {
        GrepDeleteDC(v14, 0x2000000LL);
      }
    }
  }
LABEL_25:
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v56);
  if ( (v10 & 1) != 0 )
  {
    v9 = GreSetGraphicsMode((__int64)hdc, 2);
    if ( v9 )
    {
      TextAlign = GreGetTextAlign((__int64)hdc);
      v41 = TextAlign;
      if ( (TextAlign & 6) != 6 )
      {
        GreSetTextAlign((__int64)hdc, TextAlign ^ 2);
      }
      v8 = v46;
    }
  }
  v16 = uState | 0x8000;
  if ( *(_WORD *)(gpsi + 6996LL) != 1 )
  {
    v16 = uState;
  }
  v17 = v16 | 0x4000;
  if ( (v16 & 0x8000) == 0 )
  {
    v17 = v16;
  }
  if ( uType != 2 && uType != 5 && (uType != 4 || (v17 & 0x10) != 0) && (uType != 3 || (v17 & 0x18) == 0) )
  {
    v18 = 12288;
    if ( uType == 3 )
    {
      v18 = 0x2000;
    }
    DrawPushButton(hdc, &v45, v17, v17 & 0xC000 | v18);
    if ( (v17 & 0x2000) != 0 )
    {
      *v8 = v45;
    }
    v44 = 1;
  }
  v19 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v47);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v51);
  XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v47, (__int64)hdc);
  v20 = v47;
  if ( v47 )
  {
    if ( (*((_DWORD *)v47 + 11) & 2) == 0 )
    {
      if ( !v50 )
      {
        v21 = XDCOBJ::GetUserAttr((__int64)&v47);
        if ( v21 && !(unsigned int)DC::SaveAttributes((__int64)v47, v21) )
        {
          v22 = 0LL;
          _InterlockedDecrement((volatile signed __int32 *)v47 + 3);
          v47 = 0LL;
          goto LABEL_57;
        }
        v20 = v47;
      }
      *((_DWORD *)v20 + 11) |= 2u;
      v20 = v47;
      v48 = 1;
    }
    if ( (*((_DWORD *)v20 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v20);
      v20 = v47;
    }
    if ( v20 )
    {
      v23 = *((_QWORD *)v20 + 122);
      v19 = *(_DWORD *)(v23 + 224);
      *(_DWORD *)(v23 + 224) = 1;
      *(_BYTE *)(*((_QWORD *)v47 + 122) + 213LL) = 1;
      v22 = v47;
LABEL_57:
      if ( v22 )
      {
        if ( v48 && (*((_DWORD *)v22 + 11) & 2) != 0 )
        {
          if ( !v50 )
          {
            v24 = XDCOBJ::GetUserAttr((__int64)&v47);
            v22 = v47;
            if ( v24 )
            {
              DC::RestoreAttributes((__int64)v47, v24);
              v22 = v47;
            }
          }
          *((_DWORD *)v22 + 11) &= ~2u;
          v22 = v47;
          v48 = 0;
        }
        v43 = 0;
        v25 = *(_QWORD *)v22;
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          HmgDecrementExclusiveReferenceCountExFastOpt(v49, (__int64)v47, v50, (__int64)&v43);
        }
        else
        {
          HmgDecrementExclusiveReferenceCountEx((__int64)v47, v50, (__int64)&v43);
        }
        if ( v43 )
        {
          GrepDeleteDC(v25, 0x2000000LL);
        }
      }
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v51);
  if ( !v19 )
  {
    goto LABEL_73;
  }
  v26 = v45.right - v45.left;
  if ( v45.right - v45.left >= v45.bottom - v45.top )
  {
    v26 = v45.bottom - v45.top;
  }
  if ( v26 <= 0 )
  {
LABEL_73:
    if ( v9 )
    {
      GreSetGraphicsMode((__int64)hdc, v9);
      GreSetTextAlign((__int64)hdc, v41);
    }
    return 0;
  }
  memset_0(v61, 0, 0x5CuLL);
  v61[0] = v26;
  v61[4] = 400;
  v62 = 2;
  v63 = *(_OWORD *)L"Marlett";
  memset_0(Src, 0, 0x1A4uLL);
  vConvertLogFontW((__int64)Src, (__int64)v61);
  if ( v68 > 0x10 )
  {
    goto LABEL_86;
  }
  v28 = 4 * v68 + 356;
  Object = AllocateObject(4 * v68 + 632, 10LL, 0LL);
  if ( !Object )
  {
    goto LABEL_86;
  }
  *(_QWORD *)(Object + 24) = 0LL;
  *(_DWORD *)(Object + 272) = v28;
  memmove((void *)(Object + 276), Src, v28);
  *(_DWORD *)(Object + 32) = 0;
  *(_DWORD *)(Object + 36) = *(_DWORD *)(*((_QWORD *)Gre::Base::Globals(v30) + 241) + 1573016LL);
  cCapString((WCHAR *)(Object + 208), v67, 32);
  v66 = lNormAngle(v66);
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v64);
  HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v59);
  if ( v60 || (LOBYTE(v31) = 10, (inserted = HmgInsertObjectInternal(Object, 1LL, v31, v32)) == 0) )
  {
    FreeObject(Object, 10LL);
    if ( v60 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v60 + 12));
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v59);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v64);
LABEL_86:
    inserted = 0LL;
    goto LABEL_87;
  }
  v60 = Object;
  *(_QWORD *)(HmgPentryFromPobj(Object) + 16) = 0LL;
  if ( v60 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v60 + 12));
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v59);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v64);
LABEL_87:
  v34 = GreSelectFontInternal((__int64)hdc, inserted, 1);
  if ( v44 )
  {
    if ( uType == 1 )
    {
      CaptionChar = GetCaptionChar(v17);
      DrawIt((__int64)hdc, &v45, v17, CaptionChar);
    }
    else
    {
      if ( uType != 3 )
      {
        v38 = uType == 4;
        goto LABEL_104;
      }
      DrawScrollArrow((__int64)hdc, &v45, v17);
    }
  }
  else if ( uType == 2 || uType == 5 )
  {
    if ( (v17 & 0x18) != 0 )
    {
      if ( (v17 & 0x800) == 0 )
      {
        top = v46->top;
        v36 = v46->right - v46->left;
        v57[0] = v46->left;
        v57[2] = v36;
        v37 = v46->bottom - top;
        v57[1] = top;
        v57[3] = v37;
        v58 = *(_QWORD *)(gpsi + 4728LL);
        GrePolyPatBlt((__int64)hdc, 15728673, (struct _POLYPATBLT *)v57, 1, v40);
      }
      DrawScrollArrow((__int64)hdc, &v45, v17 & 0x1100 | (((v17 >> 3) & 1) == 0));
      v38 = 1;
      goto LABEL_104;
    }
    DrawMenuMark(hdc, &v45, uType, v17);
  }
  else if ( uType == 4 )
  {
    DrawBox(hdc, &v45, v17);
  }
  else
  {
    DrawGrip((__int64)hdc, v46, v17);
  }
  v38 = 1;
LABEL_104:
  if ( v9 )
  {
    GreSetGraphicsMode((__int64)hdc, v9);
    GreSetTextAlign((__int64)hdc, v41);
  }
  GreSetBkMode((__int64)hdc, v19);
  GreSelectFontInternal((__int64)hdc, v34, 1);
  GreDeleteObject(inserted);
  return v38;
}
