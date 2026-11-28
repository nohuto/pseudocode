/*
 * XREFs of ZipCdeGetFileName @ 0x18030930C
 * Callers:
 *     ZipReaderGetFileInfo @ 0x180307640 (ZipReaderGetFileInfo.c)
 *     ZippCdeVerify @ 0x18030A0B4 (ZippCdeVerify.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall ZipCdeGetFileName(__int64 a1, _WORD *a2)
{
  const wchar_t *result; // rax

  result = &word_18035D8AA;
  if ( *(_QWORD *)(a1 + 48) )
    result = *(const wchar_t **)(a1 + 48);
  if ( a2 )
    *a2 = *(_WORD *)(a1 + 40);
  return result;
}
