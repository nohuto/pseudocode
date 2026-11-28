/*
 * XREFs of ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180044BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z @ 0x180044D44 (--0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z.c)
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x180044F24 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::SetMenu(CMenuBand *this, HMENU a2, HWND a3, unsigned int a4)
{
  __int64 v6; // rcx
  unsigned int v9; // r10d
  bool v11; // zf
  HANDLE ProcessHeap; // rax
  CMenuStaticToolbar *v13; // rcx
  struct CMenuToolbarBase *v14; // rax

  *((_QWORD *)this + 17) = a2;
  *((_DWORD *)this + 58) = a4;
  v6 = *((_QWORD *)this + 11);
  v9 = -2147467259;
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 224LL))(v6);
  v11 = (*((_BYTE *)this + 224) & 1) == 0;
  *((_QWORD *)this + 18) = a3;
  if ( !v11 )
    *(_QWORD *)(*((_QWORD *)this + 20) + 32LL) = a3;
  if ( a2 )
  {
    ProcessHeap = GetProcessHeap();
    v13 = (CMenuStaticToolbar *)HeapAlloc(ProcessHeap, 8u, 0x168uLL);
    if ( v13 )
    {
      v14 = CMenuStaticToolbar::CMenuStaticToolbar(
              v13,
              (CMenuBand *)((char *)this - 112),
              a2,
              a3,
              *((_DWORD *)this + 32),
              a4,
              (*((_DWORD *)this + 56) >> 27) & 1);
      *((_QWORD *)this + 11) = v14;
      if ( v14 )
        return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v14, a4);
    }
    else
    {
      *((_QWORD *)this + 11) = 0LL;
    }
    return (unsigned int)-2147024882;
  }
  return v9;
}
