/*
 * XREFs of ??1COpenDefaultLocationCommand@@UEAA@XZ
 * Callers:
 *     ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall COpenDefaultLocationCommand::~COpenDefaultLocationCommand(COpenDefaultLocationCommand *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
  *((_DWORD *)this + 37) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((COpenDefaultLocationCommand *)((char *)this + 16));
}
