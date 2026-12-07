/*
 * XREFs of ?Optimize@?$CWatermarkStack@VCMILMatrix@@$07$01$07@@QEAAXXZ
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

void __fastcall CWatermarkStack<CMILMatrix,8,2,8>::Optimize(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rsi
  int v4; // edi
  signed __int32 v5; // eax
  __int64 v6; // rcx
  void *v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 8);
  v2 = 8LL;
  if ( v1 == 8 )
  {
    if ( *(_DWORD *)(a1 + 24) > 8u )
    {
      v2 = *(unsigned int *)(a1 + 24);
    }
    v4 = 0;
    if ( (unsigned __int64)(3 * v2) > 0xFFFFFFFF )
    {
      MilInstrumentationCheckHR_MaybeFailFast(0xFFFFFFFFLL, 0LL, 0, 0x80070216, 0x106u, 0LL);
    }
    else if ( (unsigned int)(3 * v2) <= *(_DWORD *)(a1 + 4) )
    {
      v7 = 0LL;
      v5 = HrMalloc(0x44uLL, (unsigned int)v2, &v7);
      if ( v5 >= 0 )
      {
        operator delete(*(void **)(a1 + 16));
        *(_QWORD *)(a1 + 16) = v7;
        *(_DWORD *)(a1 + 4) = v2;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x116u, 0LL);
      }
    }
    *(_DWORD *)(a1 + 24) = 0;
  }
  else
  {
    v4 = v1 + 1;
  }
  *(_DWORD *)(a1 + 8) = v4;
}
