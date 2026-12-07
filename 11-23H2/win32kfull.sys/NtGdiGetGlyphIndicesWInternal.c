/*
 * XREFs of NtGdiGetGlyphIndicesWInternal
 * Callers:
 *     NtGdiGetGlyphIndicesW
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreGetGlyphIndicesW@@YAKPEAUHDC__@@PEBGKPEAGKHW4EntryPoint@RFONTOBJ@@@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall NtGdiGetGlyphIndicesWInternal(__int64 a1, char *a2, int a3, char *a4, unsigned int a5, int a6)
{
  __int64 v7; // r14
  _WORD *v10; // rbx
  unsigned int GlyphIndicesW; // edi
  unsigned int v12; // eax
  size_t v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v17; // rax
  unsigned int v18; // ebx
  _BYTE v20[48]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE v21[48]; // [rsp+B0h] [rbp-B8h] BYREF
  _BYTE Src[64]; // [rsp+E0h] [rbp-88h] BYREF

  v7 = a3;
  v10 = 0LL;
  GlyphIndicesW = -1;
  if ( a3 < 0 )
  {
    return GlyphIndicesW;
  }
  if ( a3 || a2 || a4 )
  {
    v12 = a5;
LABEL_4:
    if ( v12 > 1 )
    {
      a5 = 0;
    }
    if ( a3 > 16 )
    {
      if ( (unsigned __int64)a3 <= 0x9C4000 )
      {
        v10 = (_WORD *)AllocFreeTmpBuffer((unsigned int)(4 * a3));
      }
    }
    else
    {
      v10 = Src;
    }
    if ( v10 )
    {
      v13 = 2 * v7;
      if ( &a2[2 * v7] < a2 || (unsigned __int64)&a2[2 * v7] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(&v10[v13 / 2], a2, v13);
      GlyphIndicesW = v7;
      if ( (_DWORD)v7 != -1 )
      {
        v15 = SGDGetSessionState(v14);
        EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v21, *(struct Gre::Full::SESSION_GLOBALS **)(v15 + 32));
        GlyphIndicesW = GreGetGlyphIndicesW(a1, &v10[v13 / 2], v7, v10, a5, a6, 7);
        EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v21);
        if ( GlyphIndicesW != -1 )
        {
          if ( (unsigned __int64)&a4[v13] > MmUserProbeAddress || &a4[v13] <= a4 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(a4, v10, v13);
        }
      }
      if ( v10 != (_WORD *)Src )
      {
        FreeTmpBuffer((__int64)v10);
      }
    }
    return GlyphIndicesW;
  }
  v12 = a5;
  if ( a5 )
  {
    goto LABEL_4;
  }
  v17 = SGDGetSessionState(a1);
  EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v20, *(struct Gre::Full::SESSION_GLOBALS **)(v17 + 32));
  v18 = GreGetGlyphIndicesW(a1, 0LL, 0, 0LL, 0, a6, 7);
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v20);
  return v18;
}
