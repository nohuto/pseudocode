/*
 * XREFs of ?Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z @ 0x1801025D0
 * Callers:
 *     SubmitIoRing @ 0x1801030B0 (SubmitIoRing.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::HRESULT_FROM_NTSTATUS @ 0x18010237C (_anonymous_namespace_--HRESULT_FROM_NTSTATUS.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::Submit(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, _DWORD *a5)
{
  int v5; // eax
  int v7; // edi
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ecx
  LARGE_INTEGER *p_Timeout; // r9
  __int64 v12; // rax
  NTSTATUS v13; // eax
  signed int v14; // eax
  unsigned int v15; // ebx
  int v17[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 == v5 )
  {
    v7 = 0;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 48);
    v9 = v5 - *(_DWORD *)a1;
    v7 = v9;
    v10 = *(_DWORD *)(v8 + 4);
    if ( v9 )
    {
      v10 += v9;
      do
      {
        ++*(_DWORD *)a1;
        --v9;
      }
      while ( v9 );
    }
    *(_DWORD *)(v8 + 4) = v10;
  }
  if ( a4 == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    v12 = a4;
    p_Timeout = &Timeout;
    Timeout.QuadPart = -10000 * v12;
  }
  v13 = NtSubmitIoRing(*(HANDLE *)(a1 + 8), 0, a3, p_Timeout);
  *(_OWORD *)v17 = *(_OWORD *)off_18024A5E0;
  v14 = anonymous_namespace_::HRESULT_FROM_NTSTATUS(v13, (__int64)v17);
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( a5 )
      *a5 = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE,
      (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
}
