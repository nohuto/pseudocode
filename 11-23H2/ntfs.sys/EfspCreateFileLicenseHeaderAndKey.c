/*
 * XREFs of EfspCreateFileLicenseHeaderAndKey
 * Callers:
 *     EfspConstructNewPfileHeader
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EfspEnsureClipSpFunctionTableLoaded
 */

__int64 __fastcall EfspCreateFileLicenseHeaderAndKey(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax

  result = EfspEnsureClipSpFunctionTableLoaded();
  if ( (int)result >= 0 )
  {
    if ( qword_1C00AF0B0 )
    {
      return qword_1C00AF0B0(a1, a2, a3, a4, a5, a6, a7);
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
