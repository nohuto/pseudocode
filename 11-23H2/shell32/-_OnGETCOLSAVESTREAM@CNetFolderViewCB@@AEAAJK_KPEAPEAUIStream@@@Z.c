/*
 * XREFs of ?_OnGETCOLSAVESTREAM@CNetFolderViewCB@@AEAAJK_KPEAPEAUIStream@@@Z @ 0x1805C5124
 * Callers:
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x1805C4F00 (-RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ @ 0x1801D4EA6 (-GetResourceDisplayType@CNetFolderUI@@QEAAIXZ.c)
 */

__int64 __fastcall CNetFolderViewCB::_OnGETCOLSAVESTREAM(
        CNetFolderUI **this,
        __int64 a2,
        DWORD a3,
        struct IStream **a4)
{
  int v6; // eax
  const WCHAR *v8; // r8
  struct IStream *v9; // rax

  v6 = CNetFolderUI::GetResourceDisplayType(this[11]) - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 2147500037LL;
    v8 = L"NetServerColsX";
  }
  else
  {
    v8 = L"NetDomainColsX";
  }
  v9 = SHOpenRegStream2W(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", v8, a3);
  *a4 = v9;
  return v9 == 0LL ? 0x80004005 : 0;
}
