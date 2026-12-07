/*
 * XREFs of ?NotifyVector3PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector3@@@Z
 * Callers:
 *     ?NotifyCurrentPropertyValues@CVisual@@MEBAJI@Z
 *     ?NotifyPropertyChanged@CPropertyChangeResource@@IEBAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?SetOffset@CVisual@@QEAAXMMM@Z
 *     ?SetRelativeOffset@CVisual@@QEAAXMMM@Z
 *     ?SetRotationAxis@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPropertyChangeResource::NotifyVector3PropertyChanged(
        CPropertyChangeResource *this,
        unsigned int a2,
        const struct D2DVector3 *a3)
{
  __int64 v3; // r10
  unsigned __int32 v4; // ebx
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h]
  _QWORD v17[3]; // [rsp+50h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 6);
  v4 = 0;
  if ( v3 )
  {
    if ( *(_DWORD *)(v3 + 76) )
    {
      if ( *((_DWORD *)this + 16) )
      {
        v6 = *((_DWORD *)this + 18);
        if ( _bittest(&v6, a2) )
        {
          v7 = *((_QWORD *)this + 2);
          v15 = *(_QWORD *)a3;
          v8 = *(_QWORD *)(v7 + 1240);
          v16 = *((_DWORD *)a3 + 2);
          v9 = *(_QWORD *)(v8 + 40);
          v17[0] = *(unsigned int *)(v3 + 76);
          v17[1] = *((unsigned int *)this + 16);
          LODWORD(v14) = a2;
          LOWORD(v13) = 3;
          v10 = CoreUICallSend(v9, (__int64)v17, 2LL, 14LL, v13, (__int64)&unk_18033C093, v14, &v15);
          v4 = v10;
          if ( v10 == -2018375675 )
          {
            return 0;
          }
          else if ( v10 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x14Au, 0LL);
          }
        }
      }
    }
  }
  return v4;
}
