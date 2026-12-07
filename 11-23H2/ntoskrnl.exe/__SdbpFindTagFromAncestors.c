/*
 * XREFs of __SdbpFindTagFromAncestors
 * Callers:
 *     SdbMergeIsEntryUpdated
 * Callees:
 *     SdbFindFirstTag
 */

__int64 _SdbpFindTagFromAncestors(__int64 a1, ...)
{
  __int64 v1; // rax
  unsigned int v3; // edx
  va_list v4; // rdi
  __int16 v5; // bx
  __int16 v6; // r8
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  va_list va; // [rsp+58h] [rbp+10h]
  va_list va1; // [rsp+60h] [rbp+18h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v8 = va_arg(va1, _QWORD);
  v1 = v8;
  v3 = 0;
  if ( v8 )
  {
    va_copy(v4, va);
    do
    {
      v4 += 8;
      v5 = *(_WORD *)v4;
      v6 = *(_WORD *)v4;
      v8 = v1 - 1;
      v3 = v5 != 0 ? SdbFindFirstTag(a1, v3, v6) : 0;
      v1 = v8;
    }
    while ( v8 && v3 );
  }
  return v3;
}
