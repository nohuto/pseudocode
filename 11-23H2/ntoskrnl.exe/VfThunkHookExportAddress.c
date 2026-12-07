/*
 * XREFs of VfThunkHookExportAddress
 * Callers:
 *     VerifierMmGetSystemRoutineAddress
 * Callees:
 *     ViThunkHookExportAddress
 */

unsigned __int8 *__fastcall VfThunkHookExportAddress(unsigned __int8 *a1, const UNICODE_STRING *a2)
{
  unsigned __int8 *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  if ( !(unsigned int)ViThunkHookExportAddress(&v4, a2, (unsigned __int8 **)&VfRegularThunks)
    && !(unsigned int)ViThunkHookExportAddress(&v4, a2, (unsigned __int8 **)&VfPoolThunks) )
  {
    ViThunkHookExportAddress(&v4, a2, (unsigned __int8 **)&VfDifThunks);
  }
  return v4;
}
