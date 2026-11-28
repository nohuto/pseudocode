/*
 * XREFs of ?CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180579CB0
 * Callers:
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180580E8C (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z @ 0x18057BBC8 (-Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x18057D1F0 (-Release@CEnumLock@@QEAAJXZ.c)
 */

__int64 __fastcall CEnumLock_CreateInstance(struct CEventResult **a1, struct CEnumLock **a2)
{
  int v4; // edi
  struct CEnumLock *v5; // rax
  struct CEnumLock *v6; // rbx

  *a2 = 0LL;
  *a1 = 0LL;
  v4 = -2147024882;
  v5 = (struct CEnumLock *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)v5 = 1;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 6) = 0;
    *((_QWORD *)v5 + 4) = 0LL;
    v4 = CEnumLock::Init(v5, a1);
    if ( v4 >= 0 )
    {
      *a2 = v6;
      _InterlockedIncrement((volatile signed __int32 *)v6);
    }
    CEnumLock::Release(v6);
  }
  return (unsigned int)v4;
}
