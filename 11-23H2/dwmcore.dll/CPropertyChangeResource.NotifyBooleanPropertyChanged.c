/*
 * XREFs of ?NotifyBooleanPropertyChanged@CPropertyChangeResource@@IEBAJI_N@Z
 * Callers:
 *     ?NotifyPropertyChanged@CPropertyChangeResource@@IEBAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldNotify@CPropertyChangeResource@@AEBA_NI@Z
 */

__int64 __fastcall CPropertyChangeResource::NotifyBooleanPropertyChanged(
        CPropertyChangeResource *this,
        __int64 a2,
        unsigned __int8 a3)
{
  int v3; // edi
  unsigned __int32 v4; // ebx
  __int64 v5; // rcx
  int v6; // r10d
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r11
  unsigned int v10; // ecx
  signed __int32 v11; // eax
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  _QWORD v16[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = a3;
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
    LODWORD(v15) = v6;
    v16[0] = v10;
    LOWORD(v14) = 1;
    v16[1] = v7;
    v11 = CoreUICallSend(v9, (__int64)v16, 2LL, 14LL, v14, (__int64)&unk_18033C089, v15, v3);
    v4 = v11;
    if ( v11 == -2018375675 )
    {
      return 0;
    }
    else if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0xF0u, 0LL);
    }
  }
  return v4;
}
