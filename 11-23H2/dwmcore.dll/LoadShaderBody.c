/*
 * XREFs of LoadShaderBody
 * Callers:
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 * Callees:
 *     ??4?$ComPtr@UID3D11Module@@@WRL@Microsoft@@QEAAAEAV012@PEAUID3D11Module@@@Z
 *     ?GetFragmentsModuleNoRef@CShaderLinkingGraphBuilder@@SAJW4D3DShaderProfileVersion@@PEAPEAUID3D11Module@@@Z
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall LoadShaderBody(
        __int64 a1,
        __int64 a2,
        struct ID3D11Module *a3,
        unsigned int a4,
        __int64 a5,
        struct ID3D11Module **a6)
{
  _QWORD *v7; // r14
  signed __int32 FragmentsModuleNoRef; // eax
  __int64 v10; // rcx
  unsigned __int32 v11; // ebx
  HRESULT v12; // eax
  __int64 v13; // rcx
  struct ID3D11Module *v14; // rbx
  HRESULT (__stdcall *CreateInstance)(ID3D11Module *, LPCSTR, struct ID3D11ModuleInstance **); // rdi
  signed __int32 v16; // eax
  __int64 v17; // rcx
  signed __int32 v18; // eax
  __int64 v19; // rcx
  struct ID3D11Module *v20; // rcx
  unsigned int v22; // ebx
  struct ID3D11Module *ppModule; // [rsp+60h] [rbp+30h] BYREF
  struct ID3D11Module *v24; // [rsp+70h] [rbp+40h] BYREF

  v24 = a3;
  ppModule = 0LL;
  v7 = (_QWORD *)a1;
  LOBYTE(a1) = *(_BYTE *)(a1 + 84);
  FragmentsModuleNoRef = CShaderLinkingGraphBuilder::GetFragmentsModuleNoRef(a1, &v24);
  v11 = FragmentsModuleNoRef;
  if ( FragmentsModuleNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, FragmentsModuleNoRef, 0x35Eu, 0LL);
    goto LABEL_10;
  }
  if ( !*(_QWORD *)(a2 + 16) )
  {
    Microsoft::WRL::ComPtr<ID3D11Module>::operator=((__int64 *)&ppModule, (__int64)v24);
    goto LABEL_9;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)&ppModule);
  v12 = D3DLoadModule(*(LPCVOID *)(a2 + 24), *(_QWORD *)(a2 + 16), &ppModule);
  v11 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x365u, 0LL);
    goto LABEL_15;
  }
  v14 = ppModule;
  CreateInstance = ppModule->lpVtbl->CreateInstance;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
  v16 = ((__int64 (__fastcall *)(struct ID3D11Module *, __int64, struct ID3D11Module **))CreateInstance)(v14, a5, &v24);
  v11 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x366u, 0LL);
    goto LABEL_15;
  }
  ((void (__fastcall *)(struct ID3D11Module *, _QWORD, _QWORD, _QWORD))v24->lpVtbl->CreateInstance)(v24, 0LL, 0LL, a4);
  ((void (__fastcall *)(struct ID3D11Module *, __int64, __int64))v24->lpVtbl->CreateInstance)(v24, 1LL, 1LL);
  if ( (*(_WORD *)(a2 + 52) & 0xFF00) == 0x200 )
  {
    v22 = *(unsigned __int8 *)(a2 + 52);
    ((void (__fastcall *)(struct ID3D11Module *, _QWORD, _QWORD, __int64))v24->lpVtbl[1].AddRef)(
      v24,
      *(unsigned __int8 *)(a2 + 52),
      *(unsigned __int8 *)(a2 + 52),
      1LL);
    ((void (__fastcall *)(struct ID3D11Module *, _QWORD, _QWORD, __int64))v24->lpVtbl[1].CreateInstance)(
      v24,
      v22,
      v22,
      1LL);
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, struct ID3D11Module *))(*(_QWORD *)*v7 + 32LL))(*v7, v24);
  v11 = v18;
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x381u, 0LL);
LABEL_15:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
LABEL_9:
  v20 = ppModule;
  ppModule = 0LL;
  *a6 = v20;
LABEL_10:
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)&ppModule);
  return v11;
}
