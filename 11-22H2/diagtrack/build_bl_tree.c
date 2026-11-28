/*
 * XREFs of build_bl_tree @ 0x1800ACFE0
 * Callers:
 *     _tr_flush_block @ 0x180035448 (_tr_flush_block.c)
 * Callees:
 *     build_tree @ 0x1800AD060 (build_tree.c)
 *     scan_tree @ 0x1800AD864 (scan_tree.c)
 */

__int64 __fastcall build_bl_tree(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 result; // rax
  __int64 i; // rdx

  scan_tree(a1, a1 + 188, *(unsigned int *)(a1 + 2888));
  scan_tree(v2, v2 + 2480, *(unsigned int *)(v2 + 2912));
  build_tree(v3, v3 + 2928, v4, v5);
  result = 18LL;
  for ( i = 18LL; i >= 3; --i )
  {
    if ( *(_WORD *)(a1 + 4LL * byte_1803973D8[i] + 2726) )
      break;
    result = (unsigned int)(result - 1);
  }
  *(_DWORD *)(a1 + 5888) += result + 2 * result + 17;
  return result;
}
