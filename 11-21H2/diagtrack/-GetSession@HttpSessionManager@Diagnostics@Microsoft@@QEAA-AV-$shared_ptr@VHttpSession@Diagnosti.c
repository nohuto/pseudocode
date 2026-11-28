/*
 * XREFs of ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x1800FECB8
 * Callers:
 *     _lambda_773e7327a89b067f23058d22c168d4ca_::operator() @ 0x1800FA220 (_lambda_773e7327a89b067f23058d22c168d4ca_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??$_Construct_in_place@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@std@@YAXAEAVHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@Z @ 0x1800FD5A4 (--$_Construct_in_place@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpT.c)
 *     ??$_Emplace@AEAV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@_N@1@AEAV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@$$QEAV?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x1800FEEF0 (--$_Emplace@AEAV-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V-$vector@V-$shared_ptr@V.c)
 *     ??8ProxyOptions@Diagnostics@Microsoft@@QEBA_NAEBV012@@Z @ 0x1800FF1B0 (--8ProxyOptions@Diagnostics@Microsoft@@QEBA_NAEBV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *Microsoft::Diagnostics::HttpSessionManager::GetSession(__int64 ***a1, _QWORD *a2, __int64 a3, ...)
{
  __int64 v3; // r15
  __int64 *v7; // rbx
  __int64 v9; // r14
  __int64 *v10; // rax
  __int64 *i; // rax
  char *v12; // [rsp+20h] [rbp-40h] BYREF
  _DWORD *v13; // [rsp+28h] [rbp-38h]
  _BYTE v14[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  _DWORD *v17; // [rsp+A0h] [rbp+40h]
  __int64 v18; // [rsp+B8h] [rbp+58h] BYREF
  va_list va; // [rsp+B8h] [rbp+58h]
  va_list va1; // [rsp+C0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  v3 = v18;
  v7 = **a1;
  while ( 1 )
  {
    if ( *((_BYTE *)v7 + 25) )
    {
      v17 = operator new(0x98uLL);
      *(_OWORD *)v17 = 0LL;
      v17[2] = 1;
      v17[3] = 1;
      *(_QWORD *)v17 = &std::_Ref_count_obj2<Microsoft::Diagnostics::HttpSession>::`vftable';
      std::_Construct_in_place<Microsoft::Diagnostics::HttpSession,Microsoft::Diagnostics::ProxyOptions const &,unsigned __int64 &,Microsoft::Diagnostics::HttpTimeouts * &>(
        (__int64)(v17 + 4),
        a3,
        (__int64 *)va,
        (__int64 *)va1);
      v12 = (char *)(v17 + 4);
      v13 = v17;
      v15 = 0LL;
      v16 = 0LL;
      std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::_Emplace<std::shared_ptr<Microsoft::Diagnostics::HttpSession> &,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>(
        a1,
        v14,
        &v12,
        &v15);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)&v15);
      *a2 = v12;
      a2[1] = v13;
      return a2;
    }
    v9 = v7[4];
    if ( (unsigned __int8)Microsoft::Diagnostics::ProxyOptions::operator==(v9, a3) )
    {
      if ( *(_QWORD *)(v9 + 112) == v3 )
        break;
    }
    v10 = (__int64 *)v7[2];
    if ( *((_BYTE *)v10 + 25) )
    {
      for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v7 = i;
      v7 = i;
    }
    else
    {
      do
      {
        v7 = v10;
        v10 = (__int64 *)*v10;
      }
      while ( !*((_BYTE *)v10 + 25) );
    }
  }
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    a2,
    v7 + 4);
  return a2;
}
