/*
 * XREFs of ?SetScratchConstantBuffer@CSurfaceShaderComposer@@QEAAJV?$span@$$CBE$0?0@gsl@@I@Z
 * Callers:
 *     ?ComputeLanczosKernel@@YAJPEAVCSurfaceShaderComposer@@IIII@Z
 *     ?FillLanczosUpBuffer@@YAJPEAVCSurfaceShaderComposer@@IIII@Z
 *     ?FillXBRPass1Buffer@@YAJPEAVCSurfaceShaderComposer@@II@Z
 *     ?FillXBRPass2Buffer@@YAJPEAVCSurfaceShaderComposer@@IIII@Z
 *     ?UpdateSDRBoostConstantBuffer@CSurfaceShaderComposer@@QEAAJM@Z
 * Callees:
 *     ?Create@CD3DConstantBuffer@@SAJPEAVCD3DDevice@@IW4D3D11_USAGE@@PEBXPEAPEAV1@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetData@CD3DConstantBuffer@@QEAAJV?$span@$$CBE$0?0@gsl@@@Z
 */

__int64 __fastcall CSurfaceShaderComposer::SetScratchConstantBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  UINT v3; // ebp
  struct CD3DConstantBuffer **v4; // rbx
  int v6; // r14d
  __int64 v7; // rcx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  unsigned __int32 v11; // ebx
  struct CD3DConstantBuffer *v12; // rcx
  signed __int32 v13; // eax
  __int64 v14; // rcx
  unsigned int v16[6]; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_DWORD *)a2;
  v4 = (struct CD3DConstantBuffer **)(a1 + 80);
  v6 = a3;
  v7 = *(_QWORD *)(a1 + 80);
  if ( !v7 )
  {
LABEL_6:
    v12 = *v4;
    if ( *v4 )
    {
      *v4 = 0LL;
      CMILRefCountBaseT<IDeviceResource>::InternalRelease((volatile signed __int32 *)v12);
    }
    v13 = CD3DConstantBuffer::Create(
            *(struct CD3DDevice **)(a1 + 96),
            v3,
            (enum D3D11_USAGE)a3,
            *(const void **)(a2 + 8),
            v4);
    v11 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x1EAu, 0LL);
      return v11;
    }
    goto LABEL_9;
  }
  if ( *(_DWORD *)(v7 + 104) < v3 )
  {
    *v4 = 0LL;
    CMILRefCountBaseT<IDeviceResource>::InternalRelease((volatile signed __int32 *)v7);
    goto LABEL_6;
  }
  *(_OWORD *)v16 = *(_OWORD *)a2;
  v9 = CD3DConstantBuffer::SetData(v7, v16, a3);
  v11 = v9;
  if ( v9 >= 0 )
  {
LABEL_9:
    *(_DWORD *)(a1 + 88) = v6;
    return v11;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x1EEu, 0LL);
  return v11;
}
