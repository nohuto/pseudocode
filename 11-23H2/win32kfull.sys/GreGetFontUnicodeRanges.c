/*
 * XREFs of ?GreGetFontUnicodeRanges@@YAKPEAUHDC__@@PEAUtagGLYPHSET@@W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetFontUnicodeRanges
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreGetFontUnicodeRanges(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // edi
  int v4; // eax
  struct _FD_GLYPHSET *v5; // rax
  struct _FD_GLYPHSET *v6; // r8
  ULONG cRuns; // eax
  int v9; // eax
  __int64 v10; // r9
  __int64 *v11[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v12[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+28h] BYREF

  v3 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v12, a1);
  if ( v12[0] )
  {
    v4 = *(unsigned __int16 *)(v12[0] + 12LL);
    v14 = 0LL;
    HIDWORD(v11[0]) = v4;
    LODWORD(v11[0]) = 13;
    if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v14, (struct XDCOBJ *)v12, 0, 2u, (const struct RFONTOBJ::Tag *)v11) )
    {
      GreAcquireSemaphore(*(_QWORD *)(v14 + 504));
    }
    if ( v14 )
    {
      v11[0] = *(__int64 **)(v14 + 120);
      v5 = PFEOBJ::pfdg((PFEOBJ *)v11);
      v6 = v5;
      if ( !v5 )
      {
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v14);
        DCOBJ::~DCOBJ((DCOBJ *)v12);
        return 0LL;
      }
      v3 = 4 * v5->cRuns + 16;
      if ( a2 )
      {
        if ( *a2 == v3 )
        {
          *a2 = v3;
          a2[2] = v5->cGlyphsSupported;
          cRuns = v5->cRuns;
          a2[1] = 0;
          a2[3] = cRuns;
          v9 = a2[1];
          if ( (v6->flAccel & 2) != 0 )
          {
            v9 = 1;
          }
          v10 = 0LL;
          for ( a2[1] = v9; (unsigned int)v10 < v6->cRuns; v10 = (unsigned int)(v10 + 1) )
          {
            LOWORD(a2[v10 + 4]) = v6->awcrun[(unsigned int)v10].wcLow;
            HIWORD(a2[v10 + 4]) = v6->awcrun[(unsigned int)v10].cGlyphs;
          }
        }
        else
        {
          v3 = 0;
        }
      }
      PFEOBJ::vFreepfdg(v11);
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v14);
    if ( v12[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v12);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v13);
  return v3;
}
