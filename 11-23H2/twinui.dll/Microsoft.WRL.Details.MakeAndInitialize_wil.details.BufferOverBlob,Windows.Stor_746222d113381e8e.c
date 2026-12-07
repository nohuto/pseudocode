/*
 * XREFs of ??$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Details@WRL@Microsoft@@YAJPEAPEAUIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Z
 * Callers:
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage@Windows@@UIBufferByteAccess@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage@Windows@@UIBufferByteAccess@567@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0BufferOverBlob@details@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage@Windows@@UIBufferByteAccess@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::BufferOverBlob,Windows::Storage::Streams::IBuffer,bond::blob &>(
        _QWORD *a1,
        __int64 *a2)
{
  wil::details::BufferOverBlob *v4; // rax
  wil::details::BufferOverBlob *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  boost::detail::sp_counted_base *v9; // rcx
  unsigned int v10; // edi
  wil::details::BufferOverBlob *v11; // [rsp+40h] [rbp+8h] BYREF
  wil::details::BufferOverBlob *v12; // [rsp+50h] [rbp+18h]
  wil::details::BufferOverBlob *v13; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = (wil::details::BufferOverBlob *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  v12 = v4;
  if ( v4 )
  {
    v13 = v4;
    v6 = wil::details::BufferOverBlob::BufferOverBlob(v4);
    v11 = 0LL;
    v7 = *a2;
    v8 = a2[1];
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    }
    *((_QWORD *)v6 + 10) = v7;
    v9 = (boost::detail::sp_counted_base *)*((_QWORD *)v6 + 11);
    *((_QWORD *)v6 + 11) = v8;
    if ( v9 )
    {
      boost::detail::sp_counted_base::release(v9);
    }
    *((_QWORD *)v6 + 12) = a2[2];
    *((_DWORD *)v6 + 26) = *((_DWORD *)a2 + 6);
    v10 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>>(
            (__int64)v6,
            &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
            a1);
    if ( v6 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::Release((__int64)v6);
    }
    return v10;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v11);
    return 2147942414LL;
  }
}
