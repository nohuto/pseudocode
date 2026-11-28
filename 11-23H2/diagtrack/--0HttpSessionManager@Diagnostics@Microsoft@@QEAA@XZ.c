/*
 * XREFs of ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E304C
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180194638 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800FF0A0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x180184974 (--0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::HttpSessionManager *__fastcall Microsoft::Diagnostics::HttpSessionManager::HttpSessionManager(
        Microsoft::Diagnostics::HttpSessionManager *this)
{
  size_t size_of; // rax
  _QWORD *v3; // rax
  BCRYPT_ALG_HANDLE *v5; // [rsp+48h] [rbp+10h]

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *(_QWORD *)this = v3;
  v5 = (BCRYPT_ALG_HANDLE *)operator new(0x88uLL);
  *(_OWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::CertPinCache>::`vftable';
  memset_0(v5 + 2, 0, 0x78uLL);
  Microsoft::Diagnostics::Sha256Hasher::Sha256Hasher(v5 + 2);
  v5[14] = 0LL;
  v5[15] = 0LL;
  v5[16] = 0LL;
  *((_QWORD *)this + 2) = v5 + 2;
  *((_QWORD *)this + 3) = v5;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 7LL;
  *((_WORD *)this + 24) = 0;
  return this;
}
