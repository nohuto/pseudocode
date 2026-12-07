/*
 * XREFs of RunMethodCallBack
 * Callers:
 *     DebugRunMethod
 * Callees:
 *     ConPrintf
 *     DumpObject
 *     GetObjectPath
 */

void __fastcall RunMethodCallBack(__int64 *a1, int a2, __int64 a3)
{
  __int64 v3; // rcx
  _BYTE *v5; // rax
  const char *v6; // rdx
  void *v7; // rbx
  __int64 v8; // rdx
  _BYTE *ObjectPath; // rax
  const char *v10; // rdx
  void *v11; // rbx

  v3 = *a1;
  if ( a2 )
  {
    if ( dword_140089668 )
    {
      ObjectPath = GetObjectPath(v3);
      v10 = byte_1400753D8;
      v11 = ObjectPath;
      if ( ObjectPath )
      {
        v10 = ObjectPath;
      }
      ConPrintf("\n%s failed with the following error:\n%s\n", v10, pszDest);
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 0);
      }
    }
  }
  else
  {
    v5 = GetObjectPath(v3);
    v6 = byte_1400753D8;
    v7 = v5;
    if ( v5 )
    {
      v6 = v5;
    }
    ConPrintf("\n%s completed successfully with object data:\n", v6);
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    DumpObject(a3, v8, 0);
  }
  fRunningMethod = 0;
}
