/*
 * XREFs of ?Create@CCustomKernelEffect@@SAJW4D3DShaderProfileVersion@@W4Enum@ExtendMode@@AEBV?$span@$$CBUKernelTap@@$0?0@gsl@@PEAPEAV1@@Z
 * Callers:
 *     ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 * Callees:
 *     ??0CCustomKernelEffect@@AEAA@W4D3DShaderProfileVersion@@W4Enum@ExtendMode@@AEBV?$span@$$CBUKernelTap@@$0?0@gsl@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CCustomKernelEffect::Create(char a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  char v4; // bl
  LPVOID v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned int v12; // ebx

  v4 = a1;
  if ( (unsigned __int8)a1 >= 2u && (unsigned __int64)*a3 <= 4 )
  {
    v4 = 1;
  }
  v7 = DefaultHeap::Alloc(0x108uLL);
  if ( v7 && (v10 = CCustomKernelEffect::CCustomKernelEffect((__int64)v7, v4, v9, a3), (v11 = v10) != 0) )
  {
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v10 + 8));
    *a4 = v11;
    return 0;
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, 0x8007000E, 0x20u, 0LL);
  }
  return v12;
}
