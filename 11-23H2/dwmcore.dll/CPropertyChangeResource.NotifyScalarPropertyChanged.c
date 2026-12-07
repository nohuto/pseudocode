/*
 * XREFs of ?NotifyScalarPropertyChanged@CPropertyChangeResource@@IEBAJIM@Z
 * Callers:
 *     ?NotifyCurrentPropertyValues@CVisual@@MEBAJI@Z
 *     ?NotifyPropertyChanged@CPropertyChangeResource@@IEBAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetOpacity@CVisual@@QEAAXM@Z
 *     ?SetRotationAngle@CComponentTransform2D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetRotationAngle@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldNotify@CPropertyChangeResource@@AEBA_NI@Z
 */

__int64 __fastcall CPropertyChangeResource::NotifyScalarPropertyChanged(
        CPropertyChangeResource *this,
        __int64 a2,
        float a3)
{
  unsigned __int32 v3; // ebx
  __int64 v4; // rcx
  int v5; // r10d
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r11
  unsigned int v10; // ecx
  signed __int32 v11; // eax
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  _QWORD v15[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0;
  if ( CPropertyChangeResource::ShouldNotify(this) )
  {
    v7 = *(unsigned int *)(v4 + 64);
    v8 = *(_QWORD *)(v4 + 48);
    v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 1240LL) + 40LL);
    if ( v8 )
    {
      v10 = *(_DWORD *)(v8 + 76);
    }
    else
    {
      v10 = 0;
    }
    v15[0] = v10;
    v15[1] = v7;
    LODWORD(v14) = v5;
    LOWORD(v13) = 0;
    v11 = CoreUICallSend(v9, (__int64)v15, 2LL, 14LL, v13, (__int64)&unk_18033C085, v14, a3);
    v3 = v11;
    if ( v11 == -2018375675 )
    {
      return 0;
    }
    else if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0xC6u, 0LL);
    }
  }
  return v3;
}
