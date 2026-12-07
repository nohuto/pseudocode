/*
 * XREFs of ?DisconnectAllObjects@BaseBamoConnectionImpl@BamoImpl@Microsoft@@AEAAXPEAPEAUIMessageConversation@@PEAPEAVBaseBamoPeerImpl@23@PEAPEAVBamoStubImpl@23@PEAV?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@PEAV?$vector@PEAVBamoProxyImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoProxyImpl@BamoImpl@Microsoft@@@std@@@8@@Z
 * Callers:
 *     ?Leave@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?DisableLockDrops@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?EnableLockDrops@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnDisconnected@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEAAX_NPEAV?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@PEAPEAVBamoStubImpl@23@2@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall Microsoft::BamoImpl::BaseBamoConnectionImpl::DisconnectAllObjects(
        struct Microsoft::BamoImpl::ConnectionIndirector **this,
        struct Microsoft::BamoImpl::ConnectionIndirector **a2,
        struct Microsoft::BamoImpl::ConnectionIndirector **a3,
        _QWORD *a4,
        __int64 a5)
{
  struct Microsoft::BamoImpl::ConnectionIndirector *v9; // rcx
  struct Microsoft::BamoImpl::ConnectionIndirector *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rbx
  __int64 i; // rdi
  struct Microsoft::BamoImpl::ConnectionIndirector *v19; // rcx
  int v20; // eax
  struct Microsoft::BamoImpl::ConnectionIndirector *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v26; // [rsp+70h] [rbp+8h] BYREF
  __int64 v27; // [rsp+78h] [rbp+10h] BYREF
  Microsoft::BamoImpl::BamoImplObject *v28; // [rsp+80h] [rbp+18h] BYREF

  Microsoft::BamoImpl::InternalLock::InternalLock(&v28, this[12]);
  v9 = this[8];
  *a2 = v9;
  (*(void (__fastcall **)(struct Microsoft::BamoImpl::ConnectionIndirector *))(*(_QWORD *)v9 + 8LL))(v9);
  v10 = this[14];
  *a4 = 0LL;
  *a3 = v10;
  Microsoft::BamoImpl::BaseBamoConnectionImpl::DisableLockDrops(
    (Microsoft::BamoImpl::BaseBamoConnectionImpl *)this,
    v11,
    v12,
    v13);
  v17 = (__int64)this[14];
  for ( i = 0LL; v17; i = v27 )
  {
    v19 = this[8];
    this[14] = *(struct Microsoft::BamoImpl::ConnectionIndirector **)(v17 + 64);
    LOBYTE(v16) = 1;
    v20 = (*(__int64 (__fastcall **)(struct Microsoft::BamoImpl::ConnectionIndirector *, _QWORD, _QWORD, const char *))(*(_QWORD *)v19 + 72LL))(
            v19,
            *(unsigned int *)(v17 + 36),
            0LL,
            v16);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        985LL,
        (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v20,
        (int)Microsoft::BamoImpl::BaseBamoConnectionImpl::DisconnectProxyAtShutdown);
    }
    Microsoft::BamoImpl::BaseBamoPeerImpl::OnDisconnected(v17, 1, a5, (char *)&v26, &v27);
    if ( *a4 )
    {
      *(_QWORD *)(i + 48) = v26;
    }
    else
    {
      *a4 = v26;
    }
    v17 = (__int64)this[14];
  }
  v21 = this[8];
  this[8] = 0LL;
  if ( v21 )
  {
    (*(void (__fastcall **)(struct Microsoft::BamoImpl::ConnectionIndirector *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  Microsoft::BamoImpl::BaseBamoConnectionImpl::EnableLockDrops(
    (Microsoft::BamoImpl::BaseBamoConnectionImpl *)this,
    v14,
    v15,
    v16);
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v28, v22, v23, v24);
}
