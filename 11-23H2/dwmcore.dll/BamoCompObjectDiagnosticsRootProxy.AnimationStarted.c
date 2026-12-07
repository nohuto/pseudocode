/*
 * XREFs of ?AnimationStarted@BamoCompObjectDiagnosticsRootProxy@@UEAAJI_KIIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?AnimationStarted@BamoCompObjectDiagnosticsRootProxyImpl@BamoImpl@@QEAAJI_KIIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 */

__int64 __fastcall BamoCompObjectDiagnosticsRootProxy::AnimationStarted(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        int a8)
{
  __int64 v9; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::BamoImpl::BamoImplObject *v16; // [rsp+50h] [rbp+8h] BYREF

  v9 = a1;
  Microsoft::BamoImpl::InternalLock::InternalLock(
    &v16,
    *(struct Microsoft::BamoImpl::ConnectionIndirector **)(*(_QWORD *)(a1 + 24) + 24LL));
  LODWORD(v9) = BamoImpl::BamoCompObjectDiagnosticsRootProxyImpl::AnimationStarted(
                  v9 + 8,
                  a2,
                  a3,
                  (const char *)a4,
                  a5,
                  a6,
                  a7,
                  a8);
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v16, v12, v13, v14);
  return (unsigned int)v9;
}
