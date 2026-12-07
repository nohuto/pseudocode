/*
 * XREFs of AMLIGetFieldUnitRegionObj
 * Callers:
 *     InternalRawAccessOpRegionHandler
 * Callees:
 *     CreateObjectHandle
 *     DereferenceObjectEx
 *     GetFieldUnitRegionObj
 */

__int64 __fastcall AMLIGetFieldUnitRegionObj(__int64 *a1, __int64 *a2)
{
  int FieldUnitRegionObj; // ebx
  __int64 v4; // r8
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  dword_140089668 = 0;
  pszDest = 0;
  FieldUnitRegionObj = GetFieldUnitRegionObj(a1, &v6);
  if ( FieldUnitRegionObj >= 0 && v6 )
  {
    *a2 = CreateObjectHandle(v6);
    DereferenceObjectEx(v4);
  }
  return (unsigned int)FieldUnitRegionObj;
}
