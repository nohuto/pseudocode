/*
 * XREFs of ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800E1D1C
 * Callers:
 *     ??$marshal@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@@Z @ 0x1800DC594 (--$marshal@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA-AV-$com_p.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x1801BF528 (--$marshal@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1801BF684 (--$marshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_s.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800201C0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005CBAC (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800DBC58 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     ?AddRefCurrentModule@details@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800DDF3C (-AddRefCurrentModule@details@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUH.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage@Windows@@UIBufferByteAccess@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF480 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@St.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage@Windows@@UIBufferByteAccess@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DF6F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@S.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall wil::cloud_store::output_buffer_to_buffer(_QWORD *a1, __int64 a2)
{
  size_t v3; // r15
  __int64 v4; // rcx
  __int64 v5; // r8
  volatile signed __int32 *v6; // rax
  __int64 v7; // r12
  __int64 v8; // rbx
  unsigned int v9; // r14d
  __int64 i; // rax
  char *v11; // rsi
  unsigned int v12; // edi
  __int64 v13; // rax
  int v14; // edi
  int v15; // r14d
  const void *v16; // rdx
  char *v17; // rsi
  volatile signed __int32 *v18; // rdi
  __int64 *v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rbx
  int Interface; // edi
  __int64 v23; // rax
  volatile signed __int32 *v24; // rax
  char *v26; // [rsp+28h] [rbp-81h]
  volatile signed __int32 *v27; // [rsp+30h] [rbp-79h] BYREF
  char *v28; // [rsp+38h] [rbp-71h]
  int v29; // [rsp+40h] [rbp-69h]
  __int128 v30; // [rsp+48h] [rbp-61h] BYREF
  char *v31; // [rsp+58h] [rbp-51h]
  unsigned int v32; // [rsp+60h] [rbp-49h]
  char *v33; // [rsp+68h] [rbp-41h] BYREF
  volatile signed __int32 *v34; // [rsp+70h] [rbp-39h] BYREF
  void *v35; // [rsp+78h] [rbp-31h] BYREF
  volatile signed __int32 *v36; // [rsp+80h] [rbp-29h] BYREF
  __int64 v37; // [rsp+88h] [rbp-21h] BYREF
  volatile signed __int32 *v38; // [rsp+90h] [rbp-19h] BYREF
  void *Src; // [rsp+98h] [rbp-11h]
  int v40; // [rsp+A0h] [rbp-9h]
  __int64 v41; // [rsp+A8h] [rbp-1h]
  volatile signed __int32 *v42; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v3 = *(unsigned int *)(a2 + 28);
  v4 = *(unsigned int *)(a2 + 32);
  v5 = *(_QWORD *)(a2 + 8);
  v37 = v5;
  v6 = *(volatile signed __int32 **)(a2 + 16);
  v38 = v6;
  if ( v6 )
    _InterlockedIncrement(v6 + 2);
  Src = (void *)(v5 + v4);
  v40 = v3;
  v7 = *(_QWORD *)(a2 + 64);
  v8 = *(_QWORD *)(a2 + 56);
  v9 = 0;
  for ( i = v8; i != v7; i += 32LL )
    v9 += *(_DWORD *)(i + 24);
  if ( !v9 )
  {
    v30 = 0LL;
    v11 = 0LL;
    v12 = 0;
LABEL_8:
    v31 = v11;
    v32 = v12;
    goto LABEL_19;
  }
  v12 = *(_DWORD *)(v8 + 24);
  if ( v9 == v12 )
  {
    *(_QWORD *)&v30 = *(_QWORD *)v8;
    v13 = *(_QWORD *)(v8 + 8);
    *((_QWORD *)&v30 + 1) = v13;
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
      v12 = *(_DWORD *)(v8 + 24);
    }
    v11 = *(char **)(v8 + 16);
    goto LABEL_8;
  }
  sfl::allocate_array<char,std::allocator<char>>(&v33, a2, v9);
  v14 = 0;
  v11 = v33;
  while ( v8 != v7 )
  {
    memcpy_0(&v11[v14], *(const void **)(v8 + 16), *(unsigned int *)(v8 + 24));
    v14 += *(_DWORD *)(v8 + 24);
    v8 += 32LL;
  }
  *(_QWORD *)&v30 = v11;
  *((_QWORD *)&v30 + 1) = v34;
  if ( v34 )
  {
    _InterlockedIncrement(v34 + 2);
    v11 = v33;
  }
  v31 = v11;
  v12 = v9;
  v32 = v9;
  boost::detail::shared_count::~shared_count(&v34);
LABEL_19:
  if ( v12 && (_DWORD)v3 )
  {
    v15 = v12 + v3;
    sfl::allocate_array<char,std::allocator<char>>(&v35, a2, v12 + (unsigned int)v3);
    v16 = v11;
    v17 = (char *)v35;
    memcpy_0(v35, v16, v12);
    memcpy_0(&v17[v12], Src, v3);
    v26 = v17;
    v18 = v36;
    v27 = v36;
    if ( v36 )
    {
      _InterlockedIncrement(v36 + 2);
      v18 = v27;
      v17 = (char *)v35;
    }
    v28 = v17;
    v29 = v15;
    boost::detail::shared_count::~shared_count(&v36);
  }
  else
  {
    v19 = (__int64 *)&v30;
    if ( !v12 )
      v19 = &v37;
    v26 = (char *)*v19;
    v18 = (volatile signed __int32 *)v19[1];
    v27 = v18;
    if ( v18 )
    {
      _InterlockedIncrement(v18 + 2);
      v18 = v27;
    }
    v17 = (char *)v19[2];
    v28 = v17;
    v15 = *((_DWORD *)v19 + 6);
    v29 = v15;
  }
  boost::detail::shared_count::~shared_count((volatile signed __int32 **)&v30 + 1);
  boost::detail::shared_count::~shared_count(&v38);
  *a1 = 0LL;
  v20 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = (__int64)v20;
  if ( v20 )
  {
    v20[2] = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v20 + 3));
    *(_QWORD *)(v21 + 64) = 1LL;
    *(_QWORD *)v21 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Storage::Streams::IBuffer'};
    *(_QWORD *)(v21 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>'};
    *(_QWORD *)(v21 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Storage::Streams::IBufferByteAccess'};
    *(_QWORD *)(v21 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v21 = &wil::details::BufferOverBlob::`vftable'{for `Windows::Storage::Streams::IBuffer'};
    *(_QWORD *)(v21 + 8) = &wil::details::BufferOverBlob::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>'};
    *(_QWORD *)(v21 + 16) = &wil::details::BufferOverBlob::`vftable'{for `Windows::Storage::Streams::IBufferByteAccess'};
    *(_QWORD *)(v21 + 24) = &wil::details::BufferOverBlob::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    wil::details::AddRefCurrentModule((_QWORD *)(v21 + 72));
    *(_QWORD *)(v21 + 80) = 0LL;
    *(_QWORD *)(v21 + 88) = 0LL;
    *(_QWORD *)(v21 + 96) = 0LL;
    *(_DWORD *)(v21 + 104) = 0;
    v23 = 0LL;
    if ( v18 )
    {
      _InterlockedIncrement(v18 + 2);
      v23 = *(_QWORD *)(v21 + 80);
      v15 = v29;
      v17 = v28;
      v18 = v27;
    }
    v41 = v23;
    *(_QWORD *)(v21 + 80) = v26;
    v24 = *(volatile signed __int32 **)(v21 + 88);
    *(_QWORD *)(v21 + 88) = v18;
    v42 = v24;
    boost::detail::shared_count::~shared_count(&v42);
    *(_QWORD *)(v21 + 96) = v17;
    *(_DWORD *)(v21 + 104) = v15;
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::QueryInterface(
                  v21,
                  &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
                  a1);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)v21);
  }
  else
  {
    Interface = -2147024882;
  }
  if ( Interface < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1575LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)Interface,
      15);
  boost::detail::shared_count::~shared_count(&v27);
  return a1;
}
