/*
 * XREFs of ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateShellItemArrayFromAliasNamespaces@@YAJIPEAPEAUIShellFolder@@PEAPEAUIShellItemArray@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Create
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DPA_GetPtr
 *     DPA_InsertPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFolder::GetRealLocations(CMergedFolder *this, struct IShellItemArray **a2)
{
  unsigned int ShellItemArrayFromAliasNamespaces; // esi
  int *v5; // rax
  int v6; // ecx
  struct IShellFolder ***v7; // rbx
  int i; // esi
  struct _DPA *v9; // rcx
  int v10; // eax
  void **Ptr; // rax
  struct _DPA *v12; // rcx
  _QWORD *v13; // rax

  *a2 = 0LL;
  ShellItemArrayFromAliasNamespaces = -2147467259;
  if ( *((_QWORD *)this + 2) && !*((_QWORD *)this + 9) )
  {
    v5 = (int *)*((_QWORD *)this + 3);
    if ( v5 )
    {
      v6 = *v5;
    }
    else
    {
      v6 = 0;
    }
    v7 = (struct IShellFolder ***)DPA_Create(v6);
    if ( v7 )
    {
      for ( i = 0; ; ++i )
      {
        v9 = (struct _DPA *)*((_QWORD *)this + 3);
        v10 = v9 ? *(_DWORD *)v9 : 0;
        if ( i >= v10 )
        {
          break;
        }
        if ( v9 )
        {
          Ptr = (void **)DPA_GetPtr(v9, i);
        }
        else
        {
          Ptr = 0LL;
        }
        if ( DPA_InsertPtr((HDPA)v7, 0x7FFFFFFF, *Ptr) != -1 )
        {
          v12 = (struct _DPA *)*((_QWORD *)this + 3);
          if ( v12 )
          {
            v13 = DPA_GetPtr(v12, i);
          }
          else
          {
            v13 = 0LL;
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 8LL))(*v13);
        }
      }
      ShellItemArrayFromAliasNamespaces = CreateShellItemArrayFromAliasNamespaces(*(_DWORD *)v7, v7[1], a2);
      DPA_DestroyCallback((HDPA)v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IShellFolder>, 0LL);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return ShellItemArrayFromAliasNamespaces;
}
