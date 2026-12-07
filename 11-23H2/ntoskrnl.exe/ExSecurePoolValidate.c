/*
 * XREFs of ExSecurePoolValidate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL ExSecurePoolValidate(HANDLE SecurePoolHandle, ULONG Tag, PVOID Allocation, ULONG_PTR Cookie)
{
  LOGICAL result; // eax
  _QWORD *v5; // r8

  result = 0;
  v5 = (char *)Allocation - 16;
  if ( (unsigned __int64)v5 >= SecurePoolBase && (unsigned __int64)v5 < SecurePoolEnd )
  {
    return *v5 == (Cookie ^ (unsigned __int64)SecurePoolHandle ^ Tag);
  }
  return result;
}
