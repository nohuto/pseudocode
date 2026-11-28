/*
 * XREFs of ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800F2C74
 * Callers:
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012C3DC (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180033F40 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___ @ 0x1800F2E00 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_Microsoft--Diagnostics--C.c)
 *     ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F2E68 (-HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gs.c)
 *     ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800F2F5C (-IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802E5118 (--$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCert.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
        Microsoft::Diagnostics::CertPinCache *this,
        const struct _CERT_CONTEXT *a2)
{
  BYTE *pbCertEncoded; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  Microsoft::Diagnostics::CertPinCache *v8; // rcx
  char v9; // bl
  bool IsCertMicrosoftRoot; // di
  __int64 v12; // rax
  __int64 v13; // rcx
  char *v14; // r8
  __int64 v15; // rdx
  __int128 v16; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h]
  bool v18; // [rsp+38h] [rbp-28h]
  char *v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+70h] [rbp+10h] BYREF

  pbCertEncoded = a2->pbCertEncoded;
  gsl::details::extent_type<-1>::extent_type<-1>(&v16, a2->cbCertEncoded);
  v7 = v16;
  if ( (_QWORD)v16 == -1LL || !pbCertEncoded && (_QWORD)v16 )
  {
    do
    {
      v7 = _o_terminate(v6, v5);
      __debugbreak();
LABEL_15:
      ;
    }
    while ( v7 );
  }
  else
  {
    *((_QWORD *)&v16 + 1) = pbCertEncoded;
    if ( !pbCertEncoded )
      goto LABEL_15;
  }
  Microsoft::Diagnostics::Sha256Hasher::HashData(this, &v19, &v16);
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___(
    &v22,
    *((_QWORD *)this + 12),
    *((_QWORD *)this + 13),
    &v19);
  if ( v22 == *((_QWORD *)this + 13) )
  {
    IsCertMicrosoftRoot = Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(v8, a2);
    v12 = v21;
    v21 = 0LL;
    v13 = v20;
    v20 = 0LL;
    v14 = v19;
    v19 = 0LL;
    *(_QWORD *)&v16 = v14;
    *((_QWORD *)&v16 + 1) = v13;
    v17 = v12;
    v18 = IsCertMicrosoftRoot;
    v15 = *((_QWORD *)this + 13);
    if ( v15 == *((_QWORD *)this + 14) )
    {
      std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::_Emplace_reallocate<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        (char *)this + 96,
        v15,
        &v16);
    }
    else
    {
      v17 = 0LL;
      v16 = 0uLL;
      *(_QWORD *)v15 = v14;
      *(_QWORD *)(v15 + 8) = v13;
      *(_QWORD *)(v15 + 16) = v12;
      *(_BYTE *)(v15 + 24) = IsCertMicrosoftRoot;
      *((_QWORD *)this + 13) += 32LL;
    }
    std::vector<unsigned char>::_Tidy(&v16);
    if ( v19 )
      std::_Deallocate<16,0>(v19, v21 - (_QWORD)v19);
    return IsCertMicrosoftRoot;
  }
  else
  {
    v9 = *(_BYTE *)(v22 + 24);
    if ( v19 )
      std::_Deallocate<16,0>(v19, v21 - (_QWORD)v19);
    return v9;
  }
}
