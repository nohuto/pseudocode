/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBGI@Z @ 0x18003B8BC
 * Callers:
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x180120CD4 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 * Callees:
 *     memcpy_s_0 @ 0x180052358 (memcpy_s_0.c)
 *     _o___std_exception_copy_0 @ 0x18005EA22 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 *     WINRT_IMPL_GetProcessHeap @ 0x18005ED6E (WINRT_IMPL_GetProcessHeap.c)
 *     WINRT_IMPL_HeapAlloc @ 0x18005ED7A (WINRT_IMPL_HeapAlloc.c)
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, const unsigned __int16 *a2, unsigned int a3)
{
  char *v3; // rbx
  __int64 v4; // r14
  HANDLE ProcessHeap; // rax
  char *v8; // rax
  char *v9; // rsi
  const char *v11; // [rsp+20h] [rbp-40h] BYREF
  char v12; // [rsp+28h] [rbp-38h]
  int v13; // [rsp+29h] [rbp-37h]
  __int16 v14; // [rsp+2Dh] [rbp-33h]
  char v15; // [rsp+2Fh] [rbp-31h]
  void **pExceptionObject; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v18[3]; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = a3;
  if ( a3 )
  {
    if ( 2 * (unsigned __int64)a3 + 32 > 0xFFFFFFFF )
    {
      pExceptionObject = &std::exception::`vftable';
      v11 = "length";
      v12 = 1;
      v13 = 0;
      v14 = 0;
      v15 = 0;
      v17 = 0LL;
      o___std_exception_copy_0(&v11, &v17);
      pExceptionObject = &std::logic_error::`vftable';
      throw (std::invalid_argument *)&pExceptionObject;
    }
    ProcessHeap = WINRT_IMPL_GetProcessHeap();
    v8 = (char *)WINRT_IMPL_HeapAlloc(ProcessHeap, 0, 2 * v4 + 32);
    v9 = v8;
    if ( !v8 )
    {
      v18[2] = 0LL;
      v18[1] = "bad allocation";
      v18[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)v18;
    }
    *(_DWORD *)v8 = 0;
    *((_QWORD *)v8 + 2) = v8 + 28;
    *((_DWORD *)v8 + 1) = v4;
    _InterlockedExchange((volatile __int32 *)v8 + 6, 1);
    *(_WORD *)&v8[2 * v4 + 28] = 0;
    memcpy_s_0(v8 + 28, 2 * v4, a2, 2 * v4);
    v3 = v9;
  }
  *(_QWORD *)this = v3;
  return this;
}
