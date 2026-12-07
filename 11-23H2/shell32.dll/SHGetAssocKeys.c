/*
 * XREFs of SHGetAssocKeys
 * Callers:
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z
 *     SHGetAssocKeysForIDList
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AssocKeyFromElement
 */

DWORD __stdcall SHGetAssocKeys(IQueryAssociations *pqa, HKEY *rgKeys, DWORD cKeys)
{
  __int64 v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( ((__int64 (__fastcall *)(IQueryAssociations *, GUID *, __int64 *))pqa->lpVtbl->Init)(
         pqa,
         &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
         &v10) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v9) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v7) >= 0 )
      {
        if ( cKeys )
        {
          do
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7) )
            {
              break;
            }
            if ( (*(int (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v7 + 32LL))(
                   v7,
                   &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   &v8) >= 0 )
            {
              if ( (int)AssocKeyFromElement(v8, 0x20019u, (__int64)&rgKeys[v5]) >= 0 )
              {
                v5 = (unsigned int)(v5 + 1);
              }
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
            }
          }
          while ( (unsigned int)v5 < cKeys );
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v5;
}
