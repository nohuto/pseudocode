/*
 * XREFs of ?FindLinkedGlyphDataPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@PEAVXDCOBJ@@PEAVESTROBJ@@GKKPEAHHH@Z
 * Callers:
 *     ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@PEAVXDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bIsSystemTTGlyph@RFONTOBJ@@QEBAHG@Z
 *     ?bPartitionInit@ESTROBJ@@QEAAHKIH@Z
 *     ?bSkipCHSFontSegUISymFallback@RFONTOBJ@@QEAAHGPEAVPFF@@0@Z
 *     ?pgdDefault@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@XZ
 *     ?pgdGetEudcMetrics@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?pgdGetEudcMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 */

struct _GLYPHDATA *__fastcall RFONTOBJ::FindLinkedGlyphDataPlus(
        RFONTOBJ *this,
        struct XDCOBJ *a2,
        struct ESTROBJ *a3,
        unsigned __int16 a4,
        unsigned int a5,
        unsigned int a6,
        int *a7,
        int a8,
        int a9)
{
  __int64 v12; // r12
  struct RFONTOBJ *v13; // rdx
  struct _GLYPHDATA *EudcMetrics; // rax
  struct _GLYPHDATA *v16; // rdi
  __int64 v17; // rax
  unsigned int v18; // r13d
  __int64 v19; // rdx
  __int64 v20; // r15
  __int64 v21; // rax
  struct _GLYPHDATA *v22; // rax
  struct _GLYPHDATA *v23; // r14
  struct _GLYPHDATA *EudcMetricsPlus; // rax
  unsigned int v25; // r15d
  RFONTOBJ *v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  struct RFONTOBJ *v29; // r8
  struct _GLYPHDATA *v30; // rax
  struct _GLYPHDATA *v31; // rax
  __int64 v32; // [rsp+68h] [rbp+48h] BYREF
  __int64 v33; // [rsp+70h] [rbp+50h]

  if ( a3 )
  {
    v12 = *((_QWORD *)a3 + 26);
  }
  else
  {
    v12 = 0LL;
  }
  if ( !*(_DWORD *)(*(_QWORD *)a2 + 304LL) && a8 && (unsigned int)RFONTOBJ::bIsSystemTTGlyph(this, a4) )
  {
    if ( !*(_QWORD *)(*(_QWORD *)this + 720LL) )
    {
      return RFONTOBJ::pgdDefault(this, v13);
    }
    if ( a3 && (*((_DWORD *)a3 + 58) & 0x1000) == 0 )
    {
      ESTROBJ::bPartitionInit(a3, a6, 0, 0);
    }
    v32 = *(_QWORD *)(*(_QWORD *)this + 720LL);
    if ( !v32
      || (!a9
        ? (EudcMetrics = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v32, (struct RFONTOBJ *)a4, a3))
        : (EudcMetrics = RFONTOBJ::pgdGetEudcMetricsPlus((RFONTOBJ *)&v32, (struct RFONTOBJ *)a4, a3)),
          (v16 = EudcMetrics) == 0LL) )
    {
      v16 = RFONTOBJ::pgdDefault(this, v13);
      goto LABEL_21;
    }
    if ( !a3 )
    {
LABEL_21:
      v32 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v32);
      return v16;
    }
    v17 = a5;
    ++*((_DWORD *)a3 + 62);
    *(_DWORD *)(v12 + 4 * v17) = 1;
