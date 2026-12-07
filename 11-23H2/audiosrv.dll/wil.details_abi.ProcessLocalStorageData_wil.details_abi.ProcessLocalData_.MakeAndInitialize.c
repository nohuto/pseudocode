/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 * Callees:
 *     ??1?$unique_ptr@UtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??1SemaphoreValue@details_abi@wil@@QEAA@XZ
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        char *a1,
        _QWORD *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax
  void *v15; // rdx
  int v16[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v18; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78uLL);
  v18 = v6;
  v9 = v6;
  if ( v6 )
  {
    *(_OWORD *)v16 = 0LL;
    if ( (v6 & 3) != 0 )
    {
      wil::details::in1diag3::FailFastImmediate_Unexpected(v7);
    }
    v10 = wil::details_abi::SemaphoreValue::CreateFromValueInternal((wil::details **)v16, a1, v8, v6 >> 2);
    v11 = v10;
    if ( v10 >= 0 )
    {
      *(_DWORD *)v9 = 1;
      *(_QWORD *)(v9 + 8) = *a2;
      v12 = *(_QWORD *)v16;
      *a2 = 0LL;
      *(_QWORD *)v16 = 0LL;
      *(_QWORD *)(v9 + 16) = v12;
      v13 = *(_QWORD *)&v16[2];
      *(_QWORD *)&v16[2] = 0LL;
      *(_QWORD *)(v9 + 24) = v13;
      memset_0((void *)(v9 + 34), 0, 0x56uLL);
      *(_WORD *)(v9 + 32) = 88;
      *(_DWORD *)(v9 + 36) = 1;
      memset_0((void *)(v9 + 40), 0, 0x50uLL);
      result = 0LL;
      *a3 = v9;
      return result;
    }
    wil::details::in1diag3::Return_Hr(retaddr, 327LL, (__int64)"wil", (const char *)(unsigned int)v10);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)v16, v15);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 324LL, (__int64)"wil", (const char *)0x8007000ELL);
  }
  wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>::~unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>((void **)&v18);
  return v11;
}
