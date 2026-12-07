/*
 * XREFs of MiReservePageHash
 * Callers:
 *     MiCreatePagefile
 *     MiCreatePagingFile
 * Callees:
 *     MiReservePtes
 */

__int64 __fastcall MiReservePageHash(unsigned int a1)
{
  __int64 result; // rax

  result = MiReservePtes(
             (__int64)&qword_140C69A00,
             (unsigned int)((a1 * (unsigned __int64)(unsigned int)dword_140C6970C) >> 12)
           + (((a1 * (unsigned __int64)(unsigned int)dword_140C6970C) & 0xFFF) != 0));
  if ( result )
  {
    return result << 25 >> 16;
  }
  return result;
}