LABEL_19:
    *a7 = 0;
    goto LABEL_21;
  }
  v18 = *(_DWORD *)(*(_QWORD *)this + 840LL);
  if ( v18 )
  {
    v19 = v18 - 1;
    v20 = v19;
    v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 744LL) + 8 * v19);
    v32 = v21;
    if ( v21 && (*(_DWORD *)(*(_QWORD *)(v21 + 128) + 52LL) & 0xA) == 8 )
    {
      v18 = v19;
      v22 = a9
          ? RFONTOBJ::pgdGetEudcMetricsPlus((RFONTOBJ *)&v32, (struct RFONTOBJ *)a4, a3)
          : RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v32, (struct RFONTOBJ *)a4, a3);
      v23 = v22;
      if ( v22 )
      {
        if ( v22->fxD )
        {
          if ( !a3 )
          {
LABEL_33:
            v32 = 0LL;
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v32);
            return v23;
          }
          *(_DWORD *)(v12 + 4LL * a5) = v18 + 4;
          ++*(_DWORD *)(*((_QWORD *)a3 + 33) + 4 * v20);
LABEL_32:
          *a7 = 0;
          goto LABEL_33;
        }
      }
    }
    v32 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v32);
  }
  if ( *(_QWORD *)(*(_QWORD *)this + 728LL) )
  {
    v32 = *(_QWORD *)(*(_QWORD *)this + 728LL);
    if ( a9 )
    {
      EudcMetricsPlus = RFONTOBJ::pgdGetEudcMetricsPlus((RFONTOBJ *)&v32, (struct RFONTOBJ *)a4, a3);
    }
    else
    {
      EudcMetricsPlus = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v32, (struct RFONTOBJ *)a4, a3);
    }
    v23 = EudcMetricsPlus;
    if ( EudcMetricsPlus && EudcMetricsPlus->fxD )
    {
      if ( !a3 )
      {
        goto LABEL_33;
      }
      *(_DWORD *)(v12 + 4LL * a5) = 2;
      ++*((_DWORD *)a3 + 63);
      goto LABEL_32;
    }
    v32 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v32);
  }
  v25 = 0;
  if ( v18 )
  {
    v26 = 0LL;
    v33 = 0LL;
    while ( 1 )
    {
      v27 = *(_QWORD *)this;
      v28 = *(_QWORD *)((char *)v26 + *(_QWORD *)(*(_QWORD *)this + 744LL));
      v32 = v28;
      if ( v28 )
      {
        if ( !(unsigned int)RFONTOBJ::bSkipCHSFontSegUISymFallback(
                              v26,
                              a4,
                              *(struct PFF **)(v27 + 128),
                              *(struct PFF **)(v28 + 128)) )
        {
          v30 = a9
              ? RFONTOBJ::pgdGetEudcMetricsPlus((RFONTOBJ *)&v32, (struct RFONTOBJ *)a4, v29)
              : RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v32, (struct RFONTOBJ *)a4, v29);
          v23 = v30;
          if ( v30 )
          {
            if ( v30->fxD )
            {
              break;
            }
          }
        }
      }
      v32 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v32);
      ++v25;
      v26 = (RFONTOBJ *)(v33 + 8);
      v33 += 8LL;
      if ( v25 >= v18 )
      {
        goto LABEL_54;
      }
    }
    if ( !a3 )
    {
      goto LABEL_33;
    }
    *(_DWORD *)(v12 + 4LL * a5) = v25 + 4;
    ++*(_DWORD *)(*((_QWORD *)a3 + 33) + 4LL * v25);
    goto LABEL_32;
  }
LABEL_54:
  if ( *(_QWORD *)(*(_QWORD *)this + 736LL) )
  {
    v32 = *(_QWORD *)(*(_QWORD *)this + 736LL);
    if ( a9 )
    {
      v31 = RFONTOBJ::pgdGetEudcMetricsPlus((RFONTOBJ *)&v32, (struct RFONTOBJ *)a4, a3);
    }
    else
    {
      v31 = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v32, (struct RFONTOBJ *)a4, a3);
    }
    v16 = v31;
    if ( v31 && v31->fxD )
    {
      if ( !a3 )
      {
        goto LABEL_21;
      }
      *(_DWORD *)(v12 + 4LL * a5) = 3;
      ++*((_DWORD *)a3 + 64);
      goto LABEL_19;
    }
    v32 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v32);
  }
  return 0LL;
}
