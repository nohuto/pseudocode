/*
 * XREFs of ?Dispose@BamoPrincipalImpl@BamoImpl@Microsoft@@AEAAXXZ
 * Callers:
 *     ?TryDisposeAndNotifyRemoteProxies@BamoPrincipalImpl@BamoImpl@Microsoft@@AEAA_NXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?DisableLockDrops@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?EnableLockDrops@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?FreePrincipalItem@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall Microsoft::BamoImpl::BamoPrincipalImpl::Dispose(
        Microsoft::BamoImpl::BamoPrincipalImpl *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::BamoImpl::BaseBamoConnectionImpl *v5; // rsi
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 i; // rax
  __int64 v10; // r9
  __int64 j; // rcx
  _QWORD *v12; // rdi
  _QWORD *v13; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(*((_QWORD *)this + 2) + 32LL);
  Microsoft::BamoImpl::BaseBamoConnectionImpl::DisableLockDrops(v5, a2, a3, a4);
  v8 = *((unsigned int *)this + 6);
  *((_DWORD *)this + 6) = 0;
  if ( *((_QWORD *)v5 + 8) && (_DWORD)v8 )
  {
    Microsoft::BamoImpl::BaseBamoConnectionImpl::FreePrincipalItem(v5, v8);
  }
  for ( i = *((_QWORD *)this + 4); i; i = *(_QWORD *)(i + 40) )
  {
    v10 = *(_QWORD *)(i + 32);
    v8 = 0LL;
    for ( j = *(_QWORD *)(v10 + 56); j; j = *(_QWORD *)(j + 48) )
    {
      if ( j == i )
      {
        v6 = *(_QWORD *)(i + 48);
        if ( v8 )
        {
          *(_QWORD *)(v8 + 48) = v6;
        }
        else
        {
          *(_QWORD *)(v10 + 56) = v6;
        }
        *(_QWORD *)(i + 48) = 0LL;
        break;
      }
      v8 = j;
    }
    v7 = (const char *)retaddr;
    if ( !j )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        257LL,
        (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoPeer.inl",
        (const char *)retaddr);
    }
    *(_QWORD *)(i + 24) = 0LL;
    *(_BYTE *)(i + 56) = 0;
  }
  v12 = (_QWORD *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  Microsoft::BamoImpl::BaseBamoConnectionImpl::EnableLockDrops(v5, v8, v6, v7);
  if ( v12 )
  {
    do
    {
      v13 = (_QWORD *)v12[5];
      v12[5] = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
      v12 = v13;
    }
    while ( v13 );
  }
}
