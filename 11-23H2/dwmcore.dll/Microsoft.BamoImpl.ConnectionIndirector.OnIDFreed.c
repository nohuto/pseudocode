/*
 * XREFs of ?OnIDFreed@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?Disconnect@BamoProxyImpl@BamoImpl@Microsoft@@QEAAX_N@Z
 */

__int64 __fastcall Microsoft::BamoImpl::ConnectionIndirector::OnIDFreed(
        Microsoft::BamoImpl::ConnectionIndirector *this,
        __int64 a2,
        __int64 a3,
        Microsoft::BamoImpl::BamoProxyImpl *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  Microsoft::BamoImpl::BamoImplObject *v9; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::BamoImpl::InternalLock::InternalLock(&v9, (Microsoft::BamoImpl::ConnectionIndirector *)((char *)this - 16));
  if ( a4 )
  {
    Microsoft::BamoImpl::BamoProxyImpl::Disconnect(a4, 0);
  }
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v9, v5, v6, v7);
  return 0LL;
}
