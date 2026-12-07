/*
 * XREFs of ?AnimationEnded@BamoCompObjectDiagnosticsRootProxy@@UEAAJI_KIIW4AnimationEndedReasonType@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?AnimationEnded@BamoCompObjectDiagnosticsRootProxyImpl@BamoImpl@@QEAAJI_KIIW4AnimationEndedReasonType@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 */

__int64 __fastcall BamoCompObjectDiagnosticsRootProxy::AnimationEnded(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9)
{
  __int64 v10; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::BamoImpl::BamoImplObject *v17; // [rsp+60h] [rbp+8h] BYREF

  v10 = a1;
  Microsoft::BamoImpl::InternalLock::InternalLock(
    &v17,
    *(struct Microsoft::BamoImpl::ConnectionIndirector **)(*(_QWORD *)(a1 + 24) + 24LL));
  LODWORD(v10) = BamoImpl::BamoCompObjectDiagnosticsRootProxyImpl::AnimationEnded(
                   v10 + 8,
                   a2,
                   a3,
                   (const char *)a4,
                   a5,
                   a6,
                   a7,
                   a8,
                   a9);
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v17, v13, v14, v15);
  return (unsigned int)v10;
}
