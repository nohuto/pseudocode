/*
 * XREFs of ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1801399EC
 * Callers:
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139928 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180088A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___ @ 0x180139B20 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_Microsoft--Diagnostics--C.c)
 *     ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180139B88 (-HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gs.c)
 *     ??$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180139CCC (--$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCertHashAll.c)
 *     ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x180139D2C (-IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
        Microsoft::Diagnostics::CertPinCache *this,
        const struct _CERT_CONTEXT *a2)
{
  BYTE *pbCertEncoded; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  Microsoft::Diagnostics::CertPinCache *v7; // rcx
  char IsCertMicrosoftRoot; // bl
  unsigned __int128 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h]
  char v12; // [rsp+38h] [rbp-28h]
  char *v13; // [rsp+40h] [rbp-20h] BYREF
  __int128 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp+10h] BYREF

  pbCertEncoded = a2->pbCertEncoded;
  gsl::details::extent_type<-1>::extent_type<-1>(&v10, a2->cbCertEncoded);
  if ( (_QWORD)v10 == -1LL
    || !pbCertEncoded && (_QWORD)v10
    || (*((_QWORD *)&v10 + 1) = pbCertEncoded) == 0LL && (_QWORD)v10 )
  {
    _o_terminate(v6, v5);
    __debugbreak();
    JUMPOUT(0x180139B18LL);
  }
  Microsoft::Diagnostics::Sha256Hasher::HashData(this, &v13, &v10);
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___(
    &v15,
    *((_QWORD *)this + 12),
    *((_QWORD *)this + 13),
    &v13);
  if ( v15 == *((_QWORD *)this + 13) )
  {
    IsCertMicrosoftRoot = Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(v7, a2);
    v10 = __PAIR128__(v14, (unsigned __int64)v13);
    v11 = *((_QWORD *)&v14 + 1);
    v13 = 0LL;
    v14 = 0LL;
    v12 = IsCertMicrosoftRoot;
    std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::emplace_back<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
      (char *)this + 96,
      &v10);
    std::vector<unsigned char>::_Tidy((__int64)&v10);
  }
  else
  {
    IsCertMicrosoftRoot = *(_BYTE *)(v15 + 24);
  }
  if ( v13 )
    std::_Deallocate<16,0>(v13, *((_QWORD *)&v14 + 1) - (_QWORD)v13);
  return IsCertMicrosoftRoot;
}
