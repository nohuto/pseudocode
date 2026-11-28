/*
 * XREFs of ??0?$AutoStubBias@UIUnknown@@UINilDelegate@Internal@Windows@@@@QEAA@PEAUIRpcOptions@@PEAUIUnknown@@PEAUINilDelegate@Internal@Windows@@@Z @ 0x180188024
 * Callers:
 *     ?FireProgress@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAAJH@Z @ 0x18018CEE4 (-FireProgress@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@_N@Foundation@Window.c)
 *     ?FireProgress@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAAJH@Z @ 0x18032B34C (-FireProgress@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PE.c)
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall AutoStubBias<IUnknown,Windows::Internal::INilDelegate>::AutoStubBias<IUnknown,Windows::Internal::INilDelegate>(
        __int64 a1,
        __int64 a2,
        IUnknown *a3,
        __int64 a4)
{
  __int64 *v6; // rbx
  HRESULT StreamOnHGlobal; // eax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  if ( a2 && a4 )
  {
    v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       a1,
                       &v9);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v6);
    StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, (LPSTREAM *)v6);
    *(_DWORD *)(a1 + 8) = StreamOnHGlobal;
    if ( StreamOnHGlobal >= 0 )
      *(_DWORD *)(a1 + 8) = CoMarshalInterface(
                              *(LPSTREAM *)a1,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              a3,
                              0,
                              0LL,
                              1u);
  }
  else
  {
    *(_DWORD *)(a1 + 8) = -2147467262;
  }
  return a1;
}
