/*
 * XREFs of ?NotifyQuaternionPropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DQuaternion@@@Z
 * Callers:
 *     ?NotifyPropertyChanged@CPropertyChangeResource@@IEBAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetOrientation@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldNotify@CPropertyChangeResource@@AEBA_NI@Z
 */

__int64 __fastcall CPropertyChangeResource::NotifyQuaternionPropertyChanged(
        CPropertyChangeResource *this,
        __int64 a2,
        const struct D2DQuaternion *a3)
{
  unsigned __int32 v4; // ebx
  __int64 v5; // rcx
  int v6; // r10d
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r11
  unsigned int v10; // ecx
  __int128 v11; // xmm0
  signed __int32 v12; // eax
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  _QWORD v17[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-18h] BYREF

  v4 = 0;
  if ( CPropertyChangeResource::ShouldNotify(this) )
  {
    v7 = *(unsigned int *)(v5 + 64);
    v8 = *(_QWORD *)(v5 + 48);
    v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 1240LL) + 40LL);
    if ( v8 )
    {
      v10 = *(_DWORD *)(v8 + 76);
    }
    else
    {
      v10 = 0;
    }
    v11 = *(_OWORD *)a3;
    v17[0] = v10;
    LODWORD(v16) = v6;
    LOWORD(v15) = 6;
    v17[1] = v7;
    v18 = v11;
    v12 = CoreUICallSend(v9, (__int64)v17, 2LL, 14LL, v15, (__int64)&unk_18033C0A5, v16, &v18);
    v4 = v12;
    if ( v12 == -2018375675 )
    {
      return 0;
    }
    else if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x1CEu, 0LL);
    }
  }
  return v4;
}
