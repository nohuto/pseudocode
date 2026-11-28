/*
 * XREFs of ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18038D8E0
 * Callers:
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x18038D11C (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 * Callees:
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x180097E50 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800C5430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CFindExtensionsMenu::_AddVerbs(CFindExtensionsMenu *this, HKEY a2, struct _QCMINFO *a3)
{
  unsigned int idCmdFirst; // edi
  HDSA v7; // rax
  HDSA v8; // rax
  int *v9; // rbx
  HKEY v11; // [rsp+60h] [rbp-38h] BYREF

  idCmdFirst = a3->idCmdFirst;
  v11 = a2;
  v7 = DSA_Create(40, 4);
  *((_QWORD *)this + 2) = v7;
  if ( v7 )
  {
    v8 = DSA_Create(16, 4);
    v9 = (int *)v8;
    if ( v8 )
    {
      _AddItemsFromKey((__int64)v8, a2, 0LL, 0LL, 0, 0LL, 0LL, 0, 0LL);
      idCmdFirst = HDXA_QueryContextMenu(
                     *((struct _DSA **)this + 2),
                     0LL,
                     1u,
                     (__int64)&v11,
                     0LL,
                     0LL,
                     a3,
                     0,
                     v9,
                     0LL,
                     0LL,
                     0LL);
      DSA_Destroy((HDSA)v9);
    }
  }
  return idCmdFirst;
}
