/*
 * XREFs of ?GetContextForHostedApp@CPlaybackManager@@AEAAJPEBG_KAEAV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@Z @ 0x180063E04
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x180063A6C (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_Create@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$$V@?$_SharedAlloc@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@QEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@1@XZ @ 0x180064200 (--$_Create@V-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$$V@-$_SharedAlloc@UHostedApp.c)
 *     ??4?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800642D4 (--4-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800AAB94 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::GetContextForHostedApp(__int64 a1, const WCHAR *a2, void *a3, _QWORD *a4)
{
  _QWORD *i; // rbx
  __int64 v8; // r8
  volatile signed __int32 *v9; // rax
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rdi
  unsigned int v13; // r14d
  void **v15; // rbx
  __int64 v16; // rdx
  void *v17; // rcx
  unsigned __int64 v18; // r9
  int v19; // eax
  _QWORD *v20; // rax
  volatile signed __int32 *v21; // rcx
  __int64 v22; // rdx
  volatile signed __int32 *v23; // rbx
  volatile signed __int32 *v24; // rbx
  volatile signed __int32 *v25; // rbx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-30h]
  void **v27; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v28; // [rsp+38h] [rbp-18h]
  void *v29; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  for ( i = *(_QWORD **)(a1 + 312); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)-1LL )
    {
      v9 = 0LL;
      goto LABEL_14;
    }
    v8 = i[1];
    if ( *(void **)(v8 + 8) == a3 && CompareStringOrdinal(a2, -1, *(LPCWCH *)v8, -1, 1) == 2 )
      break;
  }
  v9 = (volatile signed __int32 *)i[2];
  v10 = i[1];
  if ( v9 )
    _InterlockedIncrement(v9 + 2);
  if ( v10 )
  {
    v11 = (volatile signed __int32 *)a4[1];
    v12 = 0LL;
    *a4 = v10;
    a4[1] = v9;
    if ( !v11 )
    {
LABEL_9:
      v13 = 0;
      goto LABEL_10;
    }
    if ( *((_QWORD *)v11 + 1) != 0x100000001LL )
    {
      if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) != 1 )
        goto LABEL_9;
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( *((_DWORD *)v11 + 3) != 1 && _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) != 1 )
        goto LABEL_9;
      goto LABEL_34;
    }
LABEL_33:
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
LABEL_34:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    goto LABEL_9;
  }
LABEL_14:
  v29 = 0LL;
  v12 = v9;
  utl::_SharedAlloc<CPlaybackManager::HostedAppContext,utl::allocator<int>,0>::_Create<utl::shared_ptr<CPlaybackManager::HostedAppContext>,>(
    &v29,
    &v27);
  if ( v29 )
    operator delete(v29, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v27;
  if ( v27 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v27,
      0LL);
    v18 = -1LL;
    do
      ++v18;
    while ( a2[v18] );
    v19 = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, (const unsigned __int16 *)a2, v18, bIgnoreCase, v15);
    v13 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x180,
        (int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
        (const char *)(unsigned int)v19);
      v22 = 415LL;
      goto LABEL_42;
    }
    v15[1] = a3;
    v20 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v20 )
    {
      v21 = v28;
      v20[1] = v15;
      v20[2] = v21;
      if ( v21 )
        _InterlockedIncrement(v21 + 2);
      *v20 = *(_QWORD *)(a1 + 312);
      *(_QWORD *)(a1 + 312) = v20;
      utl::shared_ptr<CPlaybackManager::HostedAppContext>::operator=(a4, &v27);
      if ( !v28 )
        goto LABEL_9;
      if ( *((_QWORD *)v28 + 1) != 0x100000001LL )
      {
        if ( _InterlockedExchangeAdd(v28 + 2, 0xFFFFFFFF) == 1 )
        {
          v23 = v28;
          (**(void (__fastcall ***)(volatile signed __int32 *))v28)(v28);
          if ( *((_DWORD *)v23 + 3) == 1 || _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
        }
        goto LABEL_9;
      }
      v11 = v28;
      goto LABEL_33;
    }
    v22 = 416LL;
  }
  else
  {
    v22 = 414LL;
  }
  v13 = -2147024882;
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
    (const char *)v13);
  if ( v28 )
  {
    if ( *((_QWORD *)v28 + 1) == 0x100000001LL )
    {
      v24 = v28;
      (**(void (__fastcall ***)(volatile signed __int32 *))v28)(v28);
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
    }
    else if ( _InterlockedExchangeAdd(v28 + 2, 0xFFFFFFFF) == 1 )
    {
      v25 = v28;
      (**(void (__fastcall ***)(volatile signed __int32 *))v28)(v28);
      if ( *((_DWORD *)v25 + 3) == 1 || _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
    }
  }
LABEL_10:
  if ( v12 )
  {
    if ( *((_QWORD *)v12 + 1) == 0x100000001LL )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    else if ( _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( *((_DWORD *)v12 + 3) == 1 || _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  return v13;
}
