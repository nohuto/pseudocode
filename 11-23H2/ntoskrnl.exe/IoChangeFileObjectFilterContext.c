/*
 * XREFs of IoChangeFileObjectFilterContext
 * Callers:
 *     FsRtlInsertPerFileObjectContext
 *     FsRtlPTeardownPerFileObjectContexts
 * Callees:
 *     IopGetFileObjectExtension
 */

__int64 __fastcall IoChangeFileObjectFilterContext(PFILE_OBJECT a1, __int64 a2, __int64 a3)
{
  signed __int64 v3; // r10
  char v4; // r11
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( !a1->FileObjectExtension )
  {
    return 3221225485LL;
  }
  IopGetFileObjectExtension(a1, 3, &v6);
  if ( !v4 )
  {
    return v3 != _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 32), 0LL, v3) ? 0xC0000021 : 0;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 32), v3, 0LL) )
  {
    return 3221225505LL;
  }
  return 0LL;
}
