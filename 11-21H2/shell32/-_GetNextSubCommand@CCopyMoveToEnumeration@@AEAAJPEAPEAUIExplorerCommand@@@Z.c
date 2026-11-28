/*
 * XREFs of ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x180544868
 * Callers:
 *     ?Next@CCopyMoveToEnumeration@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180543A60 (-Next@CCopyMoveToEnumeration@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x180175EEE (-_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180542530 (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z @ 0x180542AC0 (-GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x18054444C (-_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1805447A8 (-_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToEnumeration::_GetNextSubCommand(
        CCopyMoveToEnumeration *this,
        struct IExplorerCommand **a2)
{
  __int64 v4; // rbp
  int KnownFolderDestination; // edi
  unsigned int v6; // edx
  CCopyMoveToEnumeration *v7; // rcx
  const struct _GUID *v8; // r8
  struct IShellItem *v10; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = (__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) >> 4;
  KnownFolderDestination = -2147467259;
  v6 = *((_DWORD *)this + 18);
  if ( v6 >= (unsigned int)v4 )
  {
LABEL_11:
    KnownFolderDestination = CCopyMoveToEnumeration::_GetKnownFolderDestination(this, v6 - (unsigned int)v4, a2);
    ++*((_DWORD *)this + 18);
  }
  else
  {
    while ( KnownFolderDestination < 0 )
    {
      if ( v6 < (unsigned int)v4 )
      {
        *a2 = 0LL;
        v10 = 0LL;
        KnownFolderDestination = CAutoDestItemsList::GetItemByIndex(
                                   (CCopyMoveToEnumeration *)((char *)this + 16),
                                   v6,
                                   &v10);
        if ( KnownFolderDestination >= 0 )
        {
          KnownFolderDestination = CCopyMoveToEnumeration::_DeDupKnownFolders(v7, (struct IUnknown *)v10);
          if ( KnownFolderDestination >= 0 )
          {
            KnownFolderDestination = CCopyMoveToEnumeration::_FailIfLocationIsBlocklisted(this, v10);
            if ( KnownFolderDestination >= 0 )
              KnownFolderDestination = CCopyMoveToItem_CreateInstance(v10, *((_BYTE *)this + 12), v8, (void **)a2);
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
        v6 = *((_DWORD *)this + 18);
      }
      *((_DWORD *)this + 18) = ++v6;
      if ( v6 >= (unsigned int)v4 )
      {
        if ( KnownFolderDestination >= 0 )
          return (unsigned int)KnownFolderDestination;
        goto LABEL_11;
      }
    }
  }
  return (unsigned int)KnownFolderDestination;
}
