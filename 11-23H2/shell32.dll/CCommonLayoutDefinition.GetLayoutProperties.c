/*
 * XREFs of ?GetLayoutProperties@CCommonLayoutDefinition@@UEAAJPEAW4LAYOUTPROPERTYFLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonLayoutDefinition::GetLayoutProperties(
        CCommonLayoutDefinition *this,
        enum LAYOUTPROPERTYFLAGS *a2)
{
  int v2; // r8d
  __int64 v3; // rax
  _DWORD *i; // rcx

  *(_DWORD *)a2 = 0;
  v2 = *((_DWORD *)this + 3);
  v3 = 0LL;
  for ( i = dword_180745300; *i != v2; i += 3 )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= 0xE )
    {
      return 0LL;
    }
  }
  if ( dword_180745300[3 * v3 + 2] )
  {
    *(_DWORD *)a2 = 1;
  }
  return 0LL;
}
