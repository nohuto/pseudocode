/*
 * XREFs of _o_malloc_0 @ 0x180169330
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     CreateIndexedFileForWrite @ 0x1802E00B8 (CreateIndexedFileForWrite.c)
 *     StringDuplicate @ 0x1802E1518 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x1802E17A0 (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802E191C (StringUtf8ToUtf16.c)
 *     PathConcatenate @ 0x1802E1CE8 (PathConcatenate.c)
 *     Alloc @ 0x180342784 (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
