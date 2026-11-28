/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800E916C
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800E64F4 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??1CKeyboardLayoutData@@QEAA@XZ @ 0x1800F6450 (--1CKeyboardLayoutData@@QEAA@XZ.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x1800F64AC (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData(_QWORD *a1)
{
  const unsigned __int16 *v2; // rdi
  int v3; // esi
  CKeyboardLayoutData *v4; // rax
  CKeyboardLayoutData *v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF
  _DWORD *v10; // [rsp+50h] [rbp+8h]

  v2 = (const unsigned __int16 *)(a1 + 25);
  if ( a1[28] >= 8uLL )
    v2 = *(const unsigned __int16 **)v2;
  v3 = -2147024882;
  v4 = (CKeyboardLayoutData *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_DWORD *)v4 + 12) = 1;
    *((_BYTE *)v4 + 52) = 0;
    v3 = CKeyboardLayoutData::Initialize(v4, v2);
    if ( v3 < 0 )
    {
      CKeyboardLayoutData::~CKeyboardLayoutData(v5);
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
      *(_QWORD *)v10 = &std::_Ref_count<CKeyboardLayoutData>::`vftable';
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
