/*
 * XREFs of AppendColorModifications
 * Callers:
 *     AppendCustomSamplerShaderBody
 *     PerformSample
 * Callees:
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     AppendColorConversion
 */

__int64 __fastcall AppendColorModifications(_QWORD *a1, __int64 a2, __int16 a3, __int64 a4)
{
  __int16 v5; // ax
  signed __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // ebx
  signed __int32 appended; // eax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int128 v16; // [rsp+30h] [rbp-10h] BYREF
  __int16 v17; // [rsp+70h] [rbp+30h] BYREF

  v17 = a3;
  v5 = a3;
  if ( *(_BYTE *)(a2 + 24) )
  {
    *(_QWORD *)&v16 = 1LL;
    *((_QWORD *)&v16 + 1) = &v17;
    appended = CShaderLinkingGraphBuilder::AppendNode(a1, a3, (__int64)word_18033C470, a4, (__int64)"IgnoreAlpha", &v16);
    v10 = appended;
    if ( appended < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, appended, 0x27Bu, 0LL);
      return v10;
    }
    v5 = v17;
  }
  if ( *(_BYTE *)(a2 + 25) )
  {
    *(_QWORD *)&v16 = 1LL;
    *((_QWORD *)&v16 + 1) = &v17;
    v14 = CShaderLinkingGraphBuilder::AppendNode(
            a1,
            v5,
            (__int64)word_18033C470,
            a4,
            (__int64)"UnBoostSDRLuminance",
            &v16);
    v10 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x281u, 0LL);
      return v10;
    }
    v5 = v17;
  }
  v16 = *(_OWORD *)a2;
  v8 = AppendColorConversion(a1, a4, v5, (__int64)&v16, 0);
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x284u, 0LL);
  }
  return v10;
}
