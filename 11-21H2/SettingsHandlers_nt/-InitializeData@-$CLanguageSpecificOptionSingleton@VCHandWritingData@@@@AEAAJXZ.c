/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1800E9004
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800E60FC (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1800F5F9C (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::InitializeData(_QWORD *a1)
{
  const unsigned __int16 *v2; // rdi
  int v3; // esi
  _WORD *v4; // rax
  void *v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h]
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v10; // [rsp+60h] [rbp+8h]

  v2 = (const unsigned __int16 *)(a1 + 25);
  if ( a1[28] >= 8uLL )
    v2 = *(const unsigned __int16 **)v2;
  v3 = -2147024882;
  v4 = operator new(0x808uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_BYTE *)v4 + 2048) = 0;
    *((_DWORD *)v4 + 513) = 0;
    *v4 = 0;
    v4[256] = 0;
    v4[512] = 0;
    v4[768] = 0;
    v3 = CHandWritingData::_Initialize((CHandWritingData *)v4, v2);
    if ( v3 < 0 )
    {
      operator delete(v5);
    }
    else
    {
      v7 = a1[23];
      a1[23] = 0LL;
      v8 = a1[24];
      a1[24] = 0LL;
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v7);
      v10 = operator new(0x18uLL);
      *(_OWORD *)v10 = 0LL;
      v10[2] = 1;
      v10[3] = 1;
      *(_QWORD *)v10 = &std::_Ref_count<CHandWritingData>::`vftable';
      *((_QWORD *)v10 + 2) = v5;
      v9 = 0LL;
      v7 = a1[23];
      a1[23] = v5;
      v8 = a1[24];
      a1[24] = v10;
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v7);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v9);
    }
  }
  return (unsigned int)v3;
}
