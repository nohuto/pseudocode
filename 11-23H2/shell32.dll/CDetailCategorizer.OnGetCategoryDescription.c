/*
 * XREFs of ?OnGetCategoryDescription@CDetailCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDetailCategorizer::OnGetCategoryDescription(
        CDetailCategorizer *this,
        int a2,
        struct ICategoryDescription **a3)
{
  int Ptr; // ebx
  const unsigned __int8 *v5; // rdx
  struct ICategoryDescription *v6; // rcx
  struct ICategoryDescription *v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( a2 == -10 )
  {
    return (unsigned int)CBaseCategorizer::OnGetCategoryDescription(this, 0xFFFFFFF6, a3);
  }
  else
  {
    Ptr = -2147024809;
    v5 = *(const unsigned __int8 **)(*(_QWORD *)(*((_QWORD *)this + 19) + 8LL) + 8LL * a2);
    if ( v5 )
    {
      Ptr = CHashTable<ICategoryDescription,unsigned short>::GetPtr(
              (CDetailCategorizer *)((char *)this + 160),
              v5,
              (unsigned __int8 *)&v8);
      if ( Ptr >= 0 )
      {
        v6 = v8;
        *a3 = v8;
        (*(void (__fastcall **)(struct ICategoryDescription *))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
  }
  return (unsigned int)Ptr;
}
