/*
 * XREFs of ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x18040B640
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18003E2E8 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B6A34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSet::GetItemSet(CShellFolderSet *this, unsigned int *a2, struct IShellItem ***a3)
{
  __int64 v3; // r12
  unsigned int *v5; // r15
  int *v7; // rax
  int v8; // ebx
  unsigned __int64 v9; // rcx
  unsigned int v10; // edi
  __int64 v11; // r14
  unsigned int v12; // r13d

  v3 = 0LL;
  *a2 = 0;
  v5 = a2;
  if ( a3 )
    *a3 = 0LL;
  v7 = (int *)*((_QWORD *)this + 11);
  v8 = 0;
  if ( !v7 )
  {
    v10 = 0;
LABEL_11:
    *v5 = v10;
    if ( !*((_DWORD *)this + 24) )
      CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 0);
    if ( !*((_DWORD *)this + 25) )
      return 1;
    return (unsigned int)v8;
  }
  v9 = *v7;
  v10 = v9;
  if ( !(_DWORD)v9 || !a3 )
    goto LABEL_11;
  *a3 = 0LL;
  v11 = v9;
  if ( !is_mul_ok(v9, 8uLL) )
    return (unsigned int)-2147024362;
  v8 = CTCoAllocPolicy::Alloc((void *)v9, 1, 8 * v9, (void **)a3);
  if ( v8 >= 0 )
  {
    v12 = 0;
    if ( v11 > 0 )
    {
      do
      {
        (*a3)[v3] = (struct IShellItem *)DPA_GetPtr(*((HDPA *)this + 11), v12);
        ((void (__fastcall *)(struct IShellItem *))(*a3)[v3]->lpVtbl->AddRef)((*a3)[v3]);
        ++v12;
        ++v3;
      }
      while ( v3 < v11 );
      v5 = a2;
    }
    goto LABEL_11;
  }
  return (unsigned int)v8;
}
