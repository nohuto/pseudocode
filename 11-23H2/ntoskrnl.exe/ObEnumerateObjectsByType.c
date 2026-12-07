/*
 * XREFs of ObEnumerateObjectsByType
 * Callers:
 *     IovUnloadDrivers
 * Callees:
 *     IovpBuildDriverObjectList
 *     ObpCreateTypeArray
 *     ObpDestroyTypeArray
 */

__int64 ObEnumerateObjectsByType()
{
  unsigned int v0; // ebx
  _DWORD *TypeArray; // rax
  _QWORD *v2; // rdi
  unsigned int v3; // esi
  __int64 v4; // r8

  v0 = 0;
  TypeArray = ObpCreateTypeArray(IoDriverObjectType);
  v2 = TypeArray;
  if ( TypeArray )
  {
    v3 = 0;
    if ( *TypeArray )
    {
      while ( 1 )
      {
        v4 = v2[v3 + 1];
        if ( v4 )
        {
          if ( !IovpBuildDriverObjectList((PVOID)(v4 + 80)) )
          {
            break;
          }
        }
        if ( ++v3 >= *(_DWORD *)v2 )
        {
          goto LABEL_8;
        }
      }
      v0 = -2147483622;
    }
LABEL_8:
    ObpDestroyTypeArray(v2);
  }
  return v0;
}
