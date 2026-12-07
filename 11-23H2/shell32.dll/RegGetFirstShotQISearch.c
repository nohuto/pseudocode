/*
 * XREFs of RegGetFirstShotQISearch
 * Callers:
 *     ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?v_InternalQueryInterface@CCommonPlaceFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?v_InternalQueryInterface@CPublishedItemsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall RegGetFirstShotQISearch(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, void **),
        void *a2,
        const QITAB *a3,
        const IID *a4,
        void **ppv)
{
  __int64 (__fastcall **v9)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  HRESULT v11; // ebx
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 )
  {
    v9 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*a1;
    v13 = 0LL;
    v10 = *v9;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v11 = v10(a1, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v13);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, const IID *, void **))(*(_QWORD *)v13 + 32LL))(v13, a4, ppv);
      if ( v11 == -2147467262 )
      {
        v11 = QISearch(a2, a3, a4, ppv);
        if ( v11 == -2147467262 )
        {
          v11 = (**a1)(a1, a4, ppv);
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  }
  else
  {
    return (unsigned int)QISearch(a2, a3, a4, ppv);
  }
  return (unsigned int)v11;
}
