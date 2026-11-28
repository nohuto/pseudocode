/*
 * XREFs of ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180620070
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x18062040C (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumLibrariesCommand::Next(
        struct _DPA **this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  struct IExplorerCommand **v6; // r14
  int v8; // ebx
  __int64 v9; // rdi
  struct _DPA *v10; // rcx
  int v11; // eax
  PVOID Ptr; // rax
  HRESULT v13; // eax

  v6 = a3;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * a2);
  v8 = CEnumLibrariesCommand::_EnsureCommandDPA((CEnumLibrariesCommand *)this);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    do
    {
      if ( a2 == (_DWORD)v9 )
        break;
      v10 = this[2];
      if ( v10 )
      {
        v11 = *(_DWORD *)v10;
      }
      else
      {
        v11 = 0;
        v10 = 0LL;
      }
      if ( *((_DWORD *)this + 2) >= v11 )
        break;
      Ptr = DPA_GetPtr(v10, *((int *)this + 2));
      v13 = QISearch(
              Ptr,
              &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit,
              &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              (void **)&v6[v9]);
      v8 = v13;
      if ( v13 >= 0 )
        v9 = (unsigned int)(v9 + 1);
      ++*((_DWORD *)this + 2);
    }
    while ( v13 >= 0 );
    if ( !(_DWORD)v9 )
    {
      v8 = 1;
      goto LABEL_16;
    }
    if ( v8 >= 0 )
    {
LABEL_16:
      if ( a4 )
        *a4 = v9;
      return (unsigned int)v8;
    }
    do
    {
      ((void (__fastcall *)(struct IExplorerCommand *))(*v6)->lpVtbl->Release)(*v6);
      *v6++ = 0LL;
      --v9;
    }
    while ( v9 );
    if ( a4 )
      *a4 = 0;
  }
  return (unsigned int)v8;
}
