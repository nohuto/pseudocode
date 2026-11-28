/*
 * XREFs of ?QueryInterface@CMyDocsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D29A0
 * Callers:
 *     CMyDocsFolder_CreateInstance @ 0x1800D2820 (CMyDocsFolder_CreateInstance.c)
 *     ?QueryInterface@CMyDocsFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174AF0 (-QueryInterface@CMyDocsFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMyDocsFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174B10 (-QueryInterface@CMyDocsFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CMyDocsFolder::QueryInterface(CMyDocsFolder *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 (__fastcall ***v7)(_QWORD, const struct _GUID *, void **); // rcx

  result = QISearch(this, &stru_1806D3FC0, a2, a3);
  if ( result < 0 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 4);
    if ( v7 )
      return (**v7)(v7, a2, a3);
  }
  return result;
}
