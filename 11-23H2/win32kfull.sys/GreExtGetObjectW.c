/*
 * XREFs of GreExtGetObjectW
 * Callers:
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?GetCursorHeight@@YAHXZ
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     ?SendMITCursorShape@CursorApiRouter@@CA_NPEAU_CURSINFO@@K@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     CreateCompatiblePublicDC
 *     CreateFontFromUserProfile
 *     CreateScaledFont
 *     EraseBitmap
 *     GetScaledLogFontForDpi
 *     GetWindowNCMetrics
 *     GetWindowNCMetricsForDpi
 *     NtGdiExtGetObjectW
 *     RecreateRedirectionBitmap
 *     UserSetAltScaleFont
 *     xxxCreateCaret
 *     xxxDrawState
 *     xxxRealDrawMenuItem
 *     xxxSetNCFonts
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?cjGetBrushOrPen@@YAJPEAXH0@Z
 *     ?cjGetLogicalColorSpace@@YAHPEAXH0@Z
 *     ?GreGetDIBitsInternalImpl@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     memmove
 */

__int64 __fastcall GreExtGetObjectW(HBRUSH a1, __int64 a2, __int64 a3)
{
  HBRUSH v3; // rbp
  unsigned __int64 v4; // r15
  int v5; // ebx
  unsigned int v6; // ecx
  unsigned int v8; // esi
  Gre::Base *v9; // rcx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rax
  _DWORD *v13; // rbx
  __int64 HDEV; // rax
  int v15; // r14d
  _QWORD *v16; // r13
  __int64 v17; // rdx
  int v18; // r14d
  int v19; // r14d
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  int DIBitsInternalImpl; // eax
  __int64 v26; // rax
  int v27; // ecx
  __int64 v29[3]; // [rsp+50h] [rbp-78h] BYREF
  __int16 v30; // [rsp+68h] [rbp-60h]
  _BYTE v31[32]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v32; // [rsp+90h] [rbp-38h]
  __int64 v33; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v34; // [rsp+E8h] [rbp+20h] BYREF

  v3 = a1;
  v4 = (int)a2;
  v5 = 0;
  v6 = ((unsigned int)a1 >> 16) & 0x1F;
  v8 = 0;
  if ( v6 == 5 )
  {
    if ( !a3 )
    {
      return 32;
    }
    if ( (int)a2 < 32 )
    {
      return v8;
    }
    SURFREF::SURFREF((SURFREF *)v31, (__int64)v3);
    v21 = v32;
    if ( !v32 )
    {
LABEL_60:
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v31);
      return v8;
    }
    if ( (*(_DWORD *)(v32 + 112) & 0x4100000) == 0 )
    {
      goto LABEL_58;
    }
    *(_DWORD *)a3 = 0;
    *(_DWORD *)(a3 + 4) = *(_DWORD *)(v21 + 56);
    *(_DWORD *)(a3 + 8) = *(_DWORD *)(v21 + 60);
    if ( (*(_DWORD *)(v21 + 116) & 0x800) != 0 )
    {
      *(_DWORD *)(a3 + 4) = *(_DWORD *)(v21 + 668);
      *(_DWORD *)(a3 + 8) = *(_DWORD *)(v21 + 672);
    }
    v22 = (unsigned __int16)gaulConvert[2 * *(unsigned int *)(v21 + 96)];
    *(_WORD *)(a3 + 18) = v22;
    v23 = v22 * *(int *)(v21 + 56);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_DWORD *)(a3 + 12) = ((unsigned __int64)(v23 + 15) >> 3) & 0xFFFFFFFE;
    *(_WORD *)(a3 + 16) = 1;
    v8 = 32;
    if ( (*(_WORD *)(v21 + 100) || !*(_QWORD *)(v21 + 192)) && (*(_DWORD *)(v21 + 112) & 0x100000) == 0 )
    {
      goto LABEL_58;
    }
    v24 = *(_QWORD *)(v21 + 72);
    if ( v24 < 0x10000 || v24 > (unsigned __int64)MmHighestUserAddress )
    {
      v24 = 0LL;
    }
    *(_QWORD *)(a3 + 24) = v24;
    *(_DWORD *)(a3 + 12) = ((unsigned __int64)(v22 * *(int *)(v21 + 56) + 31) >> 3) & 0xFFFFFFFC;
    if ( (unsigned int)v4 < 0x68 )
    {
LABEL_58:
      if ( v21 )
      {
        DEC_SHARE_REF_CNT(v21);
      }
      goto LABEL_60;
    }
    *(_DWORD *)(a3 + 32) = 40;
    *(_WORD *)(a3 + 46) = 0;
    memset(v29, 0, sizeof(v29));
    v30 = 0;
    DIBitsInternalImpl = GreGetDIBitsInternalImpl(
                           0LL,
                           (__int64)v3,
                           0,
                           0,
                           (__int64)v29,
                           (unsigned int *)(a3 + 32),
                           0,
                           0,
                           0x68u);
    v21 = v32;
    if ( DIBitsInternalImpl )
    {
      v8 = 104;
      if ( (*(_DWORD *)(v32 + 112) & 0x100000) != 0 )
      {
        *(_DWORD *)(a3 + 52) = 0;
      }
    }
    v26 = *(_QWORD *)(v21 + 128);
    if ( v26 )
    {
      v27 = *(_DWORD *)(v26 + 24);
      if ( (v27 & 2) != 0 )
      {
        *(_DWORD *)(a3 + 72) = **(_DWORD **)(v26 + 112);
        *(_DWORD *)(a3 + 76) = *(_DWORD *)(*(_QWORD *)(v26 + 112) + 4LL);
        v5 = *(_DWORD *)(*(_QWORD *)(v26 + 112) + 8LL);
LABEL_57:
        *(_DWORD *)(a3 + 80) = v5;
        *(_QWORD *)(a3 + 88) = *(_QWORD *)(v21 + 184);
        *(_DWORD *)(a3 + 96) = *(_DWORD *)(v21 + 212);
        goto LABEL_58;
      }
      if ( (v27 & 8) != 0 )
      {
        *(_DWORD *)(a3 + 48) = 0;
      }
    }
    *(_QWORD *)(a3 + 72) = 0LL;
    goto LABEL_57;
  }
  v9 = (Gre::Base *)(v6 - 8);
  if ( (_DWORD)v9 )
  {
    v10 = (_DWORD)v9 - 1;
    if ( !v10 )
    {
      return (unsigned int)cjGetLogicalColorSpace((__int64)v3, a2, (char *)a3);
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 6 )
      {
        return (unsigned int)cjGetBrushOrPen((__int64)v3, a2, (_DWORD *)a3);
      }
      return v8;
    }
    LOBYTE(a2) = 10;
    v12 = HmgShareLock((__int64)v3, a2);
    v13 = (_DWORD *)v12;
    if ( v12 )
    {
      if ( (*(_DWORD *)(v12 + 28) & 1) == 0 )
      {
LABEL_18:
        if ( a3 )
        {
          if ( v4 >= (unsigned int)v13[68] )
          {
            LODWORD(v4) = v13[68];
          }
          v8 = v4;
          memmove((void *)a3, v13 + 69, (unsigned int)v4);
        }
        else
        {
          v8 = v13[68];
        }
        if ( v13 )
        {
          DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v13);
        }
        return v8;
      }
      HDEV = UserGetHDEV();
      v15 = v13[6];
      v16 = (_QWORD *)HDEV;
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v13);
      if ( !v16 )
      {
        return v8;
      }
      v18 = v15 - 4;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 == 1 )
          {
            v3 = (HBRUSH)v16[180];
          }
        }
        else
        {
          v3 = (HBRUSH)v16[179];
        }
      }
      else
      {
        v3 = (HBRUSH)v16[178];
      }
      LOBYTE(v17) = 10;
      v13 = (_DWORD *)HmgShareLock((__int64)v3, v17);
    }
    if ( !v13 )
    {
      return v8;
    }
    goto LABEL_18;
  }
  v8 = 2;
  if ( a3 )
  {
    if ( (int)a2 >= 2 )
    {
      v34 = *((_QWORD *)Gre::Base::Globals(v9) + 5);
      GreAcquireSemaphore(v34);
      EPALOBJ::EPALOBJ((EPALOBJ *)&v33, (__int64)v3);
      v20 = v33;
      if ( v33 )
      {
        *(_WORD *)a3 = *(_WORD *)(v33 + 28);
      }
      else
      {
        v8 = 0;
      }
      if ( v20 )
      {
        DEC_SHARE_REF_CNT();
      }
      SEMOBJ::vUnlock((SEMOBJ *)&v34);
    }
    else
    {
      return 0;
    }
  }
  return v8;
}
