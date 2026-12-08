/*
 * XREFs of EtwpGetImageSize
 * Callers:
 *     EtwpLocateDbgIdForRegEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpGetImageSize(PIMAGE_NT_HEADERS a1, _QWORD *a2)
{
  __int64 SizeOfImage; // rax
  unsigned __int16 Magic; // r8

  SizeOfImage = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  Magic = a1->OptionalHeader.Magic;
  if ( Magic == 267 || Magic == 523 )
  {
    SizeOfImage = a1->OptionalHeader.SizeOfImage;
    *a2 = SizeOfImage;
  }
  return SizeOfImage == 0 ? 0xC000007B : 0;
}
