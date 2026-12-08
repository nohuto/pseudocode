/*
 * XREFs of ApplyTexcoordTransformations
 * Callers:
 *     PerformSample
 * Callees:
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ApplyTexcoordExtendMode
 */

__int64 __fastcall ApplyTexcoordTransformations(_QWORD *a1, __int64 a2, unsigned int a3, __int16 a4, void *a5)
{
  _BYTE *v7; // rdi
  __int16 v8; // si
  char v9; // r9
  char v10; // cl
  signed __int32 v11; // eax
  __int64 v12; // rcx
  unsigned __int32 v13; // ebx
  void *v15; // r15
  signed __int32 v16; // eax
  __int64 v17; // rcx
  signed __int32 v18; // eax
  __int64 v19; // rcx
  signed __int32 appended; // eax
  __int64 v21; // rcx
  __int128 v22; // [rsp+40h] [rbp-28h] BYREF
  __int16 v23; // [rsp+80h] [rbp+18h] BYREF
  __int16 v24; // [rsp+82h] [rbp+1Ah] BYREF

  v7 = (_BYTE *)(a2 + 32LL * a3);
  v8 = a3;
  if ( v7[21] )
  {
    return 0LL;
  }
  v9 = v7[16];
  v10 = v7[20];
  if ( v9 == v7[17] )
  {
    v11 = ApplyTexcoordExtendMode((__int64)a1, a4, a3, v9, v10, (__int64)a5, 0LL);
    v13 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x248u, 0LL);
    }
  }
  else
  {
    v15 = a5;
    v16 = ApplyTexcoordExtendMode((__int64)a1, a4, a3, v9, v10, (__int64)a5, &v23);
    v13 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x24Eu, 0LL);
    }
    else
    {
      v18 = ApplyTexcoordExtendMode((__int64)a1, a4, v8, v7[17], v7[20], (__int64)v15, &v24);
      v13 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x24Fu, 0LL);
      }
      else
      {
        *(_QWORD *)&v22 = 2LL;
        *((_QWORD *)&v22 + 1) = &v23;
        appended = CShaderLinkingGraphBuilder::AppendNode(
                     a1,
                     a4,
                     (__int64)word_18033C470,
                     (__int64)v15,
                     (__int64)"BorderEffectCombine",
                     &v22);
        v13 = appended;
        if ( appended < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, appended, 0x251u, 0LL);
        }
      }
    }
  }
  return v13;
}
