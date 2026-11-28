/*
 * XREFs of ??$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Details@WRL@Microsoft@@YAJPEAPEAUIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Z @ 0x1803E40A0
 * Callers:
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1803E8BF0 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage@Windows@@UIBufferByteAccess@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18010A3B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuf_ea_18010A3B0.c)
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802A0B00 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage@Windows@@UIBufferByteAccess@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage@Windows@@UIBufferByteAccess@567@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803E3478 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@.c)
 *     ??0BufferOverBlob@details@wil@@QEAA@XZ @ 0x1803E6E48 (--0BufferOverBlob@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::BufferOverBlob,Windows::Storage::Streams::IBuffer,bond::blob &>(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  boost::detail::sp_counted_base *v9; // rcx
  unsigned int v10; // edi
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  void *v12; // [rsp+50h] [rbp+18h]
  void *v13; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  v12 = v4;
  if ( v4 )
  {
    v13 = v4;
    v6 = wil::details::BufferOverBlob::BufferOverBlob((wil::details::BufferOverBlob *)v4);
    v11 = 0LL;
    v7 = *a2;
    v8 = a2[1];
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    *(_QWORD *)(v6 + 80) = v7;
    v9 = *(boost::detail::sp_counted_base **)(v6 + 88);
    *(_QWORD *)(v6 + 88) = v8;
    if ( v9 )
      boost::detail::sp_counted_base::release(v9);
    *(_QWORD *)(v6 + 96) = a2[2];
    *(_DWORD *)(v6 + 104) = *((_DWORD *)a2 + 6);
    v10 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>>(
            v6,
            &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
            a1);
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::Release(v6);
    return v10;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v11);
    return 2147942414LL;
  }
}
