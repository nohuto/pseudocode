/*
 * XREFs of PerfpCreateInstance @ 0x180073160
 * Callers:
 *     PerfCreateInstance @ 0x1800730D0 (PerfCreateInstance.c)
 * Callees:
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall PerfpCreateInstance(_QWORD *a1, __int64 a2, _WORD *a3, int a4)
{
  unsigned __int64 v4; // rax
  size_t v9; // rbp
  unsigned int v10; // eax
  unsigned int v11; // edi
  char *v12; // rax
  char *v13; // rbx
  __int128 v14; // xmm0
  unsigned int v15; // edi
  char **v16; // rcx
  BOOLEAN NewElement[8]; // [rsp+20h] [rbp-38h] BYREF
  char *Buffer; // [rsp+28h] [rbp-30h] BYREF

  v4 = -1LL;
  do
    ++v4;
  while ( a3[v4] );
  if ( v4 > 0x7FFFFFFB )
    return 534LL;
  v9 = 2 * v4 + 2;
  v10 = *(_DWORD *)(a2 + 184);
  v11 = (v9 + v10 + 7) & 0xFFFFFFF8;
  if ( v11 < v10 )
    return 534LL;
  v12 = (char *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a2 + 176) + 32LL))(
                  v11,
                  *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL));
  v13 = v12;
  if ( !v12 )
    return 14LL;
  memset_0(v12, 0, v11);
  *((_QWORD *)v13 + 2) = a2;
  *((_DWORD *)v13 + 12) = 1;
  *((_QWORD *)v13 + 5) = &v13[*(unsigned int *)(a2 + 184)];
  v14 = *(_OWORD *)(a2 + 192);
  *((_DWORD *)v13 + 18) = v11 - 56;
  *((_DWORD *)v13 + 19) = a4;
  *(_OWORD *)(v13 + 56) = v14;
  *((_DWORD *)v13 + 21) = v9;
  *((_DWORD *)v13 + 20) = *(_DWORD *)(a2 + 184) - 56;
  RtlInitializeSRWLock((PRTL_SRWLOCK)v13 + 3);
  memcpy_0(&v13[*(unsigned int *)(a2 + 184)], a3, v9);
  Buffer = v13;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2);
  if ( RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 24), &Buffer, 8u, NewElement) )
  {
    if ( NewElement[0] )
    {
      v15 = 0;
      v16 = *(char ***)(a2 + 16);
      if ( *v16 != (char *)(a2 + 8) )
        __fastfail(3u);
      *(_QWORD *)v13 = a2 + 8;
      *((_QWORD *)v13 + 1) = v16;
      *v16 = v13;
      *(_QWORD *)(a2 + 16) = v13;
    }
    else
    {
      v15 = 183;
    }
  }
  else
  {
    v15 = 14;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
  if ( v15 )
  {
    (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)(a2 + 176) + 40LL))(
      v13,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL));
    return v15;
  }
  else
  {
    *a1 = v13 + 56;
    return 0LL;
  }
}
