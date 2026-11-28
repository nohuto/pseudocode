/*
 * XREFs of ?Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z @ 0x180134A18
 * Callers:
 *     SubmitIoRing @ 0x180135B70 (SubmitIoRing.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x1801346DC (-HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV-$span@$$CBJ$0-0@utl@@@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::Submit(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, _DWORD *a5)
{
  int v5; // edx
  int v7; // eax
  int v9; // edi
  __int64 v10; // r8
  int v11; // eax
  int v12; // ecx
  LARGE_INTEGER *p_Timeout; // r9
  __int64 v14; // rax
  NTSTATUS v15; // eax
  signed int v16; // eax
  unsigned int v17; // ebx
  int v19[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 92);
  v7 = *(_DWORD *)(a1 + 96);
  if ( v5 == v7 )
  {
    v9 = 0;
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 40);
    v11 = v7 - v5;
    v9 = v11;
    v12 = *(_DWORD *)(v10 + 4);
    if ( v11 )
    {
      v12 += v11;
      do
      {
        ++v5;
        --v11;
      }
      while ( v11 );
      *(_DWORD *)(a1 + 92) = v5;
    }
    *(_DWORD *)(v10 + 4) = v12;
  }
  if ( a4 == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    v14 = a4;
    p_Timeout = &Timeout;
    Timeout.QuadPart = -10000 * v14;
  }
  v15 = NtSubmitIoRing(*(HANDLE *)a1, 0, a3, p_Timeout);
  *(_QWORD *)&v19[2] = 4LL;
  *(_QWORD *)v19 = &unk_180340E70;
  v16 = ioring_impl::HRESULT_FROM_NTSTATUS(v15, (__int64)v19);
  v17 = v16;
  if ( v16 >= 0 )
  {
    if ( a5 )
      *a5 = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF8,
      (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
      (const char *)(unsigned int)v16);
    return v17;
  }
}
