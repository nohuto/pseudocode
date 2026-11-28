/*
 * XREFs of SHGetAssocKeys @ 0x180034370
 * Callers:
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x1800383B0 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     SHGetAssocKeysForIDList @ 0x1802740BC (SHGetAssocKeysForIDList.c)
 * Callees:
 *     AssocKeyFromElement @ 0x180031BE8 (AssocKeyFromElement.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

DWORD __stdcall SHGetAssocKeys(IQueryAssociations *pqa, HKEY *rgKeys, DWORD cKeys)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( ((__int64 (__fastcall *)(IQueryAssociations *, GUID *, __int64 *))pqa->lpVtbl->Init)(
         pqa,
         &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
         &v11) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v8) >= 0 )
      {
        if ( cKeys )
        {
          do
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8) )
              break;
            if ( (*(int (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v8 + 32LL))(
                   v8,
                   &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   &v9) >= 0 )
            {
              if ( (int)AssocKeyFromElement(v9, v6, (__int64)&rgKeys[v5]) >= 0 )
                v5 = (unsigned int)(v5 + 1);
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v9)[2])(v9);
            }
          }
          while ( (unsigned int)v5 < cKeys );
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v5;
}
