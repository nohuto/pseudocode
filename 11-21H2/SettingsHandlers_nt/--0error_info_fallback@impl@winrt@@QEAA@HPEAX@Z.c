/*
 * XREFs of ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z @ 0x18012A290
 * Callers:
 *     ?fallback_RoOriginateLanguageException@hresult_error@winrt@@CAHHPEAX0@Z @ 0x18012EEB0 (-fallback_RoOriginateLanguageException@hresult_error@winrt@@CAHHPEAX0@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x18000FE8A (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     WINRT_IMPL_GetProcessHeap @ 0x1800102D7 (WINRT_IMPL_GetProcessHeap.c)
 *     WINRT_IMPL_HeapFree @ 0x1800102E3 (WINRT_IMPL_HeapFree.c)
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x18012F25C (-message_from_hresult@impl@winrt@@YA-AUhstring@2@Uhresult@2@@Z.c)
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x18012F438 (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

winrt::impl::error_info_fallback *__fastcall winrt::impl::error_info_fallback::error_info_fallback(
        winrt::impl::error_info_fallback *this,
        __int64 a2,
        unsigned int *a3)
{
  unsigned int *v3; // rbx
  void **v5; // rcx
  __int64 v6; // rdi
  const void *v7; // rbp
  struct winrt::impl::shared_hstring_header *v8; // rax
  LPVOID *v9; // rax
  char v10; // di
  int v11; // ebp
  void *v12; // rbx
  int v13; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v15; // rax
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF
  int v18; // [rsp+48h] [rbp+10h]
  LPVOID v19; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  v18 = 0;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  v5 = &winrt::impl::error_info_fallback::`vftable'{for `winrt::impl::IErrorInfo'};
  *(_QWORD *)this = &winrt::impl::error_info_fallback::`vftable'{for `winrt::impl::IErrorInfo'};
  *((_QWORD *)this + 1) = &winrt::impl::error_info_fallback::`vftable'{for `winrt::impl::IRestrictedErrorInfo'};
  *((_DWORD *)this + 4) = a2;
  if ( !a3 )
  {
    v9 = (LPVOID *)winrt::impl::message_from_hresult(&lpMem);
    v10 = 2;
    v3 = (unsigned int *)*v9;
    goto LABEL_14;
  }
  if ( (*(_BYTE *)a3 & 1) != 0 )
  {
    v6 = a3[1];
    v7 = (const void *)*((_QWORD *)a3 + 2);
    if ( (_DWORD)v6 )
    {
      v8 = winrt::impl::precreate_hstring_on_heap((winrt::impl *)(unsigned int)v6, a2);
      v3 = (unsigned int *)v8;
      a3 = (unsigned int *)(2 * v6);
      v5 = (void **)((char *)v8 + 28);
      if ( 2 * v6 )
      {
        if ( v8 != (struct winrt::impl::shared_hstring_header *)-28LL )
        {
          if ( v7 )
          {
            memcpy_0(v5, v7, (size_t)a3);
            goto LABEL_12;
          }
          memset_0(v5, 0, (size_t)a3);
        }
        *(_DWORD *)_o__errno(v5, a2) = 22;
        invalid_parameter_noinfo();
      }
    }
    else
    {
      v3 = 0LL;
    }
  }
  else
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)a3 + 6, 1u);
  }
LABEL_12:
  v9 = &v19;
  v10 = 1;
LABEL_14:
  *v9 = 0LL;
  *((_QWORD *)this + 3) = v3;
  v11 = -1;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    v12 = lpMem;
    if ( lpMem )
    {
      v13 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 6);
      if ( v13 )
      {
        if ( v13 < 0 )
        {
          _o_terminate(v5, a2, a3);
          __debugbreak();
          goto LABEL_26;
        }
      }
      else
      {
        ProcessHeap = WINRT_IMPL_GetProcessHeap();
        WINRT_IMPL_HeapFree(ProcessHeap, 0, v12);
      }
      lpMem = 0LL;
    }
  }
  if ( (v10 & 1) == 0 || !v19 )
    goto LABEL_23;
  v11 = _InterlockedDecrement((volatile signed __int32 *)v19 + 6);
  if ( !v11 )
  {
    v15 = WINRT_IMPL_GetProcessHeap();
    WINRT_IMPL_HeapFree(v15, 0, v19);
    goto LABEL_23;
  }
LABEL_26:
  if ( v11 < 0 )
  {
    _o_terminate(v5, a2, a3);
    __debugbreak();
    JUMPOUT(0x18012A404LL);
  }
LABEL_23:
  *((_DWORD *)this + 8) = 1;
  return this;
}
