/*
 * XREFs of ?PopCompletion@um_io_ring@ioring_impl@@QEAA?AU?$pair@UIORING_CQE@@_N@utl@@XZ @ 0x1801347B0
 * Callers:
 *     PopIoRingCompletion @ 0x180135950 (PopIoRingCompletion.c)
 * Callees:
 *     ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x1801346DC (-HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV-$span@$$CBJ$0-0@utl@@@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::PopCompletion(__int64 a1, __int64 a2)
{
  int v4; // ecx
  _DWORD *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rbx
  signed int v10; // eax
  int *v11; // rcx
  __int128 v12; // xmm1
  int v13; // eax
  __int128 v14; // xmm0
  __int128 v16; // [rsp+20h] [rbp-30h] BYREF
  __int128 v17; // [rsp+30h] [rbp-20h]
  __int128 v18; // [rsp+40h] [rbp-10h]
  __int32 v19; // [rsp+60h] [rbp+10h] BYREF

  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 4LL);
  if ( **(_DWORD **)(a1 + 48) == v4 )
  {
    _InterlockedExchange(&v19, 0);
    v4 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 4LL);
  }
  v5 = *(_DWORD **)(a1 + 48);
  if ( *v5 == v4 )
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)&v18 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_BYTE *)(a2 + 24) = 0;
  }
  else
  {
    v6 = (unsigned int)(*v5 & *(_DWORD *)(a1 + 32));
    v16 = xmmword_180340E90;
    v7 = 3 * v6;
    v8 = *(_QWORD *)&v5[6 * v6 + 2];
    LODWORD(v6) = v5[6 * v6 + 4];
    v9 = *(_QWORD *)&v5[2 * v7 + 6];
    *(_QWORD *)&v17 = v8;
    v10 = ioring_impl::HRESULT_FROM_NTSTATUS(v6, (__int64)&v16);
    v11 = *(int **)(a1 + 48);
    *(_QWORD *)&v18 = v9;
    DWORD2(v17) = v10;
    v12 = v17;
    v13 = *v11 + 1;
    BYTE8(v18) = 1;
    *(_QWORD *)&v18 = v9;
    v14 = v18;
    *v11 = v13;
    *(_OWORD *)a2 = v12;
    *(_OWORD *)(a2 + 16) = v14;
  }
  return a2;
}
