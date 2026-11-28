/*
 * XREFs of CDiscImageMountVerb_CreateInstance @ 0x18048F710
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x180252C80 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??0CDiscImageMountVerb@@QEAA@XZ @ 0x18048D37C (--0CDiscImageMountVerb@@QEAA@XZ.c)
 *     ?QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048F150 (-QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  CDiscImageMountVerb *v5; // rax
  CDiscImageMountVerb *v6; // rbx
  CDiscImageMountVerb *v7; // rax
  CExecuteCommandBase *v8; // rdi
  unsigned int Interface; // ebx

  *a3 = 0LL;
  v5 = (CDiscImageMountVerb *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 && (memset_0(v5, 0, 0x98uLL), v7 = CDiscImageMountVerb::CDiscImageMountVerb(v6), (v8 = v7) != 0LL) )
  {
    Interface = CDiscImageMountVerb::QueryInterface(v7, a2, a3);
    CExecuteCommandBase::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
