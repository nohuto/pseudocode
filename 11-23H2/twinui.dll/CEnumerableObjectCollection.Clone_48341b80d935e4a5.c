/*
 * XREFs of ?Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumObjects@@@Z
 *     ?Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumUnknown@@@Z
 * Callees:
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEnumerableObjectCollection::Clone(
        CEnumerableObjectCollection *this,
        const struct _GUID *a2,
        void **a3)
{
  int v6; // edi
  CEnumerableObjectCollection *v7; // rax
  struct CEnumerableObjectCollection *v8; // rax
  void *v9; // r8
  struct CEnumerableObjectCollection *v10; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CEnumerableObjectCollection::CEnumerableObjectCollection(v7, *((_DWORD *)this + 7), *((_DWORD *)this + 8));
    v10 = v8;
    if ( v8 )
    {
      v6 = CEnumerableObjectCollection::InitializeClone(this, v8, v9);
      if ( v6 >= 0 )
      {
        v6 = (**(__int64 (__fastcall ***)(struct CEnumerableObjectCollection *, const struct _GUID *, void **))v10)(
               v10,
               a2,
               a3);
      }
      (*(void (__fastcall **)(struct CEnumerableObjectCollection *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v6;
}
