/*
 * XREFs of ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180642890
 * Callers:
 *     ?GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18025EBC0 (-GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18065A410 (-GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18065C6A0 (-GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18065C6C0 (-GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180662820 (-GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     GetTypeInfoFromLibId @ 0x180642BD0 (GetTypeInfoFromLibId.c)
 */

__int64 __fastcall CImpIDispatch::GetTypeInfo(CImpIDispatch *this, int a2, unsigned int a3, struct ITypeInfo **a4)
{
  __int64 result; // rax
  struct ITypeInfo **v7; // rbx
  struct ITypeInfo *v8; // rcx
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  struct ITypeInfo *v10; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
    return 2147614731LL;
  v7 = (struct ITypeInfo **)((char *)this + 32);
  v8 = (struct ITypeInfo *)*((_QWORD *)this + 4);
  if ( !v8 )
  {
    result = GetTypeInfoFromLibId(
               a3,
               *((_QWORD *)this + 2),
               *((unsigned __int16 *)this + 12),
               *((unsigned __int16 *)this + 13),
               *((_QWORD *)this + 1),
               &v10);
    if ( (int)result < 0 )
      return result;
    if ( ((int (__fastcall *)(struct ITypeInfo *, __int64, unsigned int *))v10->lpVtbl[2].Release)(
           v10,
           0xFFFFFFFFLL,
           &v9) < 0
      || ((int (__fastcall *)(struct ITypeInfo *, _QWORD, struct ITypeInfo **))v10->lpVtbl[4].Release)(v10, v9, v7) < 0 )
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
