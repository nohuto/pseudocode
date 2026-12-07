/*
 * XREFs of ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z
 *     ??_V@YAXPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z
 *     ?Release@String@Internal@Windows@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetGlobalStringFromGameConfigStore(__int64 a1, __int64 a2, HSTRING *a3)
{
  unsigned __int16 *v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  unsigned __int16 **unique; // rax
  void *v9; // rcx
  unsigned int v10; // edi
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  void *Block; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v18[128]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  memset_0(v18, 0, sizeof(v18));
  v15 = 256;
  v5 = 0LL;
  v17 = 0LL;
  Windows::Internal::String::Release(a3);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 *, unsigned int *))(**(_QWORD **)(a1 + 16) + 80LL))(
         *(_QWORD *)(a1 + 16),
         5LL,
         v18,
         &v15);
  if ( v6 != -2147024774 )
  {
    if ( v6 < 0 )
    {
      goto LABEL_13;
    }
    v11 = Windows::Internal::String::Initialize(a3, v18, v15);
    v12 = retaddr;
    if ( v11 >= 0 )
    {
      goto LABEL_13;
    }
    v13 = 1446LL;
    goto LABEL_12;
  }
  unique = (unsigned __int16 **)wil::make_unique_nothrow<unsigned short [0]>(&Block, (unsigned __int64)v15 >> 1, v7);
  v5 = *unique;
  *unique = 0LL;
  v17 = v5;
  v9 = Block;
  Block = 0LL;
  if ( v9 )
  {
    operator delete[](v9);
  }
  if ( !v5 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1437LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_14;
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, unsigned __int16 *, unsigned int *))(**(_QWORD **)(a1 + 16) + 80LL))(
         *(_QWORD *)(a1 + 16),
         5LL,
         v5,
         &v15) >= 0 )
  {
    v11 = Windows::Internal::String::Initialize(a3, v5, v15);
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 1441LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        v12,
        v13,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v11);
    }
  }
LABEL_13:
  v10 = 0;
LABEL_14:
  if ( v5 )
  {
    operator delete[](v5);
  }
  return v10;
}
