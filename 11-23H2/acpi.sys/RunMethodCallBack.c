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
  char *v5; // rax
  const __int64 *v6; // rdx
  char *v7; // rbx
  __int64 v8; // rdx
  char *ObjectPath; // rax
  const char *v10; // rdx
  char *v11; // rbx

  v3 = *a1;
  if ( a2 )
  {
    if ( dword_1C006F938 )
    {
      ObjectPath = GetObjectPath(v3);
      v10 = (const char *)&qword_1C00622D0;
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
    v6 = &qword_1C00622D0;
    v7 = v5;
    if ( v5 )
    {
      v6 = (const __int64 *)v5;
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
