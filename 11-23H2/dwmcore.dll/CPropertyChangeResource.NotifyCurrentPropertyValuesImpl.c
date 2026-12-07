/*
 * XREFs of ?NotifyCurrentPropertyValuesImpl@CPropertyChangeResource@@IEBAJIAEBV?$span@QEBUAnimatedProperty@AnimationHelper@@$0?0@gsl@@@Z
 * Callers:
 *     ?NotifyCurrentPropertyValues@CComponentTransform2D@@MEBAJI@Z
 *     ?NotifyCurrentPropertyValues@CComponentTransform3D@@MEBAJI@Z
 *     ?NotifyCurrentPropertyValues@CRectangleGeometry@@MEBAJI@Z
 *     ?NotifyCurrentPropertyValues@CViewBox@@UEBAJI@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyPropertyChanged@CPropertyChangeResource@@IEBAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     memcmp_0
 */

__int64 __fastcall CPropertyChangeResource::NotifyCurrentPropertyValuesImpl(
        CPropertyChangeResource *this,
        int a2,
        _QWORD *a3)
{
  unsigned int **v3; // rbx
  unsigned __int32 v6; // edi
  unsigned int **v7; // rbp
  unsigned int *v8; // rsi
  unsigned __int8 *v9; // r14
  signed __int32 v11; // eax
  __int64 v12; // rcx

  v3 = (unsigned int **)a3[1];
  v6 = 0;
  v7 = &v3[*a3];
  while ( v3 != v7 )
  {
    v8 = *v3;
    if ( _bittest(&a2, **v3) )
    {
      v9 = (unsigned __int8 *)this + *((_QWORD *)v8 + 1);
      if ( memcmp_0(v9, *((const void **)v8 + 6), *((_QWORD *)v8 + 2)) )
      {
        v11 = CPropertyChangeResource::NotifyPropertyChanged(
                this,
                (const struct AnimationHelper::AnimatedProperty *)v8,
                v9);
        v6 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x264u, 0LL);
          return v6;
        }
      }
    }
    ++v3;
  }
  return v6;
}
