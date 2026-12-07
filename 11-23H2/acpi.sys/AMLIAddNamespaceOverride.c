/*
 * XREFs of AMLIAddNamespaceOverride
 * Callers:
 *     AMLIInitialize
 * Callees:
 *     AMLIAddNextNamespaceOverride
 *     CatError
 *     DereferenceObjectEx
 *     FreeObjOwner
 *     FreeOwnedObjects
 *     InsertOwnerObjList
 *     LogError
 *     NewNameSpaceObject
 *     NewObjOwner
 *     OSCloseHandle
 *     OSOpenAMLINamespaceOverrideHandle
 */

__int64 AMLIAddNamespaceOverride()
{
  int NamespaceOverride; // ebx
  int v1; // eax
  _QWORD *v2; // rax
  HANDLE v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( (gOverrideFlags & 0x20) == 0 )
  {
    return 0;
  }
  v1 = OSOpenAMLINamespaceOverrideHandle(&v4);
  NamespaceOverride = v1;
  if ( v1 == -1073741772 )
  {
    return 0;
  }
  else if ( v1 >= 0 )
  {
    if ( gpnsNameSpaceOverrideRoot )
    {
      return (unsigned int)-1073741637;
    }
    else
    {
      NamespaceOverride = NewObjOwner(gpheapGlobal, (_EX_RUNDOWN_REF **)&gpNameSpaceOverrideOwner);
      if ( NamespaceOverride >= 0 )
      {
        v2 = NewNameSpaceObject(gpheapGlobal);
        gpnsNameSpaceOverrideRoot = (__int64)v2;
        if ( v2 )
        {
          *((_DWORD *)v2 + 10) = 1600085852;
          InsertOwnerObjList((_EX_RUNDOWN_REF *)gpNameSpaceOverrideOwner, (_EX_RUNDOWN_REF *)v2);
          NamespaceOverride = AMLIAddNextNamespaceOverride(v4, gpnsNameSpaceOverrideRoot);
          OSCloseHandle(v4);
          DereferenceObjectEx(gpnsNameSpaceOverrideRoot);
          if ( NamespaceOverride < 0 )
          {
            *(_WORD *)(gpnsNameSpaceOverrideRoot + 64) |= 4u;
            FreeOwnedObjects((_QWORD *)gpNameSpaceOverrideOwner);
            FreeObjOwner(0LL, (_EX_RUNDOWN_REF *)gpNameSpaceOverrideOwner);
            gpNameSpaceOverrideOwner = 0LL;
            gpnsNameSpaceOverrideRoot = 0LL;
          }
        }
        else
        {
          NamespaceOverride = -1073741670;
          LogError(-1073741670);
          CatError("AMLIAddNamespaceOverride: fail to allocate name space object for override root");
        }
      }
    }
  }
  return (unsigned int)NamespaceOverride;
}
