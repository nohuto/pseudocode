/*
 * XREFs of ?NotifyVector4PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector4@@@Z
 * Callers:
 *     ?NotifyPropertyChanged@CPropertyChangeResource@@IEBAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldNotify@CPropertyChangeResource@@AEBA_NI@Z
 */

__int64 __fastcall CPropertyChangeResource::NotifyVector4PropertyChanged(
        CPropertyChangeResource *this,
        __int64 a2,
        const struct D2DVector4 *a3)
{
  unsigned __int32 v4; // ebx
  __int64 v5; // rcx
  int v6; // r10d
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r11
  unsigned int v11; // ecx
  __int128 v12; // xmm0
  signed __int32 v13; // eax
  __int64 v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  _QWORD v17[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-18h] BYREF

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
    v12 = *(_OWORD *)a3;
    v17[0] = v11;
    LODWORD(v16) = v6;
    LOWORD(v15) = 4;
    v17[1] = v8;
    v18 = v12;
    v13 = CoreUICallSend(v10, (__int64)v17, 2LL, 14LL, v15, (__int64)&unk_18033C099, v16, &v18);
    v4 = v13;
    if ( v13 == -2018375675 )
    {
      return 0;
    }
    else if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x177u, 0LL);
    }
  }
  return v4;
}
