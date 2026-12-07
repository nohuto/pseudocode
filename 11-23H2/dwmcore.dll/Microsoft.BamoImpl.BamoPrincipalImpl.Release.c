/*
 * XREFs of ?Release@BamoPrincipalImpl@BamoImpl@Microsoft@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?Release@BamoImplObject@BamoImpl@Microsoft@@UEAAKXZ
 *     ?TryDisposeAndNotifyRemoteProxies@BamoPrincipalImpl@BamoImpl@Microsoft@@AEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::BamoImpl::BamoPrincipalImpl::Release(
        struct Microsoft::BamoImpl::ConnectionIndirector **this)
{
  bool v2; // di
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned int v7; // esi
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v11; // rax
  Microsoft::BamoImpl::BamoImplObject *v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  Microsoft::BamoImpl::InternalLock::InternalLock(&v12, this[2]);
  v7 = Microsoft::BamoImpl::BamoImplObject::Release((Microsoft::BamoImpl::BamoImplObject *)this, v3, v4, v5);
  if ( !v7 )
  {
    v2 = Microsoft::BamoImpl::BamoPrincipalImpl::TryDisposeAndNotifyRemoteProxies(
           (Microsoft::BamoImpl::BamoPrincipalImpl *)this,
           v6,
           v8,
           v9);
  }
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v12, v6, v8, v9);
  if ( v2 )
  {
    v11 = (*((__int64 (__fastcall **)(struct Microsoft::BamoImpl::ConnectionIndirector **))*this + 7))(this);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 1LL);
    }
  }
  return v7;
}
