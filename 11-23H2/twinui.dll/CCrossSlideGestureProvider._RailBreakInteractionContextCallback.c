/*
 * XREFs of ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     ?s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___
 */

void __fastcall CCrossSlideGestureProvider::_RailBreakInteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2,
        __int64 a3,
        __int64 a4)
{
  const struct INTERACTION_CONTEXT_OUTPUT *v4; // rdi
  float v6; // xmm7_4
  float v7; // xmm6_4
  int v8; // eax
  __m128i v9; // xmm0
  float v10; // xmm1_4
  int v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // esi
  CCrossSlideGestureProvider *v14; // rcx
  float v15; // xmm2_4
  float v16; // xmm1_4
  int v17; // eax
  float v18; // xmm2_4
  int v19; // eax
  float v20; // xmm2_4
  int v21; // eax
  CCrossSlideGestureProvider *v22; // [rsp+68h] [rbp+10h] BYREF
  CCrossSlideGestureProvider **v23; // [rsp+70h] [rbp+18h] BYREF
  CCrossSlideGestureProvider ***v24; // [rsp+78h] [rbp+20h] BYREF

  v4 = a2;
  v6 = *((float *)a2 + 6) + *((float *)a2 + 4);
  v7 = *((float *)a2 + 5) + *((float *)a2 + 3);
  if ( *(_DWORD *)a2 == 1 && *((_BYTE *)this + 96) )
  {
    v8 = *((_DWORD *)this + 30);
    if ( !v8 )
    {
      *((_BYTE *)this + 124) = 0;
      *((_DWORD *)this + 30) = 1;
      *((_DWORD *)this + 28) = (int)v7;
      *((_DWORD *)this + 29) = (int)v6;
      v8 = 1;
    }
    if ( !*((_BYTE *)this + 124) && v8 == 1 )
    {
      if ( *((_DWORD *)this + 84) )
      {
        v9 = _mm_cvtsi32_si128(*((_DWORD *)this + 29));
        v10 = v6;
      }
      else
      {
        v9 = _mm_cvtsi32_si128(*((_DWORD *)this + 28));
        v10 = v7;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v10 - _mm_cvtepi32_ps(v9).m128_f32[0]) & _xmm) >= 157.0 )
      {
        *((_BYTE *)this + 124) = 1;
        CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, 7u, a3, a4);
        *((_DWORD *)this + 12) = 4;
        v23 = &v22;
        v11 = 1;
        v22 = this;
        v24 = &v23;
        v12 = *((_QWORD *)this + 27);
        if ( v12 )
        {
          v13 = 0;
          do
          {
            if ( v13 >= *((_DWORD *)this + 51) )
            {
              break;
            }
            a2 = (const struct INTERACTION_CONTEXT_OUTPUT *)(v12 + 16LL * v13);
            if ( *(_DWORD *)a2 == 1 )
            {
              v11 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
                      (__int64 ***)&v24,
                      (unsigned int *)a2 + 1,
                      (__int64)a2 + 8);
              v12 = *((_QWORD *)this + 27);
            }
            ++v13;
          }
          while ( v11 );
        }
      }
    }
    if ( *((_BYTE *)this + 124) )
    {
      v14 = this;
      if ( (*((_BYTE *)v4 + 4) & 2) != 0 )
      {
        CCrossSlideGestureProvider::_CompleteActiveGesture(this, (__int64)a2, a3, a4);
        CCrossSlideGestureProvider::_StopTrackingPointers(this);
        return;
      }
      *((double *)this + 7) = v7;
      v15 = v6;
      *((double *)this + 8) = v6;
      v16 = v7;
    }
    else
    {
      if ( *((_DWORD *)this + 30) != 1 )
      {
        return;
      }
      v17 = *((_DWORD *)this + 84);
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          v20 = (float)*((int *)this + 29);
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v6 - v20) & _xmm) > 25.0 )
          {
            v21 = -25;
            if ( v6 > v20 )
            {
              v21 = 25;
            }
            *((double *)this + 8) = (float)((float)((float)((float)(v6 - v20) - (float)v21) * 0.15000001)
                                          + (float)*((int *)this + 23));
          }
        }
      }
      else
      {
        v18 = (float)*((int *)this + 28);
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v7 - v18) & _xmm) > 25.0 )
        {
          v19 = -25;
          if ( v7 > v18 )
          {
            v19 = 25;
          }
          *((double *)this + 7) = (float)((float)((float)((float)(v7 - v18) - (float)v19) * 0.15000001)
                                        + (float)*((int *)this + 22));
        }
      }
      v14 = this;
      v15 = *((double *)this + 8);
      v16 = *((double *)this + 7);
    }
    CCrossSlideGestureProvider::_SendMotionDetected(v14, v16, v15);
  }
}
