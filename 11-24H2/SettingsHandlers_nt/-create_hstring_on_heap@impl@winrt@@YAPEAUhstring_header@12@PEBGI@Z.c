/*
 * XREFs of ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z @ 0x18003C730
 * Callers:
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x18016B5B0 (-duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z.c)
 * Callees:
 *     memcpy_s_0 @ 0x180052358 (memcpy_s_0.c)
 *     _o___std_exception_copy_0 @ 0x18005EA22 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 *     WINRT_IMPL_GetProcessHeap @ 0x18005ED6E (WINRT_IMPL_GetProcessHeap.c)
 *     WINRT_IMPL_HeapAlloc @ 0x18005ED7A (WINRT_IMPL_HeapAlloc.c)
 */

struct winrt::impl::hstring_header *__fastcall winrt::impl::create_hstring_on_heap(
        winrt::impl *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  HANDLE ProcessHeap; // rax
  char *v6; // rax
  char *v7; // rsi
  const char *v8; // [rsp+20h] [rbp-38h] BYREF
  char v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+29h] [rbp-2Fh]
  __int16 v11; // [rsp+2Dh] [rbp-2Bh]
  char v12; // [rsp+2Fh] [rbp-29h]
  void **pExceptionObject; // [rsp+30h] [rbp-28h] BYREF
  __int128 v14; // [rsp+38h] [rbp-20h] BYREF

  v2 = (unsigned int)a2;
  if ( !(_DWORD)a2 )
    return 0LL;
  if ( 2 * (unsigned __int64)(unsigned int)a2 + 32 > 0xFFFFFFFF )
  {
    v9 = 1;
    pExceptionObject = &std::exception::`vftable';
    v8 = "length";
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v14 = 0LL;
    o___std_exception_copy_0(&v8, &v14);
    pExceptionObject = &std::logic_error::`vftable';
    throw (std::invalid_argument *)&pExceptionObject;
  }
  ProcessHeap = WINRT_IMPL_GetProcessHeap();
  v6 = (char *)WINRT_IMPL_HeapAlloc(ProcessHeap, 0, 2 * v2 + 32);
  v7 = v6;
  if ( !v6 )
  {
    *((_QWORD *)&v14 + 1) = 0LL;
    *(_QWORD *)&v14 = "bad allocation";
    pExceptionObject = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)&pExceptionObject;
  }
  *((_DWORD *)v6 + 1) = v2;
  *(_DWORD *)v6 = 0;
  *((_QWORD *)v6 + 2) = v6 + 28;
  _InterlockedExchange((volatile __int32 *)v6 + 6, 1);
  *(_WORD *)&v6[2 * v2 + 28] = 0;
  memcpy_s_0(v6 + 28, 2 * v2, this, 2 * v2);
  return (struct winrt::impl::hstring_header *)v7;
}
