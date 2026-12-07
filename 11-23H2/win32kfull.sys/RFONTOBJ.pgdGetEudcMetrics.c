/*
 * XREFs of ?pgdGetEudcMetrics@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 * Callers:
 *     ?FindLinkedGlyphDataPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@PEAVXDCOBJ@@PEAVESTROBJ@@GKKPEAHHH@Z
 *     ?GreGetGlyphOutlineInternal@@YAKPEAUHDC__@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@PEAVXDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callees:
 *     ?bAllocateCache@RFONTOBJ@@QEAAHPEAV1@@Z
 *     ?bInsertMetrics@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?gprunFindRun@RFONTOBJ@@QEAAPEAUGPRUN@@G@Z
 *     ?pgdDefault@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@XZ
 */

struct _GLYPHDATA *__fastcall RFONTOBJ::pgdGetEudcMetrics(RFONTOBJ *this, struct RFONTOBJ *a2, struct RFONTOBJ *a3)
{
  int v4; // esi
  _DWORD *v5; // rbx
  struct _GLYPHDATA *result; // rax
  struct GPRUN *v7; // rbx
  __int64 v8; // r8
  struct GPRUN *Run; // rax
  __int64 v10; // rbp

  v4 = (unsigned __int16)a2;
  if ( !*(_QWORD *)(*(_QWORD *)this + 480LL) && !(unsigned int)RFONTOBJ::bAllocateCache(this, a2) )
  {
    return 0LL;
  }
  v5 = *(_DWORD **)(*(_QWORD *)this + 480LL);
  if ( !*v5 )
  {
    return RFONTOBJ::pgdDefault(this, a2);
  }
  v7 = (struct GPRUN *)(v5 + 4);
  v8 = (unsigned int)(v4 - *(_DWORD *)v7);
  if ( (unsigned int)v8 >= *((_DWORD *)v7 + 1) )
  {
    Run = RFONTOBJ::gprunFindRun(this, v4);
    v7 = Run;
    v8 = (unsigned int)(v4 - *(_DWORD *)Run);
    if ( (unsigned int)v8 < *((_DWORD *)Run + 1) )
    {
      result = *(struct _GLYPHDATA **)(*((_QWORD *)Run + 1) + 8 * v8);
      goto LABEL_9;
    }
    return 0LL;
  }
  result = *(struct _GLYPHDATA **)(*((_QWORD *)v7 + 1) + 8 * v8);
LABEL_9:
  if ( result )
  {
    return result;
  }
  v10 = (unsigned int)v8;
  if ( !(unsigned int)RFONTOBJ::bInsertMetrics(this, (struct _GLYPHDATA **)(*((_QWORD *)v7 + 1) + 8 * v8), v4) )
  {
    return 0LL;
  }
  return *(struct _GLYPHDATA **)(*((_QWORD *)v7 + 1) + 8 * v10);
}
