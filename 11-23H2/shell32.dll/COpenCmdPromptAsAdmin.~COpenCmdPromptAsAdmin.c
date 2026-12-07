/*
 * XREFs of ??1COpenCmdPromptAsAdmin@@UEAA@XZ
 * Callers:
 *     ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall COpenCmdPromptAsAdmin::~COpenCmdPromptAsAdmin(COpenCmdPromptAsAdmin *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
