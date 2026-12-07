/*
 * XREFs of ?OnGetItemCategory@CFilterConditionCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

__int64 __fastcall CFilterConditionCategorizer::OnGetItemCategory(
        CFilterConditionCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  _DWORD *v5; // rax
  int v8; // r14d
  int *v9; // rcx
  int v10; // ebp
  LONG v11; // ebx
  struct IFilterCondition *Ptr; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF

  a4->lVal = -10;
  a4->vt = 19;
  v5 = (_DWORD *)*((_QWORD *)this + 19);
  if ( !v5 || !*v5 )
  {
    (*(void (__fastcall **)(CFilterConditionCategorizer *, struct ICategorizableItem *, struct IShellFolder2 *))(*(_QWORD *)this + 80LL))(
      this,
      a2,
      a3);
  }
  v8 = (*(__int64 (__fastcall **)(struct ICategorizableItem *, char *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         (char *)this + 24,
         &pvar);
  if ( v8 >= 0 )
  {
    v9 = (int *)*((_QWORD *)this + 19);
    if ( v9 )
    {
      v10 = *v9;
      v11 = 1;
      if ( *v9 > 1 )
      {
        while ( 1 )
        {
          Ptr = (struct IFilterCondition *)DPA_GetPtr(*((HDPA *)this + 19), v11);
          if ( Ptr )
          {
            if ( (unsigned int)DoesPropertyMatchFilter((const struct _tagpropertykey *)((char *)this + 24), &pvar, Ptr) )
            {
              break;
            }
          }
          if ( ++v11 >= v10 )
          {
            goto LABEL_12;
          }
        }
        a4->lVal = v11;
      }
    }
LABEL_12:
    PropVariantClear(&pvar);
  }
  if ( a4->lVal == -10 && *((_DWORD *)this + 40) == 4 )
  {
    a4->lVal = 0;
  }
  return (unsigned int)v8;
}
