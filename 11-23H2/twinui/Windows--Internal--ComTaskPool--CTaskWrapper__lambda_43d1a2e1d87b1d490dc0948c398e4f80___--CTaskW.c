/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80_____lambda_43d1a2e1d87b1d490dc0948c398e4f80___ @ 0x1800BB9E0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_43d1a2e1d87b1d490dc0948c398e4f80___ @ 0x1800BBAA0 (Windows--Internal--ComTaskPool--QueueTask__lambda_43d1a2e1d87b1d490dc0948c398e4f80___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002FB40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180245974 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_T.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80_____lambda_43d1a2e1d87b1d490dc0948c398e4f80___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  _OWORD *v5; // rbx
  _OWORD *v6; // rdi
  __int128 v7; // xmm1

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  v4 = 8LL;
  v5 = (_OWORD *)(a1 + 336);
  v6 = (_OWORD *)(a2 + 320);
  do
  {
    *v5 = *v6;
    v5[1] = v6[1];
    v5[2] = v6[2];
    v5[3] = v6[3];
    v5[4] = v6[4];
    v5[5] = v6[5];
    v5[6] = v6[6];
    v5 += 8;
    v7 = v6[7];
    v6 += 8;
    *(v5 - 1) = v7;
    --v4;
  }
  while ( v4 );
  *(_QWORD *)a1 = &off_1804523D8;
  return a1;
}
