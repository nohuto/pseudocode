/*
 * XREFs of ??1HostedAppContext@CPlaybackManager@@QEAA@XZ @ 0x18034DE88
 * Callers:
 *     ?_CallDeleter@?$_RefCountVtable@V?$_RefCountStored@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@$0A@@utl@@UEAAXXZ @ 0x18034E240 (-_CallDeleter@-$_RefCountVtable@V-$_RefCountStored@UHostedAppContext@CPlaybackManager@@V-$alloca.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800AAB94 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CPlaybackManager::HostedAppContext::~HostedAppContext(CPlaybackManager::HostedAppContext *this)
{
  char *v2; // rbx
  __int64 *v3; // rcx
  __int64 *v4; // rdx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 **v7; // rbx
  __int64 *v8; // rcx
  __int64 *v9; // rdx
  __int64 v10; // rax
  void *v11; // rcx

  v2 = (char *)this + 56;
  while ( 1 )
  {
    v3 = *(__int64 **)v2;
    if ( *(char **)v2 == v2 )
      break;
    v4 = (__int64 *)v3[1];
    v5 = *v3;
    *v4 = *v3;
    *(_QWORD *)(v5 + 8) = v4;
    operator delete(v3, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_QWORD *)v2 + 3) = 0LL;
  v6 = (void *)*((_QWORD *)v2 + 2);
  if ( v6 )
    operator delete(v6, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64 **)((char *)this + 16);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == (__int64 *)v7 )
      break;
    v9 = (__int64 *)v8[1];
    v10 = *v8;
    *v9 = *v8;
    *(_QWORD *)(v10 + 8) = v9;
    operator delete(v8, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_QWORD *)this + 5) = 0LL;
  v11 = (void *)*((_QWORD *)this + 4);
  if ( v11 )
    operator delete(v11, (const struct std::nothrow_t *)&std::nothrow);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)this);
}
