/*
 * XREFs of ?PopCompletion@um_io_ring@ioring_impl@@QEAA?AU?$pair@UIORING_CQE@@_N@utl@@XZ @ 0x180102424
 * Callers:
 *     PopIoRingCompletion @ 0x180102F40 (PopIoRingCompletion.c)
 * Callees:
 *     _anonymous_namespace_::HRESULT_FROM_NTSTATUS @ 0x18010237C (_anonymous_namespace_--HRESULT_FROM_NTSTATUS.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::PopCompletion(__int64 a1, __int64 a2)
{
  _DWORD *v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int128 v8; // [rsp+20h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-18h] BYREF

  v4 = *(_DWORD **)(a1 + 56);
  if ( *v4 == v4[1] )
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_BYTE *)(a2 + 24) = 0;
  }
  else
  {
    v5 = (unsigned int)(*v4 & *(_DWORD *)(a1 + 40));
    v9 = xmmword_180304898;
    v6 = *(_QWORD *)&v4[6 * v5 + 6];
    *(_QWORD *)&v8 = *(_QWORD *)&v4[6 * v5 + 2];
    DWORD2(v8) = anonymous_namespace_::HRESULT_FROM_NTSTATUS(v4[6 * v5 + 4], (__int64)&v9);
    ++**(_DWORD **)(a1 + 56);
    *(_OWORD *)a2 = v8;
    *(_BYTE *)(a2 + 24) = 1;
    *(_QWORD *)(a2 + 16) = v6;
  }
  return a2;
}
