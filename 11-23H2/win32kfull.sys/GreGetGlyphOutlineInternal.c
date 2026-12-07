/*
 * XREFs of ?GreGetGlyphOutlineInternal@@YAKPEAUHDC__@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetGlyphOutline
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0RESETFCOBJ@@QEAA@AEAVDCOBJ@@AEAVRFONTOBJ@@PEAU_MAT2@@HK@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1RESETFCOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?bSkipCHSFontSegUISymFallback@RFONTOBJ@@QEAAHGPEAVPFF@@0@Z
 *     ?dtorHelper@RFONTOBJ@@QEAAXXZ
 *     ?pgdGetEudcMetrics@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?QueryTrueTypeOutline@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KHPEAU_GLYPHDATA@@KPEAUtagTTPOLYGONHEADER@@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vLockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXH@Z
 *     ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall GreGetGlyphOutlineInternal(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        struct tagTTPOLYGONHEADER *a6,
        struct _MAT2 *a7,
        int a8)
{
  int v10; // r15d
  unsigned int v11; // r14d
  int v12; // esi
  unsigned int v13; // r12d
  unsigned int v14; // edi
  __int64 v15; // rbx
  unsigned int v16; // eax
  __int64 *v17; // r13
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rcx
  Gre::Base *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned int v26; // r12d
  __int64 v27; // r12
  __int64 v28; // rax
  __int64 v29; // rbx
  struct RFONTOBJ *v30; // r8
  __int64 v31; // rax
  struct _GLYPHDATA *EudcMetrics; // rax
  __int64 v33; // rbx
  unsigned int v34; // r13d
  __int64 v35; // r12
  __int64 v36; // rax
  __int64 v37; // rbx
  RFONTOBJ *v38; // rcx
  __int64 v39; // r9
  struct RFONTOBJ *v40; // r8
  struct _GLYPHDATA *v41; // rax
  __int64 v42; // rbx
  struct RFONTOBJ *v43; // r8
  unsigned int v44; // r12d
  struct _GLYPHDATA *v45; // rax
  __int64 v46; // rsi
  SIZE sizLogResPpi; // rax
  struct DHPDEV__ *v48; // rdx
  unsigned int v49; // edi
  unsigned int v50; // edi
  unsigned int v51; // edi
  int v52; // eax
  unsigned int v53; // ecx
  unsigned int v54; // eax
  LONG top; // ecx
  int v56; // eax
  int v57; // eax
  ULONG v58; // ecx
  unsigned __int16 v60; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v61; // [rsp+48h] [rbp-B8h] BYREF
  struct _FONTOBJ *v62; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v63; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v64; // [rsp+60h] [rbp-A0h]
  unsigned int v65; // [rsp+64h] [rbp-9Ch]
  unsigned int v66[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v67; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v68; // [rsp+78h] [rbp-88h]
  int v69; // [rsp+7Ch] [rbp-84h]
  __int64 v70; // [rsp+80h] [rbp-80h] BYREF
  __int64 v71; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v72; // [rsp+90h] [rbp-70h]
  unsigned int v73; // [rsp+98h] [rbp-68h]
  int v74; // [rsp+9Ch] [rbp-64h]
  __int64 v75; // [rsp+A0h] [rbp-60h]
  struct _MAT2 *v76[2]; // [rsp+A8h] [rbp-58h] BYREF
  struct tagTTPOLYGONHEADER *v77; // [rsp+B8h] [rbp-48h]
  _QWORD v78[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v79[4]; // [rsp+D0h] [rbp-30h] BYREF
  char v80[32]; // [rsp+F0h] [rbp-10h] BYREF
  _GLYPHDATA v81; // [rsp+110h] [rbp+10h] BYREF

  v77 = a6;
  v10 = a2;
  v11 = 0;
  v75 = a4;
  v76[0] = a7;
  memset_0(&v81, 0, sizeof(v81));
  v65 = 0;
  v78[0] = 0LL;
  v12 = a3 & 0x80;
  v74 = a3 & 0x100;
  v13 = -1;
  v69 = -1;
  v14 = a3 & 0xFFFFFE7F;
  v73 = v12 != 0 ? 4 : 2;
  DCOBJ::DCOBJ((DCOBJ *)v79, a1);
  v15 = v75;
  if ( !v75 || !v76[0] )
  {
    v58 = 87;
    goto LABEL_87;
  }
  if ( !v79[0] )
  {
    v58 = 6;
LABEL_87:
    EngSetLastError(v58);
    goto LABEL_88;
  }
  v16 = *(unsigned __int16 *)(v79[0] + 12LL);
  v63 = 0LL;
  v66[1] = v16;
  v66[0] = 6;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v63, (struct XDCOBJ *)v79, 0, 2u, (const struct RFONTOBJ::Tag *)v66) )
  {
    GreAcquireSemaphore(*(_QWORD *)(v63 + 504));
  }
  v71 = 0LL;
  v17 = &v63;
  v70 = 0LL;
  v67 = 0LL;
  v18 = v63;
  v72 = &v63;
  if ( v63 )
  {
    if ( v12 )
    {
      v11 = v10;
      v68 = v10;
    }
    else
    {
      v61 = 0;
      v60 = v10;
      RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v63, &v60, 1, &v61, 0, 0);
      v11 = v61;
      v18 = v63;
      v68 = v61;
    }
    if ( v11 == *(_DWORD *)(v18 + 460) && !v12 )
    {
      if ( (unsigned int)RFONTOBJ::bIsLinkedGlyph((RFONTOBJ *)&v63, v10) )
      {
        v19 = v63;
        v20 = *(_QWORD *)(v63 + 848);
        if ( v20 )
        {
          GreAcquireSemaphore(v20);
          v11 = -1;
          Gre::Base::Globals(v21);
          v23 = *(_QWORD *)(SGDGetSessionState(v22) + 32);
          GreAcquireSemaphore(*(_QWORD *)(v23 + 13272));
          v24 = *(_QWORD *)(v23 + 13272);
          ++*(_DWORD *)(v23 + 13300);
          EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", v24);
          GreReleaseSemaphoreInternal(*(_QWORD *)(v23 + 13272));
          RFONTOBJ::vInitEUDC((RFONTOBJ *)&v63, (struct XDCOBJ *)v79);
          RFONTOBJ::vLockEUDCFontsGlyphCache((RFONTOBJ *)&v63, 0);
          v25 = *(_QWORD *)(v19 + 848);
          *(_DWORD *)(v19 + 712) |= 1u;
          EtwTraceGreLockReleaseSemaphore((__int64)L"prfnt->hsemEUDC", v25);
          GreReleaseSemaphoreInternal(*(_QWORD *)(v19 + 848));
          v26 = *(_DWORD *)(v19 + 840);
          v64 = v26;
          if ( v26 )
          {
            v61 = 0;
            v27 = v26 - 1;
            LODWORD(v62) = v27;
            v28 = *(_QWORD *)(v19 + 744);
            v60 = v10;
            v67 = *(_QWORD *)(v28 + 8 * v27);
            v29 = v67;
            RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v67, &v60, 1, &v61, 0, 0);
            if ( v61 == *(_DWORD *)(v29 + 460) )
            {
              v26 = v64;
            }
            else
            {
              v31 = *(_QWORD *)(*(_QWORD *)(v19 + 744) + 8 * v27);
              *(_QWORD *)v66 = v31;
              if ( v31 && (*(_DWORD *)(*(_QWORD *)(v31 + 128) + 52LL) & 0xA) == 8 )
              {
                v26 = (unsigned int)v62;
                v64 = (unsigned int)v62;
                EudcMetrics = RFONTOBJ::pgdGetEudcMetrics(
                                (RFONTOBJ *)v66,
                                (struct RFONTOBJ *)(unsigned __int16)v10,
                                v30);
                if ( EudcMetrics && EudcMetrics->fxD )
                {
                  v11 = v61;
                  v17 = &v67;
                  v72 = &v67;
                }
              }
              else
              {
                v26 = v64;
              }
              *(_QWORD *)v66 = 0LL;
              RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v66);
              if ( v11 != -1 )
              {
                goto LABEL_46;
              }
            }
          }
          v33 = *(_QWORD *)(v19 + 728);
          if ( v33 )
          {
            v61 = 0;
            v71 = v33;
            v60 = v10;
            RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v71, &v60, 1, &v61, 0, 0);
            if ( v61 != *(_DWORD *)(v33 + 460) )
            {
              v17 = &v71;
              v11 = v61;
              v72 = &v71;
              if ( v61 != -1 )
              {
                goto LABEL_46;
              }
            }
          }
          v34 = 0;
          if ( v26 )
          {
            v60 = v10;
            v35 = 0LL;
            do
            {
              v36 = *(_QWORD *)(v19 + 744);
              v61 = 0;
              v67 = *(_QWORD *)(v35 + v36);
              v37 = v67;
              RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v67, &v60, 1, &v61, 0, 0);
              if ( v61 != *(_DWORD *)(v37 + 460) )
              {
                v39 = *(_QWORD *)(v35 + *(_QWORD *)(v19 + 744));
                v62 = (struct _FONTOBJ *)v39;
                if ( v39 )
                {
                  if ( !(unsigned int)RFONTOBJ::bSkipCHSFontSegUISymFallback(
                                        v38,
                                        v10,
                                        *(struct PFF **)(v19 + 128),
                                        *(struct PFF **)(v39 + 128)) )
                  {
                    v41 = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v62, (struct RFONTOBJ *)(unsigned __int16)v10, v40);
                    if ( v41 )
                    {
                      if ( v41->fxD )
                      {
                        v11 = v61;
                        v17 = &v67;
                        v62 = 0LL;
                        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v62);
                        if ( v11 == -1 )
                        {
                          goto LABEL_38;
                        }
                        goto LABEL_46;
                      }
                    }
                  }
                }
                v62 = 0LL;
                RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v62);
              }
              ++v34;
              v35 += 8LL;
            }
            while ( v34 < v64 );
          }
          v17 = v72;
LABEL_38:
          v42 = *(_QWORD *)(v19 + 736);
          if ( !v42 )
          {
            goto LABEL_45;
          }
          v61 = 0;
          v70 = v42;
          v60 = v10;
          RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v70, &v60, 1, &v61, 0, 0);
          v44 = v61;
          if ( v61 == *(_DWORD *)(v42 + 460) )
          {
            goto LABEL_45;
          }
          *(_QWORD *)v66 = *(_QWORD *)(v19 + 736);
          if ( *(_QWORD *)v66 )
          {
            v45 = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)v66, (struct RFONTOBJ *)(unsigned __int16)v10, v43);
            if ( v45 )
            {
              if ( v45->fxD )
              {
                v11 = v44;
                v17 = &v70;
              }
            }
          }
          *(_QWORD *)v66 = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v66);
          if ( v11 == -1 )
          {
LABEL_45:
            RFONTOBJ::dtorHelper((RFONTOBJ *)&v63);
            *(_DWORD *)(v19 + 712) = 0;
            v11 = v68;
          }
LABEL_46:
          v13 = v69;
          v15 = v75;
        }
      }
    }
  }
  if ( *v17 )
  {
    v46 = *v17;
  }
  else
  {
    EngSetLastError(0x3EBu);
    v46 = v78[0];
  }
  v67 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v67);
  v70 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v70);
  v71 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v71);
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v63);
  if ( v46 )
  {
    v62 = (struct _FONTOBJ *)v46;
    GreAcquireSemaphore(*(_QWORD *)(v46 + 504));
    v78[0] = *(_QWORD *)(v46 + 128);
    sizLogResPpi = v62[1].sizLogResPpi;
    if ( !*(_QWORD *)&sizLogResPpi || !*(_QWORD *)(*(_QWORD *)&sizLogResPpi + 3056LL) )
    {
      EngSetLastError(0x3EBu);
      goto LABEL_82;
    }
    RESETFCOBJ::RESETFCOBJ((RESETFCOBJ *)v76, (struct DCOBJ *)v79, (struct RFONTOBJ *)&v62, v76[0], a8, v73);
    if ( !LODWORD(v76[0]) )
    {
      EngSetLastError(0x3EBu);
LABEL_80:
      RESETFCOBJ::~RESETFCOBJ((RFONTOBJ **)v76);
LABEL_82:
      if ( v62 )
      {
        RFONTOBJ::vReleaseCache((RFONTOBJ *)&v62);
      }
      v62 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v62);
      goto LABEL_88;
    }
    if ( v14 )
    {
      if ( v14 != 1 )
      {
        if ( v14 == 2 || v14 == 3 )
        {
          v52 = 2;
          if ( v14 != 3 )
          {
            v52 = 0;
          }
          v53 = v52 | 4;
          if ( !v74 )
          {
            v53 = v52;
          }
          v54 = PFFOBJ::QueryTrueTypeOutline((PFFOBJ *)v78, v48, v62, v11, v53, &v81, a5, v77);
          goto LABEL_78;
        }
        if ( v14 != 4 && v14 - 5 > 1 )
        {
          goto LABEL_80;
        }
      }
      v49 = v14 - 1;
      if ( v49 )
      {
        v50 = v49 - 3;
        if ( v50 )
        {
          v51 = v50 - 1;
          if ( v51 )
          {
            if ( v51 == 1 )
            {
              v65 = 9;
            }
          }
          else
          {
            v65 = 8;
          }
        }
        else
        {
          v65 = 6;
        }
      }
      else
      {
        v65 = 5;
      }
      v54 = PFFOBJ::QueryFontData((PFFOBJ *)v78, 0LL, v62, v65, v11, &v81, (int *)v77, a5);
    }
    else
    {
      v54 = PFFOBJ::QueryFontData((PFFOBJ *)v78, 0LL, v62, 4u, v11, &v81, 0LL, 0);
    }
LABEL_78:
    v13 = v54;
    if ( v54 != -1 )
    {
      top = v81.rclInk.top;
      v56 = v81.rclInk.right - v81.rclInk.left;
      *(_DWORD *)(v15 + 8) = v81.rclInk.left;
      *(_DWORD *)v15 = v56;
      *(_DWORD *)(v15 + 4) = v81.rclInk.bottom - top;
      v57 = (v81.ptqD.x.HighPart >> 3) + 1;
      *(_DWORD *)(v15 + 12) = -top;
      *(_WORD *)(v15 + 16) = v57 >> 1;
      *(_WORD *)(v15 + 18) = ((v81.ptqD.y.HighPart >> 3) + 1) >> 1;
    }
    goto LABEL_80;
  }
LABEL_88:
  if ( v79[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v79);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v80);
  return v13;
}
