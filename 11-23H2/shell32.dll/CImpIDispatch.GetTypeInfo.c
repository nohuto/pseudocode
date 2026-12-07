/*
 * XREFs of ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z
 * Callers:
 *     ?GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z
 *     ?GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z
 *     ?GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z
 *     ?GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z
 *     ?GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     GetTypeInfoFromLibId
 */

__int64 __fastcall CImpIDispatch::GetTypeInfo(CImpIDispatch *this, int a2, __int16 a3, struct ITypeInfo **a4)
{
  __int64 result; // rax
  struct ITypeInfo **v7; // rbx
  struct ITypeInfo *v8; // rcx
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  struct ITypeInfo *v10; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    return 2147614731LL;
  }
  v7 = (struct ITypeInfo **)((char *)this + 32);
  v8 = (struct ITypeInfo *)*((_QWORD *)this + 4);
  if ( !v8 )
  {
    result = GetTypeInfoFromLibId(
               a3,
               *((const GUID **)this + 2),
               *((_WORD *)this + 12),
               *((_WORD *)this + 13),
               *((_QWORD *)this + 1),
               &v10);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( ((int (__fastcall *)(struct ITypeInfo *, __int64, unsigned int *))v10->lpVtbl->GetRefTypeOfImplType)(
           v10,
           0xFFFFFFFFLL,
           &v9) < 0
      || ((int (__fastcall *)(struct ITypeInfo *, _QWORD, struct ITypeInfo **))v10->lpVtbl->GetRefTypeInfo)(v10, v9, v7) < 0 )
    {
      v8 = v10;
      *v7 = v10;
    }
    else
    {
      ((void (__fastcall *)(struct ITypeInfo *))v10->lpVtbl->Release)(v10);
      v8 = *v7;
    }
  }
  ((void (__fastcall *)(struct ITypeInfo *))v8->lpVtbl->AddRef)(v8);
  *a4 = *v7;
  return 0LL;
}
