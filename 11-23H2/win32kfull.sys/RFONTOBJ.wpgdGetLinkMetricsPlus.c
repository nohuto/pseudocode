/*
 * XREFs of ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@PEAVXDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callers:
 *     ?bGetGlyphMetrics@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAVXDCOBJ@@PEAVESTROBJ@@@Z
 *     ?bGetGlyphMetricsPlus@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAHPEAVXDCOBJ@@PEAVESTROBJ@@@Z
 *     ?vCharPos_H1@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJPEBJVEFLOAT@@@Z
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInitSystemTT@RFONTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?bIsSystemTTGlyph@RFONTOBJ@@QEBAHG@Z
 *     ?bPartitionInit@ESTROBJ@@QEAAHKIH@Z
 *     ?FindLinkedGlyphDataPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@PEAVXDCOBJ@@PEAVESTROBJ@@GKKPEAHHH@Z
 *     ?pgdDefault@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@XZ
 *     ?pgdGetEudcMetrics@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?pgdGetEudcMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vLockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXH@Z
 *     ?vLockSystemTTGlyphCache@RFONTOBJ@@AEAAXXZ
 */

struct _GLYPHDATA *__fastcall RFONTOBJ::wpgdGetLinkMetricsPlus(
        RFONTOBJ *this,
        struct XDCOBJ *a2,
        struct ESTROBJ *a3,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        int *a7,
        int a8)
{
  unsigned int v8; // r13d
  unsigned __int16 *v13; // r14
  const unsigned __int16 *v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rbp
  __int64 v17; // rcx
  struct RFONTOBJ *v18; // rdx
  struct RFONTOBJ *v19; // r8
  struct RFONTOBJ *v20; // rdx
  struct _GLYPHDATA *EudcMetrics; // rax
  struct _GLYPHDATA *v22; // rbp
  __int64 v23; // rax
  struct _GLYPHDATA *result; // rax
  __int64 v25; // rdx
  int v26; // r13d
  __int64 v27; // r12
  struct RFONTOBJ *v28; // r8
  struct RFONTOBJ *v29; // rdx
  __int64 v30; // [rsp+88h] [rbp+10h] BYREF

  v8 = a6;
  v13 = a4;
  v14 = &a5[a6];
  v16 = *(_QWORD *)(SGDGetSessionState(a5) + 32);
  if ( !a2 )
  {
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
  }
  v17 = *(_QWORD *)a2;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 308LL)
    || !*(_DWORD *)(v16 + 13304) && !*(_QWORD *)(v16 + 13320) && !*(_QWORD *)(v16 + 13328) && !*(_DWORD *)(v17 + 304) )
  {
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
  }
  if ( a4 >= v14 )
  {
LABEL_10:
    if ( v13 == v14 )
    {
      return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
    }
  }
  else
  {
    while ( 1 )
    {
      v15 = 128LL;
      if ( (unsigned __int16)(*v13 - 128) > 0x1Fu )
      {
        break;
      }
      if ( ++v13 >= v14 )
      {
        goto LABEL_10;
      }
    }
  }
  if ( !*(_DWORD *)(v17 + 304) && *(_DWORD *)(*(_QWORD *)this + 708LL) && !*(_QWORD *)(*(_QWORD *)this + 720LL) )
  {
    RFONTOBJ::bInitSystemTT(this, a2);
  }
  if ( !*(_QWORD *)(*(_QWORD *)this + 848LL) )
  {
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
  }
  if ( !*(_DWORD *)(*(_QWORD *)a2 + 304LL) )
  {
    if ( (unsigned int)RFONTOBJ::bIsSystemTTGlyph(this, *a4) )
    {
      if ( *(_QWORD *)(*(_QWORD *)this + 720LL) )
      {
        GreAcquireSemaphore(*(_QWORD *)(*(_QWORD *)this + 848LL));
        RFONTOBJ::vLockSystemTTGlyphCache(this);
        EtwTraceGreLockReleaseSemaphore((__int64)L"prfnt->hsemEUDC", *(_QWORD *)(*(_QWORD *)this + 848LL));
        GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)this + 848LL));
        if ( a3 && (*((_DWORD *)a3 + 58) & 0x1000) == 0 )
        {
          ESTROBJ::bPartitionInit(a3, v8, 0, 0);
        }
        v30 = *(_QWORD *)(*(_QWORD *)this + 720LL);
        if ( v30
          && ((v20 = (struct RFONTOBJ *)*a4, !a8)
            ? (EudcMetrics = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v30, v20, v19))
            : (EudcMetrics = RFONTOBJ::pgdGetEudcMetricsPlus((RFONTOBJ *)&v30, v20, v19)),
              (v22 = EudcMetrics) != 0LL) )
        {
          if ( a3 )
          {
            v23 = *((_QWORD *)a3 + 26);
            ++*((_DWORD *)a3 + 62);
            *(_DWORD *)(v23 + 4 * (a4 - a5)) = 1;
            *a7 = 0;
          }
        }
        else
        {
          v22 = RFONTOBJ::pgdDefault(this, v18);
        }
        v30 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v30);
        return v22;
      }
      return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
    }
    if ( !(unsigned int)RFONTOBJ::bIsLinkedGlyph(this, *a4) )
    {
      if ( *(_QWORD *)(*(_QWORD *)this + 720LL) )
      {
        GreAcquireSemaphore(*(_QWORD *)(*(_QWORD *)this + 848LL));
        RFONTOBJ::vLockSystemTTGlyphCache(this);
        EtwTraceGreLockReleaseSemaphore((__int64)L"prfnt->hsemEUDC", *(_QWORD *)(*(_QWORD *)this + 848LL));
        GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)this + 848LL));
      }
      return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
    }
  }
  GreAcquireSemaphore(*(_QWORD *)(*(_QWORD *)this + 848LL));
  if ( (*(_DWORD *)(*(_QWORD *)this + 712LL) & 1) == 0 )
  {
    GreAcquireSemaphore(*(_QWORD *)(v16 + 13272));
    v25 = *(_QWORD *)(v16 + 13272);
    ++*(_DWORD *)(v16 + 13300);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", v25);
    GreReleaseSemaphoreInternal(*(_QWORD *)(v16 + 13272));
    RFONTOBJ::vInitEUDC(this, a2);
    RFONTOBJ::vLockEUDCFontsGlyphCache(this, 1);
    *(_DWORD *)(*(_QWORD *)this + 712LL) |= 1u;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"prfnt->hsemEUDC", *(_QWORD *)(*(_QWORD *)this + 848LL));
  GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)this + 848LL));
  if ( a3
    && (*((_DWORD *)a3 + 58) & 0x400) == 0
    && !(unsigned int)ESTROBJ::bPartitionInit(a3, v8, *(_DWORD *)(*(_QWORD *)this + 840LL), 1) )
  {
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
  }
  v26 = a8;
  v27 = a4 - a5;
  result = RFONTOBJ::FindLinkedGlyphDataPlus(this, a2, a3, *a4, v27, a6, a7, 0, a8);
  if ( !result )
  {
    v29 = (struct RFONTOBJ *)*(unsigned __int16 *)(v16 + 13268);
    result = v26 ? RFONTOBJ::pgdGetEudcMetricsPlus(this, v29, v28) : RFONTOBJ::pgdGetEudcMetrics(this, v29, v28);
    if ( !result )
    {
      result = RFONTOBJ::FindLinkedGlyphDataPlus(this, a2, a3, *(_WORD *)(v16 + 13268), v27, a6, a7, 1, v26);
      if ( !result )
      {
        return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
      }
    }
  }
  return result;
}
