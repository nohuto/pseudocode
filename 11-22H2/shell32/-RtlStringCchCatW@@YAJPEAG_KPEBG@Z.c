/*
 * XREFs of ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180688C2C
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800AF140 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180688948 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x180688CD8 (RtlStringCopyWorkerW.c)
 */

__int64 __fastcall RtlStringCchCatW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rax
  __int64 v4; // r9
  __int64 result; // rax

  v3 = a1;
  v4 = 0x8000LL;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v4;
  }
  while ( v4 );
  result = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
    return RtlStringCopyWorkerW(
             (char *)a1 + ((2 * (0x8000 - v4)) & -(__int64)(v4 != 0)),
             ((v4 - 0x8000) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64)) + 0x8000,
             a3,
             a3);
  return result;
}
