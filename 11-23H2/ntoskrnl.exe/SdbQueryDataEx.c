/*
 * XREFs of SdbQueryDataEx
 * Callers:
 *     PiIsDriverBlocked
 * Callees:
 *     AslLogCallPrintf
 *     SdbQueryDataExTagID
 *     SdbTagRefToTagID
 */

__int64 __fastcall SdbQueryDataEx(__int64 a1, unsigned int a2, __int64 a3, int *a4, void *a5, __int64 a6, __int64 a7)
{
  __int64 v9; // r8
  int v11[2]; // [rsp+40h] [rbp-18h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF
  int v13; // [rsp+74h] [rbp+1Ch]

  v13 = HIDWORD(a3);
  *(_QWORD *)v11 = 0LL;
  v12 = 0;
  LODWORD(a7) = 0;
  if ( (unsigned int)SdbTagRefToTagID(a1, a2, (wchar_t ****)v11, &v12) )
  {
    return SdbQueryDataExTagID(*(_RTL_RUN_ONCE **)v11, v12, v9, a4, a5, (unsigned int *)a6, (unsigned int *)&a7);
  }
  AslLogCallPrintf(1LL, (__int64)"SdbQueryDataEx", 6942LL, (__int64)"Failed to convert tagref 0x%x to tagid", a2);
  return 87LL;
}
