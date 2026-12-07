/*
 * XREFs of ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 * Callers:
 *     ??0UMPDReleaseAcquireRFONTSem@@QEAA@PEAVSURFACE@@PEAU_FONTOBJ@@H@Z
 *     ?bProxyDrvTextOut@@YAHAEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAVPDEVOBJ@@K4@Z
 *     ?bTextOutSimpleFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@AEAVRFONTOBJ@@PEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?bTextOutSimpleStroke1@EPATHOBJ@@QEAAHAEAVXDCOBJ@@AEAVRFONTOBJ@@PEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 *     ?GetETMFontManagement@@YAHAEAVRFONTOBJ@@VPDEVOBJ@@PEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK4@Z
 *     ?GetFONTOBJXform@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU_FONTOBJ@@@Z
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDDrvQueryAdvanceWidths@@YAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     NtGdiEngTextOut
 *     NtGdiFONTOBJ_cGetGlyphs
 *     NtGdiFONTOBJ_pfdg
 *     NtGdiFONTOBJ_pifi
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 * Callees:
 *     ?bAllocFontLinks@UMPDOBJ@@QEAAHI@Z
 *     memset_0
 */

__int64 __fastcall UMPDReleaseRFONTSem(
        struct RFONTOBJ *a1,
        struct UMPDOBJ *a2,
        unsigned int *a3,
        unsigned int *a4,
        void **a5)
{
  unsigned int *v6; // rdi
  void **v9; // r15
  int v10; // r12d
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rbp
  char *v16; // r14
  unsigned int v17; // r15d
  __int64 v18; // r13
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rax

  v6 = a3;
  if ( !*(_QWORD *)a1 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    if ( !a3 && !a4 )
    {
      v9 = a5;
      if ( !a5 )
      {
        v10 = 1;
        goto LABEL_11;
      }
    }
    return 0LL;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  if ( !a4 )
  {
    return 0LL;
  }
  v9 = a5;
  if ( !a5 )
  {
    return 0LL;
  }
  v10 = 0;
  *a3 = 0;
  *a4 = 0;
LABEL_11:
  v11 = *(_QWORD *)(*(_QWORD *)a1 + 848LL);
  if ( !v11 )
  {
    goto LABEL_56;
  }
  GreAcquireSemaphore(v11);
  v12 = *(_QWORD *)(*(_QWORD *)a1 + 720LL);
  if ( v12 && *(_QWORD *)(v12 + 504) && (unsigned int)GreIsSemaphoreOwnedByCurrentThread() )
  {
    EtwTraceGreLockReleaseSemaphore(
      (__int64)L"rfo.prfnt->prfntSystemTT->hsemCache",
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 720LL) + 504LL));
    GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 720LL) + 504LL));
    if ( v10 )
    {
      *((_DWORD *)a2 + 107) |= 0x20u;
    }
    else
    {
      *v6 |= 0x20u;
    }
  }
  v13 = *(_QWORD *)(*(_QWORD *)a1 + 728LL);
  if ( v13 && *(_QWORD *)(v13 + 504) && (unsigned int)GreIsSemaphoreOwnedByCurrentThread() )
  {
    EtwTraceGreLockReleaseSemaphore(
      (__int64)L"rfo.prfnt->prfntSysEUDC->hsemCache",
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 728LL) + 504LL));
    GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 728LL) + 504LL));
    if ( v10 )
    {
      *((_DWORD *)a2 + 107) |= 0x40u;
    }
    else
    {
      *v6 |= 0x40u;
    }
  }
  v14 = *(_QWORD *)(*(_QWORD *)a1 + 736LL);
  if ( v14 && *(_QWORD *)(v14 + 504) && (unsigned int)GreIsSemaphoreOwnedByCurrentThread() )
  {
    EtwTraceGreLockReleaseSemaphore(
      (__int64)L"rfo.prfnt->prfntDefEUDC->hsemCache",
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 736LL) + 504LL));
    GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 736LL) + 504LL));
    if ( v10 )
    {
      *((_DWORD *)a2 + 107) |= 0x80u;
    }
    else
    {
      *v6 |= 0x80u;
    }
  }
  v15 = *(unsigned int *)(*(_QWORD *)a1 + 840LL);
  if ( (_DWORD)v15 )
  {
    if ( v10 )
    {
      v16 = 0LL;
      if ( !(unsigned int)UMPDOBJ::bAllocFontLinks(a2, v15) )
      {
        goto LABEL_55;
      }
    }
    else
    {
      if ( (unsigned int)v15 <= 0xA )
      {
        v16 = (char *)*v9;
      }
      else if ( 4 * (_DWORD)v15 )
      {
        v16 = (char *)Win32AllocPool((unsigned int)(4 * v15), 1886221639LL);
      }
      else
      {
        v16 = 0LL;
      }
      *v9 = v16;
      if ( !v16 )
      {
        goto LABEL_54;
      }
      *a4 = v15;
      memset_0(v16, 0, 4 * v15);
    }
    v17 = 0;
    v18 = 0LL;
    v19 = 0LL;
    do
    {
      v20 = *(_QWORD *)(v19 + *(_QWORD *)(*(_QWORD *)a1 + 744LL));
      if ( v20 && *(_QWORD *)(v20 + 504) && (unsigned int)GreIsSemaphoreOwnedByCurrentThread() )
      {
        EtwTraceGreLockReleaseSemaphore(
          (__int64)L"rfo.prfnt->paprfntFaceName[ii]->hsemCache",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 744LL) + v19) + 504LL));
        GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 744LL) + v19) + 504LL));
        if ( v10 )
        {
          if ( v17 < *((_DWORD *)a2 + 108) )
          {
            v21 = *((_QWORD *)a2 + 50);
            if ( v21 )
            {
              *(_DWORD *)(v21 + v18) = 1;
            }
          }
        }
        else
        {
          *(_DWORD *)&v16[v18] = 1;
        }
      }
      ++v17;
      v19 += 8LL;
      v18 += 4LL;
    }
    while ( v17 < (unsigned int)v15 );
    v6 = a3;
  }
  if ( !v10 )
  {
LABEL_54:
    *v6 |= *(_DWORD *)(*(_QWORD *)a1 + 712LL) << 16;
    *(_DWORD *)(*(_QWORD *)a1 + 712LL) |= 0x200u;
  }
LABEL_55:
  EtwTraceGreLockReleaseSemaphore((__int64)L"rfo.prfnt->hsemEUDC", *(_QWORD *)(*(_QWORD *)a1 + 848LL));
  GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)a1 + 848LL));
LABEL_56:
  if ( *(_QWORD *)(*(_QWORD *)a1 + 504LL) && (unsigned int)GreIsSemaphoreOwnedByCurrentThread() )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"rfo.prfnt->hsemCache", *(_QWORD *)(*(_QWORD *)a1 + 504LL));
    GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)a1 + 504LL));
    if ( v10 )
    {
      *((_DWORD *)a2 + 107) |= 0x10u;
    }
    else
    {
      *v6 |= 0x10u;
    }
  }
  return 1LL;
}
