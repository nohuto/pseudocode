/*
 * XREFs of ?AddAndSet@?$DynArray@VCExpressionValue@@$00@@QEAAJIAEBVCExpressionValue@@@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?EnsureAvailablePushSpace@CExpressionValueStack@@AEAAJXZ
 *     ?ProcessReferenceNode@CExpressionValueStack@@QEAAJPEAVCExpression@@PEAUExpressionReferenceNode@@_K@Z
 * Callees:
 *     ?AddMultiple@?$DynArrayImpl@$00@@IEAAJIIPEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall DynArray<CExpressionValue,1>::AddAndSet(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  signed __int32 v5; // eax
  __int64 v6; // rcx
  unsigned __int32 v7; // esi
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v3 = 5LL;
  v5 = DynArrayImpl<1>::AddMultiple(a1, 0x50u, 5, &v11);
  v7 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0xE5u, 0LL);
  }
  else
  {
    v8 = v11 + 64;
    do
    {
      *(_OWORD *)(v8 - 64) = *(_OWORD *)a3;
      *(_OWORD *)(v8 - 48) = *(_OWORD *)(a3 + 16);
      *(_OWORD *)(v8 - 32) = *(_OWORD *)(a3 + 32);
      *(_OWORD *)(v8 - 16) = *(_OWORD *)(a3 + 48);
      v9 = *(_QWORD *)(a3 + 64);
      if ( *(_QWORD *)v8 != v9 )
      {
        v11 = *(_QWORD *)(a3 + 64);
        Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef(&v11);
        v11 = *(_QWORD *)v8;
        *(_QWORD *)v8 = v9;
        Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v11);
      }
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(a3 + 72);
      *(_BYTE *)(v8 + 12) = *(_BYTE *)(a3 + 76);
      v8 += 80LL;
      --v3;
    }
    while ( v3 );
  }
  return v7;
}
