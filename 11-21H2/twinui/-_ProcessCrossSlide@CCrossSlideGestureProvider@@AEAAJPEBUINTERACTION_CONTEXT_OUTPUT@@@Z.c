/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802A77D8
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802A8390 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___ @ 0x1802A6270 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompa.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___ @ 0x1802A6304 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802A6304.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f1ea24c5728cb504e676bd51057db6e5___ @ 0x1802A6330 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802A6330.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802A6D94 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802A8004 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802A80A4 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1802A814C (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802A8294 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  char v2; // r15
  char v3; // si
  int v6; // eax
  BOOL v7; // ecx
  __int64 v8; // rax
  unsigned int v9; // r14d
  __int64 v10; // rdx
  int v11; // ecx
  unsigned int v12; // r14d
  _DWORD *v13; // rdx
  int v14; // eax
  int v15; // eax
  float v16; // xmm1_4
  __m128i v17; // xmm2
  __m128i v18; // xmm0
  float v19; // xmm2_4
  bool v20; // cc
  __int64 v21; // rdx
  int v22; // eax
  bool v23; // zf
  int v24; // eax
  unsigned int v25; // r14d
  _DWORD *v26; // rdx
  int v27; // ecx
  int v28; // ecx
  double v29; // xmm1_8
  CCrossSlideGestureProvider *v31; // [rsp+58h] [rbp+38h] BYREF
  CCrossSlideGestureProvider **v32; // [rsp+60h] [rbp+40h] BYREF
  CCrossSlideGestureProvider ***v33; // [rsp+68h] [rbp+48h] BYREF

  v2 = 0;
  v3 = 1;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    *((_BYTE *)this + 356) = 1;
    v6 = (int)*((float *)a2 + 4);
    v31 = this;
    *((_DWORD *)this + 23) = v6;
    *((_DWORD *)this + 22) = (int)*((float *)a2 + 3);
    v32 = &v31;
    v7 = 1;
    v33 = &v32;
    v8 = *((_QWORD *)this + 27);
    if ( v8 )
    {
      v9 = 0;
      do
      {
        if ( v9 >= *((_DWORD *)this + 51) )
          break;
        v8 = *((_QWORD *)this + 27);
        v10 = v8 + 16LL * v9;
        if ( *(_DWORD *)v10 == 1 )
        {
          v7 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___(
                 &v33,
                 (unsigned int *)(v10 + 4),
                 (_QWORD *)(v10 + 8));
          v8 = *((_QWORD *)this + 27);
        }
        ++v9;
      }
      while ( v7 );
    }
    LOBYTE(v31) = 0;
    v32 = &v31;
    v33 = &v32;
    v11 = 1;
    if ( v8 )
    {
      v12 = 0;
      do
      {
        if ( v12 >= *((_DWORD *)this + 51) )
          break;
        v13 = (_DWORD *)(*((_QWORD *)this + 27) + 16LL * v12);
        if ( *v13 == 1 )
          v11 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f1ea24c5728cb504e676bd51057db6e5___(
                  (__int64)&v33,
                  v13 + 1);
        ++v12;
      }
      while ( v11 );
    }
    CCrossSlideGestureProvider::_SendGestureDetected(this, 0LL);
    CCrossSlideGestureProvider::_SendGestureDetected(this, 1LL);
    return 0LL;
  }
  if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this);
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    return 0LL;
  }
  v14 = *((_DWORD *)a2 + 5);
  if ( v14 != *((_DWORD *)this + 12) )
  {
    if ( v14 )
    {
      if ( (v14 & 1) == 0 || (*((_BYTE *)this + 48) & 1) != 0 )
      {
        if ( (v14 & 4) != 0 )
        {
          CCrossSlideGestureProvider::_SendGestureDetected(this, 7LL);
          if ( *((_BYTE *)this + 359) )
          {
            CCrossSlideGestureProvider::_StopTrackingPointers(this);
            v2 = 1;
          }
          else
          {
            v23 = *((_QWORD *)this + 27) == 0LL;
            v32 = &v31;
            v33 = &v32;
            v24 = 1;
            v31 = this;
            if ( !v23 )
            {
              v25 = 0;
              do
              {
                if ( v25 >= *((_DWORD *)this + 51) )
                  break;
                v26 = (_DWORD *)(*((_QWORD *)this + 27) + 16LL * v25);
                if ( *v26 == 1 )
                  v24 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
                          (__int64 ***)&v33,
                          v26 + 1);
                ++v25;
              }
              while ( v24 );
            }
          }
        }
        goto LABEL_46;
      }
      if ( *((int *)this + 85) >= 0 )
      {
        if ( !*((_BYTE *)this + 72) )
        {
          *((_DWORD *)this + 19) = (int)*((float *)a2 + 3);
          v22 = (int)*((float *)a2 + 4);
          *((_BYTE *)this + 72) = 1;
          *((_DWORD *)this + 20) = v22;
        }
        v21 = 4LL;
        goto LABEL_29;
      }
    }
    else
    {
      if ( !*((_BYTE *)this + 72) )
      {
LABEL_28:
        v21 = 1LL;
LABEL_29:
        CCrossSlideGestureProvider::_SendGestureDetected(this, v21);
        goto LABEL_46;
      }
      v15 = *((_DWORD *)this + 84);
      if ( v15 )
      {
        if ( v15 != 1 )
          goto LABEL_36;
        v16 = *((float *)a2 + 3);
        v17 = _mm_cvtsi32_si128(*((_DWORD *)this + 19));
        v18 = _mm_cvtsi32_si128(*((_DWORD *)this + 22));
      }
      else
      {
        v16 = *((float *)a2 + 4);
        v17 = _mm_cvtsi32_si128(*((_DWORD *)this + 20));
        v18 = _mm_cvtsi32_si128(*((_DWORD *)this + 23));
      }
      LODWORD(v19) = _mm_cvtepi32_ps(v17).m128_u32[0];
      if ( v16 <= _mm_cvtepi32_ps(v18).m128_f32[0] )
        v20 = v16 <= v19;
      else
        v20 = v19 <= v16;
      if ( !v20 )
        goto LABEL_28;
    }
LABEL_36:
    v3 = 0;
LABEL_46:
    v27 = *((_DWORD *)a2 + 5);
    if ( (v27 & 2) != 0 && (*((_BYTE *)this + 48) & 2) == 0 )
    {
      *((_DWORD *)this + 30) = 0;
      v27 = *((_DWORD *)a2 + 5);
    }
    v28 = v27 & 2;
    *((_BYTE *)this + 96) = v28 != 0;
    if ( (v28 & 2) == 0 )
      *((_DWORD *)this + 30) = 2;
    if ( v3 )
      *((_DWORD *)this + 12) = *((_DWORD *)a2 + 5);
  }
  if ( !*((_BYTE *)this + 96) || (v29 = *((double *)this + 7), v29 == 0.0) )
    v29 = *((float *)a2 + 3);
  *((double *)this + 7) = v29;
  *((double *)this + 8) = *((float *)a2 + 4);
  CCrossSlideGestureProvider::_SendMotionDetected(this, v29, *((float *)a2 + 4));
  if ( v2 )
    CCrossSlideGestureProvider::_ResetGestureDetection(this);
  return 0LL;
}
