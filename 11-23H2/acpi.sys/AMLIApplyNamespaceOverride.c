/*
 * XREFs of AMLIApplyNamespaceOverride
 * Callers:
 *     ParseLoad
 *     ParseUnload
 * Callees:
 *     AMLIApplyNextNamespaceOverride
 *     DereferenceObjectEx
 *     GetNameSpaceObject
 */

__int64 AMLIApplyNamespaceOverride()
{
  int NameSpaceObject; // ebx
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( (gOverrideFlags & 0x20) != 0 && gpnsNameSpaceOverrideRoot )
  {
    NameSpaceObject = GetNameSpaceObject("\\", 0LL, &v2, 0);
    if ( NameSpaceObject >= 0 )
    {
      NameSpaceObject = AMLIApplyNextNamespaceOverride(gpnsNameSpaceOverrideRoot, v2);
      DereferenceObjectEx(v2);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)NameSpaceObject;
}
