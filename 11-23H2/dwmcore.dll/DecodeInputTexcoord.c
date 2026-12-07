/*
 * XREFs of DecodeInputTexcoord
 * Callers:
 *     PopulateSamplerArguments
 * Callees:
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SwizzleNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBD@Z
 */

__int64 __fastcall DecodeInputTexcoord(_QWORD *a1, __int64 a2, __int16 a3, __int64 a4)
{
  __int16 v4; // ax
  bool v5; // zf
  signed __int32 appended; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF
  int v15; // [rsp+58h] [rbp+10h] BYREF
  __int16 v16; // [rsp+60h] [rbp+18h] BYREF

  v4 = a3 | 0x100;
  v5 = *(_BYTE *)(a2 + 156) == 0;
  v16 = a3 | 0x100;
  if ( v5 )
  {
    if ( *(_BYTE *)(a2 + 154) )
    {
      *(_QWORD *)&v14 = 1LL;
      *((_QWORD *)&v14 + 1) = &v16;
      appended = CShaderLinkingGraphBuilder::AppendNode(
                   a1,
                   v4,
                   (__int64)word_18033C470,
                   a4,
                   (__int64)"FlattenTexcoords",
                   &v14);
      v8 = appended;
      if ( appended < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, appended, 0x223u, 0LL);
      }
    }
    else
    {
      v10 = CShaderLinkingGraphBuilder::SwizzleNode((__int64)a1, v4);
      v8 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x228u, 0LL);
      }
    }
  }
  else
  {
    *(_QWORD *)&v14 = 2LL;
    *((_QWORD *)&v14 + 1) = &v15;
    v15 = 16843008;
    v12 = CShaderLinkingGraphBuilder::AppendNode(a1, v4, (__int64)word_18033C470, a4, (__int64)"GetCubeTexcoord", &v14);
    v8 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x21Cu, 0LL);
    }
  }
  return v8;
}
