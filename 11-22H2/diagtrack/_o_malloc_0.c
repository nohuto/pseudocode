/*
 * XREFs of _o_malloc_0 @ 0x180169A60
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     CreateIndexedFileForWrite @ 0x1802E1358 (CreateIndexedFileForWrite.c)
 *     StringDuplicate @ 0x1802E27B8 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x1802E2A40 (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802E2BBC (StringUtf8ToUtf16.c)
 *     PathConcatenate @ 0x1802E2F88 (PathConcatenate.c)
 *     Alloc @ 0x180344464 (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
