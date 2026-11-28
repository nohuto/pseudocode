/*
 * XREFs of ?SetTextPropKeys@CItemStoreFilter@@UEAAJPEBU_tagpropertykey@@I@Z @ 0x1804A9080
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     ?_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ @ 0x1804A933C (-_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ.c)
 */

__int64 __fastcall CItemStoreFilter::SetTextPropKeys(
        RTL_SRWLOCK *this,
        const struct _tagpropertykey *a2,
        unsigned int a3)
{
  unsigned __int64 v4; // r14
  void *v6; // rcx
  int v7; // ebx
  void *v8; // rcx
  void *v10; // [rsp+20h] [rbp-48h] BYREF

  v4 = a3;
  AcquireSRWLockExclusive(this + 4);
  v10 = 0LL;
  if ( !is_mul_ok(v4, 0x14uLL) )
    goto LABEL_5;
  v7 = CTLocalAllocPolicy::Alloc(v6, 64, 20 * v4, &v10);
  if ( v7 >= 0 )
  {
    if ( is_mul_ok(0x14uLL, (unsigned int)v4) )
    {
      v7 = 0;
      LocalFree(this[8].Ptr);
      v8 = v10;
      this[8].Ptr = v10;
      LODWORD(this[9].Ptr) = v4;
      memcpy_0(v8, a2, 20LL * (unsigned int)v4);
      CItemStoreFilter::_ExpandTextCondition((CItemStoreFilter *)this);
      goto LABEL_6;
    }
LABEL_5:
    v7 = -2147024362;
  }
LABEL_6:
  ReleaseSRWLockExclusive(this + 4);
  return (unsigned int)v7;
}
