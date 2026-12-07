/*
 * XREFs of ?SetTypeAheadFlags@CTypeAheadFramework@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ
 */

__int64 __fastcall CTypeAheadFramework::SetTypeAheadFlags(LPVOID *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 44) )
  {
    return 2147500037LL;
  }
  if ( *((_DWORD *)this + 15) != a2 )
  {
    *((_DWORD *)this + 15) = a2;
    return CTypeAheadFramework::_InstantiateProviders(this);
  }
  return result;
}
