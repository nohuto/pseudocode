/*
 * XREFs of ?CallBack@CClientExtractIconCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CallBack@CClientExtractIcon@@QEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 */

__int64 __fastcall CClientExtractIconCB::CallBack(
        CClientExtractIconCB *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  CClientExtractIcon *v7; // rcx

  v7 = (CClientExtractIcon *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    return CClientExtractIcon::CallBack(v7, a2, a3, a4, a5, a6, a7);
  }
  else
  {
    return 2147500037LL;
  }
}
