/*
 * XREFs of ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z
 * Callers:
 *     ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_ValidateIDNetResource@CNetFolderUI@@CAPEBUIDNETRESOURCE@@PEBU2@@Z
 */

unsigned __int16 *__fastcall CNetFolderUI::_CopyResName(const struct IDNETRESOURCE *a1, unsigned __int16 *a2)
{
  char v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  char *v7; // rdx
  __int64 v8; // rcx

  *a2 = 0;
  if ( CNetFolderUI::_ValidateIDNetResource(a1) )
  {
    v4 = *((_BYTE *)a1 + 4);
    if ( (v4 & 0x10) != 0 )
    {
      v5 = -1LL;
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( *((_BYTE *)a1 + v6 + 5) );
      v7 = (char *)a1 + v6 + 6;
      if ( v4 < 0 )
      {
        v8 = -1LL;
        do
        {
          ++v8;
        }
        while ( v7[v8] );
        v7 += v8 + 1;
      }
      if ( (v4 & 0x40) != 0 )
      {
        do
        {
          ++v5;
        }
        while ( v7[v5] );
        v7 += v5 + 1;
      }
      ualstrcpynW((__int64)a2, (__int64)v7, 260LL);
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a1 + 5, a2, 260);
    }
  }
  return a2;
}
