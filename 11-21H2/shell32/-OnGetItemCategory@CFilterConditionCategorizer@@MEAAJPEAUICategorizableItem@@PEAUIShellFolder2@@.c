/*
 * XREFs of ?OnGetItemCategory@CFilterConditionCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x18028CAC0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z @ 0x18028A2A0 (-DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z.c)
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
  unsigned int v11; // ebx
  struct IFilterCondition *Ptr; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF

  a4->lVal = -10;
  a4->vt = 19;
  v5 = (_DWORD *)*((_QWORD *)this + 19);
  if ( !v5 || !*v5 )
    (*(void (__fastcall **)(CFilterConditionCategorizer *, struct ICategorizableItem *, struct IShellFolder2 *))(*(_QWORD *)this + 80LL))(
      this,
      a2,
      a3);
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
              break;
          }
          if ( (int)++v11 >= v10 )
            goto LABEL_12;
        }
        a4->lVal = v11;
      }
    }
LABEL_12:
    PropVariantClear(&pvar);
  }
  if ( a4->lVal == -10 && *((_DWORD *)this + 40) == 4 )
    a4->lVal = 0;
  return (unsigned int)v8;
}
