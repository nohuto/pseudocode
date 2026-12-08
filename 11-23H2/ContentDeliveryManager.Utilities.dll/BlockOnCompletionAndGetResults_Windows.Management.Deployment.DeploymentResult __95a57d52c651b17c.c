/*
 * XREFs of ??$BlockOnCompletionAndGetResults@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@UIDeploymentResult@234@@@YAJPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIDeploymentResult@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z
 * Callers:
 *     ??R_lambda_5e13a8fad462a1a8d4c2d3d0e04520fb_@@QEBA@XZ
 * Callees:
 *     ??$WaitForCompletion@U?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@U?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@@@YAJPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BlockOnCompletionAndGetResults<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress,Windows::Management::Deployment::IDeploymentResult>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  int v4; // edx
  __int64 v5; // r8
  __int64 result; // rax

  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)a2);
  result = WaitForCompletion<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>>(
             a1,
             v4,
             v5);
  if ( (int)result >= 0 )
  {
    return ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*a1)[10])(a1, a2);
  }
  return result;
}
