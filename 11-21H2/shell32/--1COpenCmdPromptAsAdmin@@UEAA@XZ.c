/*
 * XREFs of ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x1803C6C40
 * Callers:
 *     ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z @ 0x1803C6C70 (--_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall COpenCmdPromptAsAdmin::~COpenCmdPromptAsAdmin(COpenCmdPromptAsAdmin *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
