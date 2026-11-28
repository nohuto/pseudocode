/*
 * XREFs of ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802C17C0
 * Callers:
 *     ?s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802C2020 (-s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEX.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___ @ 0x1802BFE20 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompa.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C08FC (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802C1C50 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1802C1CF8 (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C1E40 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CCrossSlideGestureProvider::_RailBreakInteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  float v4; // xmm7_4
  float v5; // xmm6_4
  int v6; // eax
  __m128i v7; // xmm0
  float v8; // xmm1_4
  int v9; // ecx
  __int64 v10; // rax
  unsigned int v11; // esi
  _DWORD *v12; // rdx
  CCrossSlideGestureProvider *v13; // rcx
  float v14; // xmm2_4
  float v15; // xmm1_4
  int v16; // eax
  float v17; // xmm2_4
  int v18; // eax
  float v19; // xmm2_4
  int v20; // eax
  CCrossSlideGestureProvider *v21; // [rsp+68h] [rbp+10h] BYREF
  CCrossSlideGestureProvider **v22; // [rsp+70h] [rbp+18h] BYREF
  CCrossSlideGestureProvider ***v23; // [rsp+78h] [rbp+20h] BYREF

  v4 = *((float *)a2 + 6) + *((float *)a2 + 4);
  v5 = *((float *)a2 + 5) + *((float *)a2 + 3);
  if ( *(_DWORD *)a2 == 1 && *((_BYTE *)this + 96) )
  {
    v6 = *((_DWORD *)this + 30);
    if ( !v6 )
    {
      *((_BYTE *)this + 124) = 0;
      *((_DWORD *)this + 30) = 1;
      *((_DWORD *)this + 28) = (int)v5;
      *((_DWORD *)this + 29) = (int)v4;
      v6 = 1;
    }
    if ( !*((_BYTE *)this + 124) && v6 == 1 )
    {
      if ( *((_DWORD *)this + 84) )
      {
        v7 = _mm_cvtsi32_si128(*((_DWORD *)this + 29));
        v8 = v4;
      }
      else
      {
        v7 = _mm_cvtsi32_si128(*((_DWORD *)this + 28));
        v8 = v5;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v8 - _mm_cvtepi32_ps(v7).m128_f32[0]) & _xmm) >= 157.0 )
      {
        *((_BYTE *)this + 124) = 1;
        CCrossSlideGestureProvider::_SendGestureDetected(this, 7LL);
        *((_DWORD *)this + 12) = 4;
        v22 = &v21;
        v9 = 1;
        v21 = this;
        v23 = &v22;
        v10 = *((_QWORD *)this + 27);
        if ( v10 )
        {
          v11 = 0;
          do
          {
            if ( v11 >= *((_DWORD *)this + 51) )
              break;
            v12 = (_DWORD *)(v10 + 16LL * v11);
            if ( *v12 == 1 )
            {
              v9 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
                     (__int64 ***)&v23,
                     v12 + 1);
              v10 = *((_QWORD *)this + 27);
            }
            ++v11;
          }
          while ( v9 );
        }
      }
    }
    if ( *((_BYTE *)this + 124) )
    {
      v13 = this;
      if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
      {
        CCrossSlideGestureProvider::_CompleteActiveGesture(this);
        CCrossSlideGestureProvider::_StopTrackingPointers(this);
        return;
      }
      *((double *)this + 7) = v5;
      v14 = v4;
      *((double *)this + 8) = v4;
      v15 = v5;
    }
    else
    {
      if ( *((_DWORD *)this + 30) != 1 )
        return;
      v16 = *((_DWORD *)this + 84);
      if ( v16 )
      {
        if ( v16 == 1 )
        {
          v19 = (float)*((int *)this + 29);
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v4 - v19) & _xmm) > 25.0 )
          {
            v20 = -25;
            if ( v4 > v19 )
              v20 = 25;
            *((double *)this + 8) = (float)((float)((float)((float)(v4 - v19) - (float)v20) * 0.15000001)
                                          + (float)*((int *)this + 23));
          }
        }
      }
      else
      {
        v17 = (float)*((int *)this + 28);
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v5 - v17) & _xmm) > 25.0 )
        {
          v18 = -25;
          if ( v5 > v17 )
            v18 = 25;
          *((double *)this + 7) = (float)((float)((float)((float)(v5 - v17) - (float)v18) * 0.15000001)
                                        + (float)*((int *)this + 22));
        }
      }
      v13 = this;
      v14 = *((double *)this + 8);
      v15 = *((double *)this + 7);
    }
    CCrossSlideGestureProvider::_SendMotionDetected(v13, v15, v14);
  }
}
