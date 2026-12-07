/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f1ea24c5728cb504e676bd51057db6e5___
 */

__int64 __fastcall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // r15
  char v5; // si
  CCrossSlideGestureProvider *v7; // rbx
  _BOOL8 v8; // r8
  int v9; // eax
  __int64 v10; // rax
  unsigned int v11; // r14d
  unsigned int *v12; // r12
  __int64 v13; // rcx
  unsigned int *v14; // r15
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // r14d
  _DWORD *v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int v22; // ecx
  float v23; // xmm1_4
  float v24; // xmm2_4
  unsigned int v25; // edx
  int v26; // eax
  int v27; // ecx
  __int64 v28; // rax
  unsigned int v29; // r14d
  _DWORD *v30; // rdx
  int v31; // ecx
  double *v32; // rax
  double v33; // xmm1_8
  CCrossSlideGestureProvider *v35; // [rsp+68h] [rbp+48h] BYREF
  CCrossSlideGestureProvider **v36; // [rsp+70h] [rbp+50h] BYREF
  CCrossSlideGestureProvider ***v37; // [rsp+78h] [rbp+58h] BYREF

  v4 = 0;
  v5 = 1;
  v7 = this;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    *((_BYTE *)this + 356) = 1;
    v8 = 1LL;
    v9 = (int)*((float *)a2 + 4);
    v35 = this;
    *((_DWORD *)this + 23) = v9;
    *((_DWORD *)this + 22) = (int)*((float *)a2 + 3);
    v36 = &v35;
    v37 = &v36;
    v10 = *((_QWORD *)this + 27);
    if ( v10 )
    {
      v11 = 0;
      v12 = (unsigned int *)((char *)this + 204);
      do
      {
        v13 = v10;
        v14 = v12;
        if ( v11 >= *v12 )
        {
          break;
        }
        v15 = v10 + 16LL * v11;
        if ( *(_DWORD *)v15 == 1 )
        {
          v8 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___(
                 (__int64 ***)&v37,
                 (int *)(v15 + 4),
                 (IMalloc **)(v15 + 8));
          v10 = *((_QWORD *)v7 + 27);
        }
        ++v11;
        v13 = v10;
      }
      while ( v8 );
    }
    else
    {
      v13 = 0LL;
      v14 = (unsigned int *)((char *)v7 + 204);
    }
    LOBYTE(v35) = 0;
    v36 = &v35;
    v37 = &v36;
    v16 = 1;
    if ( v13 )
    {
      v17 = 0;
      do
      {
        if ( v17 >= *v14 )
        {
          break;
        }
        v18 = (_DWORD *)(v13 + 16LL * v17);
        if ( *v18 == 1 )
        {
          v16 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f1ea24c5728cb504e676bd51057db6e5___(
                  (__int64)&v37,
                  v18 + 1,
                  (__int64)(v18 + 2));
          v13 = *((_QWORD *)v7 + 27);
        }
        ++v17;
      }
      while ( v16 );
    }
    CCrossSlideGestureProvider::_SendGestureDetected((__int64)v7, 0, v8, a4);
    CCrossSlideGestureProvider::_SendGestureDetected((__int64)v7, 1u, v19, v20);
    return 0LL;
  }
  if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this, (__int64)a2, a3, a4);
    CCrossSlideGestureProvider::_StopTrackingPointers(v7);
    return 0LL;
  }
  v21 = *((_DWORD *)a2 + 5);
  if ( v21 != *((_DWORD *)this + 12) )
  {
    if ( v21 )
    {
      if ( (v21 & 1) == 0 || (*((_BYTE *)this + 48) & 1) != 0 )
      {
        if ( (v21 & 4) != 0 )
        {
          CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, 7u, a3, a4);
          if ( *((_BYTE *)v7 + 359) )
          {
            CCrossSlideGestureProvider::_StopTrackingPointers(v7);
            v4 = 1;
          }
          else
          {
            v35 = v7;
            v36 = &v35;
            v27 = 1;
            v37 = &v36;
            v28 = *((_QWORD *)v7 + 27);
            if ( v28 )
            {
              v29 = 0;
              do
              {
                if ( v29 >= *((_DWORD *)v7 + 51) )
                {
                  break;
                }
                v30 = (_DWORD *)(v28 + 16LL * v29);
                if ( *v30 == 1 )
                {
                  v27 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
                          (__int64 ***)&v37,
                          v30 + 1,
                          (__int64)(v30 + 2));
                  v28 = *((_QWORD *)v7 + 27);
                }
                ++v29;
              }
              while ( v27 );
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
          v26 = (int)*((float *)a2 + 4);
          *((_BYTE *)this + 72) = 1;
          *((_DWORD *)this + 20) = v26;
        }
        v25 = 4;
        goto LABEL_29;
      }
      goto LABEL_31;
    }
    if ( *((_BYTE *)this + 72) )
    {
      v22 = *((_DWORD *)this + 84);
      if ( v22 )
      {
        goto LABEL_25;
      }
      v23 = *((float *)a2 + 4);
      v24 = (float)*((int *)v7 + 20);
      if ( v23 <= (float)*((int *)v7 + 23) )
      {
        goto LABEL_30;
      }
      LOBYTE(v21) = v24 > v23;
      if ( !v21 )
      {
LABEL_25:
        if ( v22 != 1 )
        {
          goto LABEL_31;
        }
        v23 = *((float *)a2 + 3);
        v24 = (float)*((int *)v7 + 19);
        if ( v23 > (float)*((int *)v7 + 22) )
        {
          if ( v24 > v23 )
          {
            goto LABEL_28;
          }
LABEL_31:
          v5 = 0;
LABEL_47:
          if ( (*((_BYTE *)a2 + 20) & 2) != 0 && (*((_BYTE *)v7 + 48) & 2) == 0 )
          {
            *((_DWORD *)v7 + 30) = 0;
          }
          v31 = *((_DWORD *)a2 + 5);
          *((_BYTE *)v7 + 96) = (v31 & 2) != 0;
          if ( (v31 & 2) == 0 )
          {
            *((_DWORD *)v7 + 30) = 2;
          }
          if ( v5 )
          {
            *((_DWORD *)v7 + 12) = *((_DWORD *)a2 + 5);
          }
          goto LABEL_54;
        }
LABEL_30:
        if ( v23 > v24 )
        {
          goto LABEL_28;
        }
        goto LABEL_31;
      }
    }
LABEL_28:
    this = v7;
    v25 = 1;
LABEL_29:
    CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, v25, a3, a4);
    goto LABEL_47;
  }
LABEL_54:
  v32 = (double *)((char *)v7 + 56);
  if ( !*((_BYTE *)v7 + 96) || (v33 = *v32, *v32 == 0.0) )
  {
    v33 = *((float *)a2 + 3);
  }
  *v32 = v33;
  *((double *)v7 + 8) = *((float *)a2 + 4);
  CCrossSlideGestureProvider::_SendMotionDetected(v7, v33, *((float *)a2 + 4));
  if ( v4 )
  {
    CCrossSlideGestureProvider::_ResetGestureDetection(v7);
  }
  return 0LL;
}
