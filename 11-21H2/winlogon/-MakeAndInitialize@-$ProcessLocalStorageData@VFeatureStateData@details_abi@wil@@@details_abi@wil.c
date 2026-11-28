/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x140030F3C
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x140030CE4 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x1400096F4 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x14001EA5C (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x1400310D0 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031F70 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x140038F10 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x140062294 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  bool v8; // r8
  char *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  wil::details *v12; // rbp
  wil::details *v13; // rsi
  char *v14; // rdi
  void *v15; // rdx
  char *v16; // rax
  int v18[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x130uLL);
  v9 = (char *)v6;
  if ( v6 )
  {
    *(_OWORD *)v18 = 0LL;
    if ( (v6 & 3) != 0 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v7);
    v10 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)v18,
            a1,
            v8,
            v6 >> 2);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (unsigned int)"wil",
        (const char *)(unsigned int)v10,
        v18[0]);
      v12 = *(wil::details **)&v18[2];
      v13 = *(wil::details **)v18;
    }
    else
    {
      *(_DWORD *)v9 = 1;
      *((_QWORD *)v9 + 1) = *a2;
      *a2 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      *((_QWORD *)v9 + 2) = *(_QWORD *)v18;
      *((_QWORD *)v9 + 3) = *(_QWORD *)&v18[2];
      memset_0(v9 + 40, 0, 0x108uLL);
      *((_QWORD *)v9 + 4) = 0LL;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v9 + 40));
      v14 = v9 + 232;
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v9 + 232), 0, 0);
      *((_QWORD *)v9 + 34) = 0LL;
      v16 = v9;
      *((_QWORD *)v9 + 35) = 0LL;
      v9 = 0LL;
      *((_QWORD *)v14 + 7) = 0LL;
      *((_QWORD *)v14 + 8) = 0LL;
      v11 = 0;
      *a3 = v16;
    }
    if ( v12 )
      wil::details::CloseHandle(v12, v15);
    if ( v13 )
      wil::details::CloseHandle(v13, v15);
    if ( v9 )
      MemoryFree(v9);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x142, (unsigned int)"wil", (const char *)0x8007000ELL, v18[0]);
  }
  return v11;
}
