/*
 * XREFs of IUnknown_ResolveItem
 * Callers:
 *     ?_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IUnknown_ResolveItem(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2, _DWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
  {
    *a3 = 0;
  }
  v4 = 0;
  if ( a1 )
  {
    v6 = 0LL;
    v4 = (**a1)(a1, &GUID_8a313be4_50fe_40b5_8889_7c78a09c61f5, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v6 + 24LL))(v6, 0LL, a3);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  }
  return (unsigned int)v4;
}
