/*
 * XREFs of NtQueryCompositionInputIsImplicit
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 */

__int64 __fastcall NtQueryCompositionInputIsImplicit(void *a1, int *a2)
{
  int v3; // esi
  int v4; // edi
  PVOID Object; // [rsp+40h] [rbp+18h] BYREF

  Object = 0LL;
  v3 = CompositionInputObject::ResolveHandle(a1, 1u, 1, (struct CompositionInputObject **)&Object);
  if ( v3 >= 0 )
  {
    v4 = *((_DWORD *)Object + 46) & 1;
    ObfDereferenceObject(Object);
    if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *a2 = v4;
  }
  return (unsigned int)v3;
}
