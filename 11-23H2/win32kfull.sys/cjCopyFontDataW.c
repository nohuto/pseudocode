/*
 * XREFs of cjCopyFontDataW
 * Callers:
 *     ?WriteEFE@EFSOBJ@@QEAAXAEBU_EFENTRY@@AEAVPFEOBJ@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAVPDEVOBJ@@@Z
 *     ?bIFIMetricsToLogFontW2@@YAHAEAVDCOBJ@@PEAUtagENUMLOGFONTEXW@@PEAU_IFIMETRICS@@VEFLOATEXT@@@Z
 *     ?bIFIMetricsToTextMetricW2@@YAHAEAVDCOBJ@@PEAU_NTMW_INTERNAL@@AEAVPFEOBJ@@HKVEFLOATEXT@@JJ@Z
 *     ?dpNtmi@PFEOBJ@@QEAAKXZ
 *     ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?HasValidDesignVector@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEAAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEAAKXZ
 *     ?vLookupScript@@YAXKPEAGK@Z
 *     _tlgKeywordOn
 *     Feature_2680317243__private_IsEnabledDeviceUsage
 *     memmove
 */

__int64 __fastcall cjCopyFontDataW(
        struct XDCOBJ *a1,
        __int64 a2,
        PFEOBJ *a3,
        int a4,
        const wchar_t *a5,
        unsigned int a6,
        int a7)
{
  __int64 v9; // rax
  __int64 v11; // rbx
  struct _IFIMETRICS *v12; // rsi
  int v13; // r13d
  ULONG flInfo; // ecx
  int v15; // r14d
  struct HLFONT__ *v16; // rdx
  signed int v17; // eax
  __m128i v18; // xmm1
  __m128i v19; // xmm0
  __m128 v20; // xmm1
  __m128i v21; // xmm6
  __m128i v22; // xmm1
  unsigned int v23; // eax
  __int64 v24; // r12
  __int64 v25; // r15
  unsigned int *v26; // rdx
  int v27; // eax
  _DWORD *v28; // r13
  __int64 v29; // r9
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r8
  const wchar_t *v33; // r8
  int v34; // eax
  int v35; // r14d
  int v36; // ecx
  int v38; // [rsp+20h] [rbp-60h]
  int y; // [rsp+40h] [rbp-40h]
  int v40; // [rsp+44h] [rbp-3Ch] BYREF
  int v41; // [rsp+48h] [rbp-38h] BYREF
  int v42; // [rsp+4Ch] [rbp-34h] BYREF
  int v43; // [rsp+50h] [rbp-30h]
  __int64 v44; // [rsp+58h] [rbp-28h] BYREF
  __int64 v45; // [rsp+60h] [rbp-20h] BYREF
  unsigned int x; // [rsp+F8h] [rbp+78h]

  v9 = *(_QWORD *)a3;
  v11 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  v44 = v11;
  v12 = *(struct _IFIMETRICS **)(v9 + 32);
  v13 = *(_DWORD *)(v9 + 12) & 1;
  v43 = v13;
  x = v12->ptlAspect.x;
  y = v12->ptlAspect.y;
  if ( !v11 || v12->fwdWinAscender + v12->fwdWinDescender == 0 || v12->fwdUnitsPerEm == 0 )
  {
    return 0LL;
  }
  if ( v13 && (v12->flInfo & 0x3000010) == 0 )
  {
    y = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v44);
    x = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v44);
  }
  flInfo = v12->flInfo;
  v15 = 4;
  if ( (flInfo & 0x3000010) != 0 )
  {
    if ( (flInfo & 1) != 0 || (flInfo & 2) == 0 && (flInfo & 4) == 0 && (flInfo & 8) != 0 )
    {
      y = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v44);
      x = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v44);
    }
    if ( v13 )
    {
      v16 = *(struct HLFONT__ **)(v11 + 1424);
      if ( v16 )
      {
        LFONTOBJ::LFONTOBJ((LFONTOBJ *)&v44, v16, 0LL);
        if ( v44 )
        {
          v17 = *(_DWORD *)(v44 + 276);
          if ( v17 >= 0 )
          {
            v18 = _mm_cvtsi32_si128(v17);
            v19 = _mm_cvtsi32_si128(v12->fwdWinAscender + v12->fwdWinDescender);
          }
          else
          {
            v18 = _mm_cvtsi32_si128(-v17);
            v19 = _mm_cvtsi32_si128(v12->fwdUnitsPerEm);
          }
          v20 = _mm_cvtepi32_ps(v18);
          v20.m128_f32[0] = v20.m128_f32[0] / _mm_cvtepi32_ps(v19).m128_f32[0];
          v21 = (__m128i)v20;
          DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v44);
          goto LABEL_21;
        }
      }
      return 0LL;
    }
    v22 = (__m128i)COERCE_UNSIGNED_INT((float)(int)PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v44));
    *(float *)v22.m128i_i32 = (float)(*(float *)v22.m128i_i32 * 0.33333334) / (float)v12->fwdUnitsPerEm;
    v21 = v22;
  }
  else
  {
    v21 = (__m128i)x;
  }
