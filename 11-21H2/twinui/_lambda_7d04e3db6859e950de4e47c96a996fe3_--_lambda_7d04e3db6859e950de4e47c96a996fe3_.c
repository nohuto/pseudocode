/*
 * XREFs of _lambda_7d04e3db6859e950de4e47c96a996fe3_::_lambda_7d04e3db6859e950de4e47c96a996fe3_ @ 0x18022E7FC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7d04e3db6859e950de4e47c96a996fe3___ @ 0x18022E544 (Windows--Internal--ComTaskPool--QueueTask__lambda_7d04e3db6859e950de4e47c96a996fe3___.c)
 * Callees:
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18022E898 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_T.c)
 */

struct wil::details::IFailureCallback *__fastcall lambda_7d04e3db6859e950de4e47c96a996fe3_::_lambda_7d04e3db6859e950de4e47c96a996fe3_(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  _OWORD *v5; // rbx
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(a1);
  v4 = 8LL;
  *(_QWORD *)a1 = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  v5 = (_OWORD *)(a2 + 320);
  v6 = (_OWORD *)((char *)a1 + 320);
  do
  {
    v7 = v5[1];
    *v6 = *v5;
    v8 = v5[2];
    v6[1] = v7;
    v9 = v5[3];
    v6[2] = v8;
    v10 = v5[4];
    v6[3] = v9;
    v11 = v5[5];
    v6[4] = v10;
    v12 = v5[6];
    v6[5] = v11;
    v13 = v5[7];
    v5 += 8;
    v6[6] = v12;
    v6 += 8;
    *(v6 - 1) = v13;
    --v4;
  }
  while ( v4 );
  return a1;
}
