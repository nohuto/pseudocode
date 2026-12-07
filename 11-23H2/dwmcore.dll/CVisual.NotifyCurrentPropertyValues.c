/*
 * XREFs of ?NotifyCurrentPropertyValues@CVisual@@MEBAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOpacityInternal@CVisual@@QEBAMXZ
 *     ?GetRelativeLayoutSizeInternal@CVisual@@QEBA?AUD2D_SIZE_F@@XZ
 *     ?GetRelativeOffsetInternal@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyScalarPropertyChanged@CPropertyChangeResource@@IEBAJIM@Z
 *     ?NotifyVector2PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector2@@@Z
 *     ?NotifyVector3PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector3@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVisual::NotifyCurrentPropertyValues(CVisual *this, int a2)
{
  unsigned __int32 v2; // ebx
  FLOAT v5; // xmm1_4
  FLOAT v6; // xmm0_4
  unsigned __int64 v7; // rcx
  FLOAT v8; // xmm1_4
  signed __int32 v10; // eax
  __int64 v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  float OpacityInternal; // xmm0_4
  signed __int32 v15; // eax
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  signed __int32 v18; // eax
  __int64 v19; // rcx
  signed __int32 v20; // eax
  __int64 v21; // rcx
  struct D2D_VECTOR_3F v22; // [rsp+30h] [rbp-30h] BYREF
  struct D2D_VECTOR_3F v23; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  if ( (a2 & 0x8000000) == 0 )
  {
    goto LABEL_29;
  }
  v5 = *((float *)this + 29);
  v23.x = *((FLOAT *)this + 28);
  v6 = *((float *)this + 30);
  v23.y = v5;
  v7 = *(_QWORD *)&v23.x - CVisual::sc_defaultOffset;
  v23.z = v6;
  if ( *(_QWORD *)&v23.x == CVisual::sc_defaultOffset )
  {
    v7 = LODWORD(v23.z) - (unsigned __int64)(unsigned int)dword_1803E9FC0;
  }
  if ( v7
    && (v12 = CPropertyChangeResource::NotifyVector3PropertyChanged(this, 0x1Bu, (const struct D2DVector3 *)&v23),
        v2 = v12,
        v12 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x1914u, 0LL);
  }
  else
  {
LABEL_29:
    if ( (a2 & 0x2000000) == 0
      || (OpacityInternal = CVisual::GetOpacityInternal(this), OpacityInternal == 1.0)
      || (v15 = CPropertyChangeResource::NotifyScalarPropertyChanged(this, 25LL, OpacityInternal), v2 = v15, v15 >= 0) )
    {
      if ( (a2 & 0x10000000) == 0
        || (v8 = *((float *)this + 34), v22.x = *((FLOAT *)this + 33), v22.y = v8, *(_QWORD *)&v22.x == CVisual::sc_Size)
        || (v10 = CPropertyChangeResource::NotifyVector2PropertyChanged(this, 0x1Cu, (const struct D2DVector2 *)&v22),
            v2 = v10,
            v10 >= 0) )
      {
        if ( (a2 & 0x20000000) == 0 )
        {
          goto LABEL_30;
        }
        CVisual::GetRelativeOffsetInternal(this, &v22);
        v23 = v22;
        v17 = *(_QWORD *)&v22.x - CVisual::sc_defaultRelativeOffset;
        if ( *(_QWORD *)&v22.x == CVisual::sc_defaultRelativeOffset )
        {
          v17 = LODWORD(v23.z) - (unsigned __int64)(unsigned int)dword_1803E9FD0;
        }
        if ( v17
          && (v18 = CPropertyChangeResource::NotifyVector3PropertyChanged(this, 0x1Du, (const struct D2DVector3 *)&v23),
              v2 = v18,
              v18 < 0) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x1933u, 0LL);
        }
        else
        {
LABEL_30:
          if ( (a2 & 0x40000000) != 0 )
          {
            CVisual::GetRelativeLayoutSizeInternal(this, &v23);
            *(_QWORD *)&v22.x = *(_QWORD *)&v23.x;
            if ( *(_QWORD *)&v23.x != CVisual::sc_defaultRelativeSize )
            {
              v20 = CPropertyChangeResource::NotifyVector2PropertyChanged(this, 0x1Eu, (const struct D2DVector2 *)&v22);
              v2 = v20;
              if ( v20 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v20, 0x193Du, 0LL);
              }
            }
          }
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x1926u, 0LL);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x191Du, 0LL);
    }
  }
  return v2;
}
