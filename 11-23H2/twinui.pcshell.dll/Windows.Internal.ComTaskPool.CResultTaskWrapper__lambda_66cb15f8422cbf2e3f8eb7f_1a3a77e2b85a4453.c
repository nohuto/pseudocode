/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_66cb15f8422cbf2e3f8eb7fe6565be68___::CResultTaskWrapper__lambda_66cb15f8422cbf2e3f8eb7fe6565be68_____lambda_66cb15f8422cbf2e3f8eb7fe6565be68___
 * Callers:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_66cb15f8422cbf2e3f8eb7fe6565be68___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_66cb15f8422cbf2e3f8eb7fe6565be68___::CResultTaskWrapper__lambda_66cb15f8422cbf2e3f8eb7fe6565be68_____lambda_66cb15f8422cbf2e3f8eb7fe6565be68___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // xmm0_8
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a3 + 16);
  v6 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)a1 = off_1807C5B58;
  result = a1;
  *(_QWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = a2;
  return result;
}
