/*
 * XREFs of ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1801812C0
 * Callers:
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x1800603F0 (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString.c)
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x180180A70 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180061BA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18017D928 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x180180118 (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180181560 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18018254C (-TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetStringFromGameConfigStore(__int64 a1, _OWORD *a2, unsigned int a3, HSTRING *a4)
{
  unsigned __int16 *v8; // rbx
  __int64 *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // r8d
  unsigned __int16 **unique; // rax
  HSTRING v14; // rcx
  unsigned int v15; // esi
  __int64 *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  HSTRING v21; // rdi
  int v22; // eax
  int v23; // eax
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v26; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v28[128]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  memset_0(v28, 0, sizeof(v28));
  v25 = 256;
  v8 = 0LL;
  v26 = 0LL;
  Windows::Internal::String::Release(a4);
  v9 = *(__int64 **)(a1 + 16);
  v10 = *v9;
  *(_OWORD *)string = *a2;
  v11 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *, _QWORD, unsigned __int16 *, int *))(v10 + 64))(
          v9,
          string,
          a3,
          v28,
          &v25);
  v12 = (unsigned int)v25 >> 1;
  v25 = 2 * ((unsigned int)v25 >> 1);
  if ( v11 != -2147024774 )
  {
    if ( v11 < 0 )
      goto LABEL_13;
    v18 = Windows::Internal::String::Initialize((Windows::Internal::String *)a4, v28, v12);
    v19 = retaddr;
    if ( v18 >= 0 )
      goto LABEL_13;
    v20 = 1337LL;
    goto LABEL_12;
  }
  unique = (unsigned __int16 **)wil::make_unique_nothrow<unsigned short [0]>(string, v12);
  v8 = *unique;
  *unique = 0LL;
  v26 = (HSTRING)v8;
  v14 = string[0];
  string[0] = 0LL;
  if ( v14 )
    operator delete[](v14);
  if ( !v8 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52F,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_24;
  }
  v16 = *(__int64 **)(a1 + 16);
  v17 = *v16;
  *(_OWORD *)string = *a2;
  if ( (*(int (__fastcall **)(__int64 *, HSTRING *, _QWORD, unsigned __int16 *, int *))(v17 + 64))(
         v16,
         string,
         a3,
         v8,
         &v25) >= 0 )
  {
    v18 = Windows::Internal::String::Initialize((Windows::Internal::String *)a4, v8, (unsigned int)v25 >> 1);
    v19 = retaddr;
    if ( v18 < 0 )
    {
      v20 = 1332LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        v19,
        (void *)v20,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v18);
    }
  }
LABEL_13:
  string[0] = 0LL;
  v21 = 0LL;
  v26 = 0LL;
  v22 = Windows::Internal::String::Initialize((Windows::Internal::String *)string, &word_18049BD7C, 1u);
  v15 = v22;
  if ( v22 >= 0 )
  {
    if ( (int)Windows::Internal::String::TrimEnd(
                (Windows::Internal::String *)a4,
                (const struct Windows::Internal::String *)string,
                (struct Windows::Internal::String *)&v26) < 0
      || (v23 = Windows::Internal::String::Initialize(a4, &v26), v15 = v23, v23 >= 0) )
    {
      v15 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x546,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v23);
    }
    v21 = v26;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x542,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v22);
  }
  if ( v21 )
    WindowsDeleteString(v21);
  if ( string[0] )
    WindowsDeleteString(string[0]);
LABEL_24:
  if ( v8 )
    operator delete[](v8);
  return v15;
}
