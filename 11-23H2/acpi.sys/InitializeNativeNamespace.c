/*
 * XREFs of InitializeNativeNamespace
 * Callers:
 *     AMLIInitialize
 * Callees:
 *     CreateNativeNameSpaceObject
 *     InsertOwnerObjList
 *     NewNameSpaceObject
 *     NewObjOwner
 */

__int64 InitializeNativeNamespace()
{
  __int64 v0; // rcx
  _QWORD *v1; // rax
  __int64 v2; // r9
  unsigned int v3; // edi
  __int64 v4; // rbx
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0LL;
  LODWORD(v0) = NewObjOwner(gpheapGlobal, (_EX_RUNDOWN_REF **)&gpNativeNameSpaceOwner);
  if ( (int)v0 >= 0 )
  {
    v1 = NewNameSpaceObject(gpheapGlobal);
    gpnsNativeNameSpaceOverrideRoot = (__int64)v1;
    if ( v1 )
    {
      *((_DWORD *)v1 + 10) = 1600085852;
      InsertOwnerObjList((_EX_RUNDOWN_REF *)gpNativeNameSpaceOwner, (_EX_RUNDOWN_REF *)v1);
      v3 = 0;
      v4 = 0LL;
      do
      {
        v5 = CreateNativeNameSpaceObject(v0, apszDefinedRootObjs[v4], 0LL, v2, v7, v8, v9, &v10);
        v0 = (unsigned int)v5;
        if ( v5 < 0 )
        {
          break;
        }
        ++v3;
        *(_QWORD *)((char *)&AmliNativePreDefinedRootObjects + v4 * 8) = v10;
        ++v4;
      }
      while ( v3 < 5 );
    }
    else
    {
      LODWORD(v0) = -1073741670;
    }
  }
  return (unsigned int)v0;
}
