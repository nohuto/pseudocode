/*
 * XREFs of PrepareSamplers
 * Callers:
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 * Callees:
 *     ??A?$span@USamplerPresenceEntry@@$0?0@gsl@@QEBAAEAUSamplerPresenceEntry@@_K@Z
 *     ?GetFragmentsModuleNoRef@CShaderLinkingGraphBuilder@@SAJW4D3DShaderProfileVersion@@PEAPEAUID3D11Module@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     PerformSample
 *     PopulateSamplerArguments
 */

__int64 __fastcall PrepareSamplers(__int64 a1, __int64 a2, gsl::details *a3)
{
  _QWORD *v4; // r14
  signed __int32 FragmentsModuleNoRef; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx
  unsigned int v9; // edi
  void *v10; // r15
  _BYTE *v11; // rax
  signed __int32 v12; // eax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v4 = (_QWORD *)a1;
  LOBYTE(a1) = *(_BYTE *)(a1 + 84);
  FragmentsModuleNoRef = CShaderLinkingGraphBuilder::GetFragmentsModuleNoRef(a1, (struct ID3D11Module **)&v17);
  v8 = FragmentsModuleNoRef;
  if ( FragmentsModuleNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, FragmentsModuleNoRef, 0x334u, 0LL);
    return v8;
  }
  v9 = 0;
  if ( *(_DWORD *)a3 )
  {
    v10 = (void *)v17;
    do
    {
      if ( *(_BYTE *)gsl::span<SamplerPresenceEntry,-1>::operator[](a3, v9)
        || *(_BYTE *)(gsl::span<SamplerPresenceEntry,-1>::operator[](a3, v9) + 2) )
      {
        v11 = (_BYTE *)gsl::span<SamplerPresenceEntry,-1>::operator[](a3, v9);
        v12 = PopulateSamplerArguments(v4, a2, v9, v11, (__int64)v10);
        v8 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x33Bu, 0LL);
          return v8;
        }
        if ( *(_BYTE *)(gsl::span<SamplerPresenceEntry,-1>::operator[](a3, v9) + 1) )
        {
          v14 = PerformSample((__int64)v4, a2, v9, v9 | 0x100, v9 | 0x200, v10);
          v8 = v14;
          if ( v14 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x345u, 0LL);
            return v8;
          }
        }
      }
      ++v9;
    }
    while ( v9 < *(_DWORD *)a3 );
  }
  return v8;
}
