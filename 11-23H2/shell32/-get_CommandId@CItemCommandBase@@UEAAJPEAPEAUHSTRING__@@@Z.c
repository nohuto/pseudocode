/*
 * XREFs of ?get_CommandId@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1805BAD10
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18019EA48 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HRESULT __fastcall CItemCommandBase::get_CommandId(CItemCommandBase *this, HSTRING *a2)
{
  __int64 v2; // rcx
  HSTRING *v3; // r9

  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 15);
  return WindowsCreateString(*(PCNZWCH *)v2, *(_DWORD *)(v2 + 8), v3);
}
