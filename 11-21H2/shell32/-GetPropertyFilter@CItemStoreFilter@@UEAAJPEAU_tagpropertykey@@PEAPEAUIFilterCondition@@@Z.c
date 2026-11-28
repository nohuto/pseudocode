/*
 * XREFs of ?GetPropertyFilter@CItemStoreFilter@@UEAAJPEAU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1800A4640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStoreFilter::GetPropertyFilter(
        CItemStoreFilter *this,
        struct _tagpropertykey *a2,
        struct IFilterCondition **a3)
{
  RTL_SRWLOCK *v3; // rbp
  struct IFilterCondition *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rax

  v3 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  *a2 = *(struct _tagpropertykey *)((char *)this + 88);
  v7 = (struct IFilterCondition *)*((_QWORD *)this + 14);
  v8 = 0;
  *a3 = v7;
  if ( v7 )
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v7 + 8LL))(v7);
  ReleaseSRWLockShared(v3);
  if ( !*a3 && !a2->pid )
  {
    v9 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v9 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( !v9 )
      return (unsigned int)-2147467259;
  }
  return v8;
}
