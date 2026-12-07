/*
 * XREFs of NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64_&_
 * Callers:
 *     ?AddSystemResourceRef@CBatch@DirectComposition@@QEAAJVResourceHandle@@@Z
 *     ?AllocateLocalSystemSid@@YAJPEAPEAX@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?GetWeakReferenceBase@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@PEAPEAVCWeakReferenceBase@2@@Z
 *     ?SetReferenceArrayProperty@CExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 *     ?SetReferenceProperty@CKeyframeAnimationMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     AllocAce
 *     AllocateWindowManagerSid
 *     CreateSecurityDescriptor
 *     FastGetProfileStringW
 *     InitCreateUserSubsystem
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_a6c9ad8a3ccccec93018e691c2ba1200___
 *     NtUserToUnicodeEx
 *     UserAllocDefaultCompositionSecurityDescriptor
 *     Win32AllocPoolWithQuotaZInit
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     <none>
 */

PVOID __fastcall NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64___(
        __int64 a1,
        __int64 a2,
        SIZE_T *a3)
{
  PVOID result; // rax

  result = ExAllocatePool2((POOL_FLAGS)(**(_QWORD **)a2 & 0xFFFFFFFFFFFFFFFCuLL | 1), *a3, **(_DWORD **)(a2 + 8));
  if ( result )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 112));
  }
  return result;
}
