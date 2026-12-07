/*
 * XREFs of NtGdiFONTOBJ_cGetGlyphs
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?CacheGlyphBits@UMPDOBJ@@QEAAPEAU_GLYPHBITS@@PEAU2@@Z
 *     ?CacheGlyphPath@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU2@@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 *     Feature_975070521__private_IsEnabledDeviceUsage
 *     FONTOBJ_cGetGlyphs
 *     memset_0
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiFONTOBJ_cGetGlyphs(__int64 a1, ULONG a2, __int64 a3, HGLYPH *a4, ULONG64 a5)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct UMPDOBJ *v9; // rdi
  FONTOBJ *v10; // r14
  HGLYPH *v11; // rsi
  ULONG Glyphs; // ebx
  _DWORD *v13; // rsi
  struct _GLYPHBITS *v14; // rdx
  struct _GLYPHBITS *v15; // rdx
  struct _GLYPHBITS *v16; // rax
  _QWORD *v17; // rdx
  PVOID ppvGlyph; // [rsp+38h] [rbp-F0h] BYREF
  _DWORD v20[2]; // [rsp+40h] [rbp-E8h] BYREF
  HGLYPH *phg; // [rsp+48h] [rbp-E0h]
  struct UMPDOBJ *v22; // [rsp+50h] [rbp-D8h]
  _BYTE v23[8]; // [rsp+58h] [rbp-D0h] BYREF
  void *v24[2]; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v25[32]; // [rsp+70h] [rbp-B8h] BYREF
  struct UMPDOBJ *v26; // [rsp+90h] [rbp-98h]
  struct _GLYPHBITS *v27; // [rsp+B0h] [rbp-78h] BYREF
  int v28; // [rsp+B8h] [rbp-70h]
  int v29; // [rsp+BCh] [rbp-6Ch]
  int v30; // [rsp+C0h] [rbp-68h]
  int v31; // [rsp+C4h] [rbp-64h]
  int v32; // [rsp+C8h] [rbp-60h]
  int v33; // [rsp+CCh] [rbp-5Ch]
  __int128 v34; // [rsp+D0h] [rbp-58h]
  __int128 v35; // [rsp+E0h] [rbp-48h]

  v20[1] = a2;
  phg = a4;
  ppvGlyph = 0LL;
  v20[0] = 0;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v25, ThreadWin32Thread);
  v9 = v26;
  v22 = v26;
  if ( !v26 || (v10 = (FONTOBJ *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v26, a1), (v24[1] = v10) == 0LL) || a2 - 1 > 1 )
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v25);
    return 0LL;
  }
  v11 = phg;
  if ( phg )
  {
    if ( (unsigned __int64)phg >= MmUserProbeAddress )
    {
      v11 = (HGLYPH *)MmUserProbeAddress;
    }
    v20[0] = *v11;
    v11 = v20;
    phg = v20;
  }
  PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v23, (struct PFT *)v10);
  UMPDAcquireRFONTSem((struct RFONTOBJ *)v23, v9, 0, 0, 0LL);
  Glyphs = FONTOBJ_cGetGlyphs(v10, a2, 1u, v11, &ppvGlyph);
  if ( Glyphs == 1 )
  {
    v13 = ppvGlyph;
    if ( (unsigned int)Feature_975070521__private_IsEnabledDeviceUsage() )
    {
      memset_0(&v27, 0, 0x40uLL);
      v28 = v13[2];
      v29 = v13[3];
      v30 = v13[4];
      v31 = v13[5];
      v32 = v13[6];
      v33 = v13[7];
      v34 = *((_OWORD *)v13 + 2);
      v35 = *((_OWORD *)v13 + 3);
      v14 = *(struct _GLYPHBITS **)v13;
      if ( *(_QWORD *)v13 )
      {
        if ( a2 == 1 )
        {
          v27 = UMPDOBJ::CacheGlyphBits((char **)v9, v14);
          Glyphs = v27 != 0LL;
        }
        else
        {
          v27 = (struct _GLYPHBITS *)UMPDOBJ::CacheGlyphPath(v9, (struct _PATHOBJ *)v14);
          Glyphs = v27 != 0LL;
        }
      }
      if ( !Glyphs )
      {
        goto LABEL_24;
      }
      v24[0] = &v27;
      if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v9, (const void **)v24, 0x40u) )
      {
        ppvGlyph = v24[0];
        goto LABEL_24;
      }
    }
    else if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v9, (const void **)&ppvGlyph, 0x40u) )
    {
      v15 = *(struct _GLYPHBITS **)v13;
      if ( *(_QWORD *)v13 )
      {
        if ( a2 == 1 )
        {
          v16 = UMPDOBJ::CacheGlyphBits((char **)v9, v15);
        }
        else
        {
          v16 = (struct _GLYPHBITS *)UMPDOBJ::CacheGlyphPath(v9, (struct _PATHOBJ *)v15);
        }
        *(_QWORD *)ppvGlyph = v16;
        Glyphs = v16 != 0LL;
      }
      goto LABEL_24;
    }
    Glyphs = 0;
  }
LABEL_24:
  UMPDReleaseRFONTSem((struct RFONTOBJ *)v23, v9, 0LL, 0LL, 0LL);
  if ( Glyphs )
  {
    v17 = (_QWORD *)a5;
    if ( a5 >= MmUserProbeAddress )
    {
      v17 = (_QWORD *)MmUserProbeAddress;
    }
    *v17 = ppvGlyph;
  }
  RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)v23);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v25);
  return Glyphs;
}
