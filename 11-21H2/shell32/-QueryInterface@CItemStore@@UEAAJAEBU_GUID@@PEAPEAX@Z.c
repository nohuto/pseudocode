/*
 * XREFs of ?QueryInterface@CItemStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040DDC0
 * Callers:
 *     ?QueryInterface@CItemStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180141300 (-QueryInterface@CItemStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180141320 (-QueryInterface@CItemStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CItemStore_CreateInstance @ 0x18040E910 (CItemStore_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CItemStore::QueryInterface(CItemStore *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rcx

  result = QISearch(this, &stru_180658030, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 4);
      if ( v8 )
        return (**v8)(v8, a2, a3);
    }
  }
  return result;
}
