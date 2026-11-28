/*
 * XREFs of ?_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180296128
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_5b7b2e6dc99a97fd042a63edc6823cbd___ @ 0x1802925E8 (CSRWLockResourceGuardBase--ExecuteReader__lambda_5b7b2e6dc99a97fd042a63edc6823cbd___.c)
 *     _lambda_3781609d172ee098f3881109df4b5ae6_::operator() @ 0x180293348 (_lambda_3781609d172ee098f3881109df4b5ae6_--operator().c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::_GetTopViewByID(
        CFolderTypeDescription *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // edi
  int v9; // ebx
  struct _DSA *v10; // rcx
  int v11; // eax
  const GUID *ItemPtr; // rax
  __int64 v13; // r8

  v8 = -2147024894;
  v9 = 0;
  do
  {
    v10 = (struct _DSA *)*((_QWORD *)this + 148);
    if ( v10 )
    {
      v11 = *(_DWORD *)v10;
    }
    else
    {
      v11 = 0;
      v10 = 0LL;
    }
    if ( v9 >= v11 )
      break;
    ItemPtr = (const GUID *)DSA_GetItemPtr(v10, v9);
    if ( IsEqualGUID(ItemPtr, a2) )
      v8 = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(v13 + 24))(
             *(_QWORD *)(v13 + 24),
             a3,
             a4);
    ++v9;
  }
  while ( v8 < 0 );
  return (unsigned int)v8;
}
