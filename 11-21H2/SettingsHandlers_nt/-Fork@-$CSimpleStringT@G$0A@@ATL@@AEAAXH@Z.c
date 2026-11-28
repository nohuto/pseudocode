/*
 * XREFs of ?Fork@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1801F694C
 * Callers:
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1801F7A1C (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 * Callees:
 *     memcpy_s @ 0x18000FF34 (memcpy_s.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x1801F85C4 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::Fork(const void **a1, unsigned int a2)
{
  const void *v4; // r15
  _QWORD *v5; // rbx
  int v6; // esi
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, __int64); // rax
  __int64 v8; // rbp
  signed __int32 v9; // eax
  bool v10; // cc
  __int64 result; // rax

  v4 = *a1;
  v5 = (char *)*a1 - 24;
  v6 = *((_DWORD *)v5 + 2);
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 32LL))(*v5);
  v8 = (**v7)(v7, a2, 2LL);
  if ( !v8 )
    ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
  if ( v6 < (int)a2 )
    a2 = v6;
  memcpy_s((void *const)(v8 + 24), 2LL * (int)(a2 + 1), v4, 2LL * (int)(a2 + 1));
  *(_DWORD *)(v8 + 8) = v6;
  v9 = _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 4, 0xFFFFFFFF);
  v10 = v9 <= 1;
  result = (unsigned int)(v9 - 1);
  if ( v10 )
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v5 + 8LL))(*v5, v5);
  *a1 = (const void *)(v8 + 24);
  return result;
}
