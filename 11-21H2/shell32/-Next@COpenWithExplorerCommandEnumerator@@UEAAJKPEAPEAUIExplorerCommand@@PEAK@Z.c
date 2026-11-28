/*
 * XREFs of ?Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1802B65C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802B8D10 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::Next(
        COpenWithExplorerCommandEnumerator *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  __int64 v5; // rbp
  unsigned int v6; // ebx
  __int64 result; // rax
  int *v10; // rax
  int v11; // r15d
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rax
  struct IExplorerCommand *v15; // rcx
  _BYTE v16[8]; // [rsp+30h] [rbp-48h] BYREF

  v5 = a2;
  v6 = 0;
  *a3 = 0LL;
  COpenWithExplorerCommandEnumerator::_EnsureInitialized((COpenWithExplorerCommandEnumerator *)((char *)this - 16));
  if ( *((_BYTE *)this + 14) )
  {
    if ( *((_BYTE *)this + 15) )
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IExplorerCommand **, _BYTE *))(**((_QWORD **)this + 4)
                                                                                               + 24LL))(
                 *((_QWORD *)this + 4),
                 1LL,
                 a3,
                 v16);
    else
      result = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IExplorerCommand **))this + 5))(
                 *((_QWORD *)this + 5),
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 a3);
    *((_BYTE *)this + 15) = 1;
    if ( a4 )
    {
      LOBYTE(v6) = (_DWORD)result == 0;
      *a4 = v6;
    }
  }
  else
  {
    memset_0(a3, 0, 8 * v5);
    v10 = (int *)*((_QWORD *)this + 6);
    if ( v10 )
      v11 = *v10;
    else
      v11 = 0;
    v12 = 0;
    while ( *((_DWORD *)this + 4) < v11 && v12 < (unsigned int)v5 )
    {
      v13 = *((int *)this + 4);
      *((_DWORD *)this + 4) = v13 + 1;
      v14 = v12++;
      v15 = *(struct IExplorerCommand **)(*(_QWORD *)(*((_QWORD *)this + 6) + 8LL) + 8 * v13);
      a3[v14] = v15;
      ((void (__fastcall *)(struct IExplorerCommand *))v15->lpVtbl->AddRef)(v15);
    }
    if ( a4 )
      *a4 = v12;
    return v12 != (_DWORD)v5;
  }
  return result;
}
