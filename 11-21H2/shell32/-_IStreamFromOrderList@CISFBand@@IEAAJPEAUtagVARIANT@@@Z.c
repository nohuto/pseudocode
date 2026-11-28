/*
 * XREFs of ?_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x1805B9504
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1805B6ED0 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805B83DC (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CISFBand::_IStreamFromOrderList(CISFBand *this, struct tagVARIANT *a2)
{
  int v4; // edi
  struct IStream *v5; // rax
  LONGLONG v6; // rbx

  v4 = -2147467259;
  if ( *((_QWORD *)this + 48) )
  {
    v4 = -2147024882;
    v5 = SHCreateMemStream(0LL, 0);
    v6 = (LONGLONG)v5;
    if ( v5 )
    {
      v4 = OrderList_SaveToStream(v5, *((HDPA *)this + 48), *((struct IShellFolder **)this + 40));
      if ( v4 >= 0 )
      {
        a2->llVal = v6;
        a2->vt = 13;
        (*(void (__fastcall **)(LONGLONG))(*(_QWORD *)v6 + 8LL))(v6);
      }
      (*(void (__fastcall **)(LONGLONG))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
