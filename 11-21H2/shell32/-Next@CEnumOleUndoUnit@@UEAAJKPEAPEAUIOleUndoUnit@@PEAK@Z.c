/*
 * XREFs of ?Next@CEnumOleUndoUnit@@UEAAJKPEAPEAUIOleUndoUnit@@PEAK@Z @ 0x1800337A0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumOleUndoUnit::Next(
        CEnumOleUndoUnit *this,
        unsigned int a2,
        struct IOleUndoUnit **a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  int *v9; // rcx
  int v10; // eax
  int v11; // edx
  unsigned int v12; // ebp
  int v14; // edx

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a3 && (a2 <= 1 || a4) )
  {
    v9 = (int *)**((_QWORD **)this + 4);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v11 = *((_DWORD *)this + 4);
    if ( v11 > v10 - 1 )
    {
      if ( v9 )
        v14 = *v9;
      else
        v14 = 0;
      v11 = v14 - 1;
      *((_DWORD *)this + 4) = v11;
    }
    v12 = 0;
    if ( v11 >= 0 )
    {
      do
      {
        if ( v12 >= a2 )
          break;
        a3[v12] = (struct IOleUndoUnit *)DPA_GetPtr(**((HDPA **)this + 4), *((int *)this + 4));
        --*((_DWORD *)this + 4);
        ((void (__fastcall *)(struct IOleUndoUnit *))a3[v12]->lpVtbl->AddRef)(a3[v12]);
        ++v12;
      }
      while ( *((int *)this + 4) >= 0 );
    }
    if ( a4 )
      *a4 = v12;
    LOBYTE(v4) = v12 != a2;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
