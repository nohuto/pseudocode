/*
 * XREFs of ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x180389FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800BC1F4 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSet::GetItemSet(CShellFolderSet *this, unsigned int *a2, struct IShellItem ***a3)
{
  signed __int64 v3; // r13
  unsigned int *v5; // r12
  int *v7; // rax
  unsigned int v8; // ebx
  signed __int64 v9; // rdi
  unsigned int v10; // esi
  unsigned int v11; // r12d
  int v13; // [rsp+24h] [rbp-44h]

  v3 = 0LL;
  *a2 = 0;
  v5 = a2;
  if ( a3 )
    *a3 = 0LL;
  v7 = (int *)*((_QWORD *)this + 11);
  v8 = 0;
  if ( v7 )
  {
    v9 = *v7;
    v10 = v9;
    if ( (_DWORD)v9 && a3 )
    {
      *a3 = 0LL;
      if ( !is_mul_ok(v9, 8uLL) )
        return (unsigned int)-2147024362;
      v13 = CTCoAllocPolicy::Alloc((void *)1, 1, 8 * v9, (void **)a3);
      v8 = v13;
      if ( v13 < 0 )
        return v8;
      if ( (int)v9 > 0 )
      {
        v11 = 0;
        do
        {
          (*a3)[v3] = (struct IShellItem *)DPA_GetPtr(*((HDPA *)this + 11), v11);
          ((void (__fastcall *)(struct IShellItem *))(*a3)[v3]->lpVtbl->AddRef)((*a3)[v3]);
          ++v11;
          ++v3;
        }
        while ( v3 < v9 );
        v8 = v13;
        v5 = a2;
      }
    }
  }
  else
  {
    v10 = 0;
  }
  *v5 = v10;
  if ( !*((_DWORD *)this + 24) )
    CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 0);
  if ( !*((_DWORD *)this + 25) )
    return 1;
  return v8;
}
