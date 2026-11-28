/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802C1338
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802C1F40 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___ @ 0x1802BFE20 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompa.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___ @ 0x1802BFEB4 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802BFEB4.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f1ea24c5728cb504e676bd51057db6e5___ @ 0x1802BFEE0 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802BFEE0.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C08FC (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C1BB0 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802C1C50 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1802C1CF8 (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C1E40 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  char v2; // r15
  char v3; // si
  CCrossSlideGestureProvider *v5; // rbx
  BOOL v6; // r8d
  int v7; // eax
  __int64 v8; // rax
  unsigned int v9; // r14d
  unsigned int *v10; // r12
  __int64 v11; // rcx
  unsigned int *v12; // r15
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // r14d
  _DWORD *v16; // rdx
  int v17; // eax
  int v18; // ecx
  float v19; // xmm1_4
  float v20; // xmm2_4
  __int64 v21; // rdx
  int v22; // eax
  int v23; // ecx
  __int64 v24; // rax
  unsigned int v25; // r14d
  _DWORD *v26; // rdx
  int v27; // ecx
  double *v28; // rax
  double v29; // xmm1_8
  CCrossSlideGestureProvider *v31; // [rsp+68h] [rbp+48h] BYREF
  CCrossSlideGestureProvider **v32; // [rsp+70h] [rbp+50h] BYREF
  CCrossSlideGestureProvider ***v33; // [rsp+78h] [rbp+58h] BYREF

  v2 = 0;
  v3 = 1;
  v5 = this;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    *((_BYTE *)this + 356) = 1;
    v6 = 1;
    v7 = (int)*((float *)a2 + 4);
    v31 = this;
    *((_DWORD *)this + 23) = v7;
    *((_DWORD *)this + 22) = (int)*((float *)a2 + 3);
    v32 = &v31;
    v33 = &v32;
    v8 = *((_QWORD *)this + 27);
    if ( v8 )
    {
      v9 = 0;
      v10 = (unsigned int *)((char *)this + 204);
      do
      {
        v11 = v8;
        v12 = v10;
        if ( v9 >= *v10 )
          break;
        v13 = v8 + 16LL * v9;
        if ( *(_DWORD *)v13 == 1 )
        {
          v6 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___(
                 &v33,
                 (unsigned int *)(v13 + 4),
                 (_QWORD *)(v13 + 8));
          v8 = *((_QWORD *)v5 + 27);
        }
        ++v9;
        v11 = v8;
      }
      while ( v6 );
    }
    else
    {
      v11 = 0LL;
      v12 = (unsigned int *)((char *)v5 + 204);
    }
    LOBYTE(v31) = 0;
    v32 = &v31;
    v33 = &v32;
    v14 = 1;
    if ( v11 )
    {
      v15 = 0;
      do
      {
        if ( v15 >= *v12 )
          break;
        v16 = (_DWORD *)(v11 + 16LL * v15);
        if ( *v16 == 1 )
        {
          v14 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f1ea24c5728cb504e676bd51057db6e5___(
                  (__int64)&v33,
                  v16 + 1);
          v11 = *((_QWORD *)v5 + 27);
        }
        ++v15;
      }
      while ( v14 );
    }
    CCrossSlideGestureProvider::_SendGestureDetected(v5, 0LL);
    CCrossSlideGestureProvider::_SendGestureDetected(v5, 1LL);
    return 0LL;
  }
  if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this);
    CCrossSlideGestureProvider::_StopTrackingPointers(v5);
    return 0LL;
  }
  v17 = *((_DWORD *)a2 + 5);
  if ( v17 != *((_DWORD *)this + 12) )
  {
    if ( v17 )
    {
      if ( (v17 & 1) == 0 || (*((_BYTE *)this + 48) & 1) != 0 )
      {
        if ( (v17 & 4) != 0 )
        {
          CCrossSlideGestureProvider::_SendGestureDetected(this, 7LL);
          if ( *((_BYTE *)v5 + 359) )
          {
            CCrossSlideGestureProvider::_StopTrackingPointers(v5);
            v2 = 1;
          }
          else
          {
            v31 = v5;
            v32 = &v31;
            v23 = 1;
            v33 = &v32;
            v24 = *((_QWORD *)v5 + 27);
            if ( v24 )
            {
              v25 = 0;
              do
              {
                if ( v25 >= *((_DWORD *)v5 + 51) )
                  break;
                v26 = (_DWORD *)(v24 + 16LL * v25);
                if ( *v26 == 1 )
                {
                  v23 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
                          (__int64 ***)&v33,
                          v26 + 1);
                  v24 = *((_QWORD *)v5 + 27);
                }
                ++v25;
              }
              while ( v23 );
            }
          }
        }
        goto LABEL_47;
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
      goto LABEL_31;
    }
    if ( *((_BYTE *)this + 72) )
    {
      v18 = *((_DWORD *)this + 84);
      if ( v18 )
        goto LABEL_25;
      v19 = *((float *)a2 + 4);
      v20 = (float)*((int *)v5 + 20);
      if ( v19 <= (float)*((int *)v5 + 23) )
        goto LABEL_30;
      LOBYTE(v17) = v20 > v19;
      if ( !v17 )
      {
LABEL_25:
        if ( v18 != 1 )
          goto LABEL_31;
        v19 = *((float *)a2 + 3);
        v20 = (float)*((int *)v5 + 19);
        if ( v19 > (float)*((int *)v5 + 22) )
        {
          if ( v20 > v19 )
            goto LABEL_28;
LABEL_31:
          v3 = 0;
LABEL_47:
          if ( (*((_BYTE *)a2 + 20) & 2) != 0 && (*((_BYTE *)v5 + 48) & 2) == 0 )
            *((_DWORD *)v5 + 30) = 0;
          v27 = *((_DWORD *)a2 + 5);
          *((_BYTE *)v5 + 96) = (v27 & 2) != 0;
          if ( (v27 & 2) == 0 )
            *((_DWORD *)v5 + 30) = 2;
          if ( v3 )
            *((_DWORD *)v5 + 12) = *((_DWORD *)a2 + 5);
          goto LABEL_54;
        }
LABEL_30:
        if ( v19 > v20 )
          goto LABEL_28;
        goto LABEL_31;
      }
    }
LABEL_28:
    this = v5;
    v21 = 1LL;
LABEL_29:
    CCrossSlideGestureProvider::_SendGestureDetected(this, v21);
    goto LABEL_47;
  }
LABEL_54:
  v28 = (double *)((char *)v5 + 56);
  if ( !*((_BYTE *)v5 + 96) || (v29 = *v28, *v28 == 0.0) )
    v29 = *((float *)a2 + 3);
  *v28 = v29;
  *((double *)v5 + 8) = *((float *)a2 + 4);
  CCrossSlideGestureProvider::_SendMotionDetected(v5, v29, *((float *)a2 + 4));
  if ( v2 )
    CCrossSlideGestureProvider::_ResetGestureDetection(v5);
  return 0LL;
}
