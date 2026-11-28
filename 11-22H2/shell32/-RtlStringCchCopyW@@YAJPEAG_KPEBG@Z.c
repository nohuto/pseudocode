/*
 * XREFs of ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180688CA0
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800AF140 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 *     _anonymous_namespace_::TemporarilyAppendFileNameToPath::Append @ 0x1806888B8 (_anonymous_namespace_--TemporarilyAppendFileNameToPath--Append.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x180688CD8 (RtlStringCopyWorkerW.c)
 */

__int64 __fastcall RtlStringCchCopyW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
    return RtlStringCopyWorkerW(a1, a2, a3, a3);
  result = 3221225485LL;
  if ( a2 )
    *a1 = 0;
  return result;
}
