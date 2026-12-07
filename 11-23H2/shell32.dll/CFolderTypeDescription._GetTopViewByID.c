/*
 * XREFs of ?_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     _lambda_3781609d172ee098f3881109df4b5ae6_::operator()
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_5b7b2e6dc99a97fd042a63edc6823cbd___
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 *     IsEqualGUID
 */

__int64 __fastcall CFolderTypeDescription::_GetTopViewByID(
        CFolderTypeDescription *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // edi
  int v9; // ebx
  struct _DSA *v10; // rcx
  int v11; // eax
  _QWORD *ItemPtr; // rax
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
    {
      break;
    }
    ItemPtr = DSA_GetItemPtr(v10, v9);
    if ( IsEqualGUID(ItemPtr, a2) )
    {
      v8 = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(v13 + 24))(
             *(_QWORD *)(v13 + 24),
             a3,
             a4);
    }
    ++v9;
  }
  while ( v8 < 0 );
  return (unsigned int)v8;
}
