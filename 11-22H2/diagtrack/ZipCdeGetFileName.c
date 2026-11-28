/*
 * XREFs of ZipCdeGetFileName @ 0x180345ED8
 * Callers:
 *     ZipReaderGetFileInfo @ 0x180344204 (ZipReaderGetFileInfo.c)
 *     ZippCdeVerify @ 0x180346C7C (ZippCdeVerify.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall ZipCdeGetFileName(__int64 a1, _WORD *a2)
{
  wchar_t *result; // rax

  result = word_18039969C;
  if ( *(_QWORD *)(a1 + 48) )
    result = *(wchar_t **)(a1 + 48);
  if ( a2 )
    *a2 = *(_WORD *)(a1 + 40);
  return result;
}
