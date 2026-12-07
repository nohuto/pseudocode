/*
 * XREFs of ?vUpdate_VisRectFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVREGION@@@Z
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vUpdate_VisRect@DC@@QEAAXPEAVREGION@@@Z
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     HmgPentryFromPobj
 */

void __fastcall DC::vUpdate_VisRectFastOpt(DC *this, GdiHandleEntryDirectory ***a2, struct REGION *a3)
{
  __int64 EntryFromObject; // rax
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rcx
  char *v10; // r8
  int v11; // eax
  int v12; // r10d
  _DWORD *v13; // rcx
  int v14; // r9d
  __m128i v15; // xmm0
  int v16; // r8d
  __int64 v17; // rax
  char *v18; // [rsp+48h] [rbp+20h] BYREF

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    EntryFromObject = (__int64)GdiHandleManager::GetEntryFromObject(a2[1001], this);
  }
  else
  {
    EntryFromObject = HmgPentryFromPobj(this);
  }
  v7 = EntryFromObject;
  if ( (*(_BYTE *)(EntryFromObject + 15) & 4) != 0 )
  {
    if ( !a3
      || (v18 = (char *)a3 + 24,
          v8 = RGNCOREOBJ::iComplexity((RGNCOREOBJ *)&v18),
          v9 = *((_QWORD *)this + 122),
          v18 = v10,
          *(_DWORD *)(v9 + 116) = v8,
          (unsigned int)RGNCOREOBJ::iComplexity((RGNCOREOBJ *)&v18) == 1) )
    {
      *(_OWORD *)(*((_QWORD *)this + 122) + 120LL) = xmmword_1C0244228;
    }
    else
    {
      v11 = *((_DWORD *)this + 259);
      v12 = *((_DWORD *)this + 258);
      v13 = (_DWORD *)*((_QWORD *)this + 122);
      v14 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)((char *)a3 + 56), 4)) - v11;
      v15 = _mm_srli_si128(*(__m128i *)((char *)a3 + 56), 12);
      v16 = _mm_srli_si128(*(__m128i *)((char *)a3 + 56), 8).m128i_u32[0] - v12;
      v13[30] = *(_OWORD *)((char *)a3 + 56) - v12;
      v13[31] = v14;
      v13[32] = v16;
      v13[33] = _mm_cvtsi128_si32(v15) - v11;
    }
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      *(_BYTE *)(v7 + 15) &= ~4u;
    }
    else
    {
      v17 = HmgPentryFromPobj(this);
      *(_BYTE *)(v17 + 15) &= ~4u;
    }
  }
}
