/*
 * XREFs of Create_ContextMenuOnContextMenuArray
 * Callers:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Create_ContextMenuOnContextMenuArray(struct IContextMenu **a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  CContextMenuOnContextMenuArray *v7; // rax
  CContextMenuOnContextMenuArray *v8; // rax
  CContextMenuOnContextMenuArray *v9; // rbx
  int v10; // edi

  *a4 = 0LL;
  v7 = (CContextMenuOnContextMenuArray *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(v7), (v9 = v8) != 0LL) )
  {
    v10 = CContextMenuOnContextMenuArray::Initialize(v8, a1);
    if ( v10 >= 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArray *, __int64, _QWORD *))v9)(v9, a3, a4);
    }
    (*(void (__fastcall **)(CContextMenuOnContextMenuArray *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
