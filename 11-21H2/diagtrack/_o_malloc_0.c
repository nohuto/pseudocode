/*
 * XREFs of _o_malloc_0 @ 0x18017A250
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     CreateIndexedFileForWrite @ 0x1802A48A0 (CreateIndexedFileForWrite.c)
 *     StringDuplicate @ 0x1802A5D0C (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x1802A5F9C (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802A6118 (StringUtf8ToUtf16.c)
 *     PathConcatenate @ 0x1802A64E8 (PathConcatenate.c)
 *     Alloc @ 0x1803078B4 (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
