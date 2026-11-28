/*
 * XREFs of ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180180E7C
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x180180A70 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18017D928 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x180180118 (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180181560 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetGlobalStringFromGameConfigStore(__int64 a1, __int64 a2, HSTRING *a3)
{
  unsigned __int16 *v5; // rbx
  int v6; // ecx
  unsigned __int16 **unique; // rax
  void *v8; // rcx
  unsigned int v9; // edi
  unsigned __int16 *v10; // rax
  int v11; // eax
  const char *v12; // r9
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  void *v15; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v16; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v17[128]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  memset_0(v17, 0, sizeof(v17));
  v14 = 256;
  v5 = 0LL;
  v16 = 0LL;
  Windows::Internal::String::Release(a3);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 *, unsigned int *))(**(_QWORD **)(a1 + 16) + 80LL))(
         *(_QWORD *)(a1 + 16),
         5LL,
         v17,
         &v14);
  if ( v6 == -2147024774 )
  {
    unique = (unsigned __int16 **)wil::make_unique_nothrow<unsigned short [0]>(&v15, (unsigned __int64)v14 >> 1);
    v5 = *unique;
    *unique = 0LL;
    v16 = v5;
    v8 = v15;
    v15 = 0LL;
    if ( v8 )
      operator delete[](v8);
    if ( !v5 )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x559,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)0x8007000ELL);
      v10 = 0LL;
      goto LABEL_14;
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, unsigned __int16 *, unsigned int *))(**(_QWORD **)(a1 + 16) + 80LL))(
           *(_QWORD *)(a1 + 16),
           5LL,
           v5,
           &v14) >= 0 )
    {
      v11 = Windows::Internal::String::Initialize((Windows::Internal::String *)a3, v5, v14);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x55D,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v11);
    }
    v10 = v5;
  }
  else
  {
    v10 = 0LL;
    if ( v6 >= 0 )
    {
      v12 = (const char *)(unsigned int)Windows::Internal::String::Initialize((Windows::Internal::String *)a3, v17, v14);
      v10 = 0LL;
      if ( (int)v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x562,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v12);
        v10 = 0LL;
      }
    }
  }
  v9 = 0;
LABEL_14:
  if ( v10 )
    operator delete[](v5);
  return v9;
}