LABEL_21:
  if ( !(unsigned int)bIFIMetricsToLogFontW2(a1, (struct tagENUMLOGFONTW *)(a2 + 12), v12, _mm_cvtsi128_si32(v21)) )
  {
    return 0LL;
  }
  if ( ((LODWORD(v44) = *(_DWORD *)(*(_QWORD *)a3 + 128LL),
         *(_DWORD *)a2 = v44,
         v23 = PFEOBJ::dpNtmi(a3),
         v24 = 0LL,
         v25 = a2 + v23,
         *(_DWORD *)(a2 + 4) = v23,
         (v12->flInfo & 0x4000) != 0)
     || IsVariableFont(v12))
    && HasValidDesignVector(v12) )
  {
    v26 = (ULONG *)((char *)&v12->cjThis + v12[1].dpwszStyleName);
    v24 = v26[1];
    if ( (unsigned int)v24 > 0x10 )
    {
      v24 = 16LL;
    }
    memmove((void *)(a2 + 360), v26, 4 * v24 + 8);
    v27 = v24;
  }
  else
  {
    v27 = 0;
    *(_DWORD *)(a2 + 360) = 134248036;
  }
  *(_DWORD *)(a2 + 364) = v27;
  if ( (v12->flInfo & 0x4000) != 0 && HasValidAxesList(v12) )
  {
    v28 = (ULONG *)((char *)&v12->cjThis + v12[1].dpwszFaceName);
    if ( (unsigned int)Feature_2680317243__private_IsEnabledDeviceUsage() )
    {
      LODWORD(v29) = v28[1];
      v30 = 16;
      if ( (unsigned int)v29 < 0x10 )
      {
        v30 = v28[1];
      }
      if ( (_DWORD)v24 != v30
        && (unsigned int)dword_1C035A1B8 > 5
        && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
      {
        v40 = 0;
        v41 = 1;
        v45 = 0x1000000LL;
        v42 = 130121;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v31,
          byte_1C0323F9C,
          v32,
          v29,
          (__int64)&v42,
          (__int64)&v45,
          (__int64)&v41,
          (__int64)&v40);
        LODWORD(v29) = v28[1];
      }
      v24 = (unsigned int)v29;
      if ( (unsigned int)v29 > 0x10 )
      {
        v24 = 16LL;
      }
    }
    memmove((void *)(v25 + 108), v28, 40 * v24 + 8);
    v13 = v43;
  }
  else
  {
    *(_DWORD *)(v25 + 112) = 0;
    *(_DWORD *)(v25 + 108) = 134245473;
  }
  if ( !(unsigned int)bIFIMetricsToTextMetricW2(a1, v25, (__int64)a3, v13, v38, *(float *)v21.m128i_i32, y, x) )
  {
    return 0LL;
  }
  if ( a7 )
  {
    *(_BYTE *)(a2 + 35) = a6;
    *(_BYTE *)(v25 + 64) = a6;
    vLookupScript(a6, (char *)(a2 + 296));
  }
  else
  {
    *(_WORD *)(a2 + 296) = 0;
  }
  v33 = a5;
  if ( a5 )
  {
    goto LABEL_49;
  }
  if ( a4 == 5 )
  {
    v33 = (const wchar_t *)(a2 + 104);
LABEL_49:
    wcsncpy_s((wchar_t *)(a2 + 40), 0x20uLL, v33, 0x1FuLL);
    *(_WORD *)(a2 + 102) = 0;
  }
  *(_DWORD *)(a2 + 8) = 0;
  v34 = v12->flInfo;
  if ( (v34 & 1) != 0 )
  {
    if ( (*(_DWORD *)(v11 + 40) & 1) == 0
      && (*(_DWORD *)(v11 + 2152) & 0x2000) == 0
      && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 208LL) == 1 )
    {
      v15 = 6;
    }
    *(_DWORD *)(a2 + 8) = v15;
  }
  else if ( (v34 & 2) != 0 )
  {
    *(_DWORD *)(a2 + 8) = 1;
    v15 = 1;
  }
  else
  {
    v15 = 0;
    if ( v34 < 0 )
    {
      *(_DWORD *)(a2 + 8) = 2;
      v15 = 2;
    }
  }
  if ( v13 )
  {
    v35 = v15 | 2;
    v36 = 2;
    if ( (v12->flInfo & 0x3000010) == 0 )
    {
      v36 = v35;
    }
    *(_DWORD *)(a2 + 8) = v36;
    if ( *(_DWORD *)(v11 + 2108) == 2 && (*(_DWORD *)(v11 + 2152) & 0x100) == 0 && (v12->flInfo & 0x3000010) != 0 )
    {
      *(_DWORD *)(a2 + 8) = v36 | 0x80000000;
    }
  }
  return (unsigned int)v44;
}
