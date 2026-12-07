/*
 * XREFs of CreateNativeNameSpaceObject
 * Callers:
 *     AMLICreateNativeNamespaceObject
 *     InitializeNativeNamespace
 * Callees:
 *     __security_check_cookie
 *     CreateNameSpaceObject
 *     DereferenceObjectEx
 *     FreeNameSpaceObjects
 *     GetNameSpaceObject
 *     GetNextNameSegment
 *     GetObjectPath
 *     SetClearAssociatedNativeObject
 */

__int64 __fastcall CreateNativeNameSpaceObject(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8)
{
  __int64 v8; // r14
  __int64 v9; // r12
  __int64 v10; // r15
  int NameSpaceObject; // eax
  __int64 v12; // rsi
  int v13; // ebx
  char *ObjectPath; // r13
  bool v15; // zf
  char *v16; // rdi
  int NextNameSegment; // eax
  int v18; // eax
  HANDLE v19; // rdi
  HANDLE v20; // rdx
  HANDLE hHeap; // [rsp+30h] [rbp-59h] BYREF
  __int64 v23; // [rsp+38h] [rbp-51h] BYREF
  __int64 v24; // [rsp+40h] [rbp-49h] BYREF
  char *v25; // [rsp+48h] [rbp-41h] BYREF
  __int64 v26; // [rsp+50h] [rbp-39h]
  __int64 v27; // [rsp+58h] [rbp-31h]
  _EX_RUNDOWN_REF *v28; // [rsp+60h] [rbp-29h]
  HANDLE v29; // [rsp+68h] [rbp-21h]
  __int64 *v30; // [rsp+70h] [rbp-19h]
  int Src; // [rsp+78h] [rbp-11h] BYREF
  char v32; // [rsp+7Ch] [rbp-Dh]

  v30 = a8;
  v8 = 0LL;
  hHeap = 0LL;
  v9 = 0LL;
  v24 = 0LL;
  v28 = (_EX_RUNDOWN_REF *)gpNativeNameSpaceOwner;
  v10 = 0LL;
  v26 = gpnsNativeNameSpaceOverrideRoot;
  v29 = gpheapGlobal;
  v27 = gpnsNameSpaceRoot;
  v23 = 0LL;
  NameSpaceObject = GetNameSpaceObject(a2, a3, &v24, 0);
  v12 = v24;
  v13 = NameSpaceObject;
  if ( NameSpaceObject >= 0 )
  {
    ObjectPath = GetObjectPath(v24);
    if ( !ObjectPath )
    {
      v13 = -1073741670;
      goto LABEL_27;
    }
    DereferenceObjectEx(v12);
    v12 = 0LL;
    v25 = ObjectPath;
    v15 = *ObjectPath == 92;
    v16 = ObjectPath;
    v24 = 0LL;
    if ( v15 )
    {
      v16 = ObjectPath + 1;
      v25 = ObjectPath + 1;
    }
    v13 = GetNameSpaceObject(v16, v26, (__int64 *)&hHeap, 0);
    if ( v13 >= 0 )
    {
      FreeNameSpaceObjects(hHeap);
      hHeap = 0LL;
    }
    v9 = v27;
    if ( (gdwfAMLI & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 112));
      v8 = v23;
      v16 = v25;
      v12 = v24;
    }
    v32 = 0;
    v10 = v26;
    if ( (gdwfAMLI & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v26 + 112));
      v8 = v23;
      v16 = v25;
      v12 = v24;
    }
    if ( v16 )
    {
      while ( 1 )
      {
        NextNameSegment = GetNextNameSegment((__int64)v16, &Src, (unsigned __int64 *)&v25);
        v13 = NextNameSegment;
        if ( NextNameSegment < 0 )
        {
          break;
        }
        v13 = GetNameSpaceObject(&Src, v9, &v23, 0);
        if ( v13 < 0 )
        {
          v8 = v23;
          goto LABEL_26;
        }
        v18 = CreateNameSpaceObject(v29, (unsigned __int8 *)&Src, v10, v28, (__int64 *)&hHeap, 0x20000);
        v8 = v23;
        v13 = v18;
        v19 = hHeap;
        if ( v18 < 0 )
        {
          if ( v18 != -1073741771 )
          {
            goto LABEL_26;
          }
          v13 = 0;
        }
        else
        {
          v20 = hHeap;
          *((_WORD *)hHeap + 32) |= 0xA00u;
          SetClearAssociatedNativeObject(v8, (__int64)v20);
        }
        DereferenceObjectEx(v10);
        hHeap = 0LL;
        v10 = (__int64)v19;
        DereferenceObjectEx(v9);
        v16 = v25;
        v9 = v8;
        v8 = 0LL;
        v23 = 0LL;
        if ( !v25 )
        {
          goto LABEL_25;
        }
      }
      if ( NextNameSegment != -1073741197 )
      {
        goto LABEL_26;
      }
      v13 = 0;
    }
    else if ( v13 < 0 )
    {
LABEL_26:
      ExFreePoolWithTag(ObjectPath, 0);
      goto LABEL_27;
    }
LABEL_25:
    *v30 = v10;
    v10 = 0LL;
    goto LABEL_26;
  }
LABEL_27:
  if ( v12 )
  {
    DereferenceObjectEx(v12);
  }
  if ( v9 )
  {
    DereferenceObjectEx(v9);
  }
  if ( v10 )
  {
    DereferenceObjectEx(v10);
  }
  if ( v8 )
  {
    DereferenceObjectEx(v8);
  }
  return (unsigned int)v13;
}
