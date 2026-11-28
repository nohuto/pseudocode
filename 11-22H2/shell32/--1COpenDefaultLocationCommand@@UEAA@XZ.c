/*
 * XREFs of ??1COpenDefaultLocationCommand@@UEAA@XZ @ 0x18004A920
 * Callers:
 *     ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z @ 0x18004A8E4 (--_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COpenDefaultLocationCommand::~COpenDefaultLocationCommand(COpenDefaultLocationCommand *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 152);
  *((_DWORD *)this + 37) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((COpenDefaultLocationCommand *)((char *)this + 16));
}
