/*
 * XREFs of ?NotifyMatrix3x2PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?NotifyPropertyChanged@CPropertyChangeResource@@IEBAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldNotify@CPropertyChangeResource@@AEBA_NI@Z
 */

__int64 __fastcall CPropertyChangeResource::NotifyMatrix3x2PropertyChanged(
        CPropertyChangeResource *this,
        __int64 a2,
        const struct D2D_MATRIX_3X2_F *a3)
{
  unsigned __int32 v4; // ebx
  __int64 v5; // rcx
  int v6; // r10d
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r11
  unsigned int v11; // ecx
  __int128 v12; // xmm0
  __int64 v13; // xmm1_8
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+30h] [rbp-48h]
  _QWORD v18[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v19; // [rsp+50h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-18h]

  v4 = 0;
  if ( CPropertyChangeResource::ShouldNotify(this) )
  {
    v8 = *(unsigned int *)(v5 + 64);
    v9 = *(_QWORD *)(v5 + 48);
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 1240LL) + 40LL);
    if ( v9 )
    {
      v11 = *(_DWORD *)(v9 + 76);
    }
    else
    {
      v11 = 0;
    }
    v12 = *(_OWORD *)&a3->m11;
    v13 = *(_QWORD *)&a3->m[2][0];
    v18[0] = v11;
    LODWORD(v17) = v6;
    LOWORD(v16) = 7;
    v18[1] = v8;
    v19 = v12;
    v20 = v13;
    v14 = CoreUICallSend(v10, (__int64)v18, 2LL, 14LL, v16, (__int64)&unk_18033C0AB, v17, &v19);
    v4 = v14;
    if ( v14 == -2018375675 )
    {
      return 0;
    }
    else if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x1FBu, 0LL);
    }
  }
  return v4;
}
