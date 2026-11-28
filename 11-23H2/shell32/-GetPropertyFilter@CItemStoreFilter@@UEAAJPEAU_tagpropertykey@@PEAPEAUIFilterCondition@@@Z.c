/*
 * XREFs of ?GetPropertyFilter@CItemStoreFilter@@UEAAJPEAU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1800A2C00
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStoreFilter::GetPropertyFilter(
        CItemStoreFilter *this,
        struct _tagpropertykey *a2,
        struct IFilterCondition **a3)
{
  RTL_SRWLOCK *v3; // rbp
  struct IFilterCondition *v7; // rcx
  unsigned int v8; // ebx

  v3 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  *a2 = *(struct _tagpropertykey *)((char *)this + 88);
  v7 = (struct IFilterCondition *)*((_QWORD *)this + 14);
  v8 = 0;
  *a3 = v7;
  if ( v7 )
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v7 + 8LL))(v7);
  ReleaseSRWLockShared(v3);
  if ( !*a3 && !a2->pid && IsEqualGUID(&a2->fmtid, &PKEY_Null.fmtid) )
    return (unsigned int)-2147467259;
  return v8;
}
