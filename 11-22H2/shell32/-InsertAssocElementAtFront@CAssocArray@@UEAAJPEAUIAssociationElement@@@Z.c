/*
 * XREFs of ?InsertAssocElementAtFront@CAssocArray@@UEAAJPEAUIAssociationElement@@@Z @ 0x180556A90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateAssocList @ 0x1802B5914 (CreateAssocList.c)
 */

__int64 __fastcall CAssocArray::InsertAssocElementAtFront(CAssocArray *this, struct IAssociationElement *a2)
{
  _QWORD *v2; // rdi
  int AssocList; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 32);
  if ( !*((_QWORD *)this + 4) )
  {
    AssocList = CreateAssocList(v2);
    if ( AssocList < 0 )
    {
      v5 = 72LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
        (const char *)(unsigned int)AssocList);
      return (unsigned int)AssocList;
    }
  }
  AssocList = (*(__int64 (__fastcall **)(_QWORD, struct IAssociationElement *))(*(_QWORD *)*v2 + 40LL))(*v2, a2);
  if ( AssocList < 0 )
  {
    v5 = 73LL;
    goto LABEL_4;
  }
  return 0LL;
}
