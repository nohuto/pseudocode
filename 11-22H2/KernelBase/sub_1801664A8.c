/*
 * XREFs of sub_1801664A8 @ 0x1801664A8
 * Callers:
 *     sub_1801661C4 @ 0x1801661C4 (sub_1801661C4.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 */

int __fastcall sub_1801664A8(const WCHAR *a1, char *a2)
{
  DWORD FileAttributesW; // eax
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  char v6; // cl

  FileAttributesW = GetFileAttributesW(a1);
  if ( FileAttributesW != -1 )
  {
    if ( (FileAttributesW & 0x10) == 0 )
    {
      LODWORD(v4) = -2147024713;
      return v4;
    }
    v6 = 1;
LABEL_12:
    *a2 = v6;
    LODWORD(v4) = 0;
    return v4;
  }
  LODWORD(v4) = GetLastError();
  if ( (_DWORD)v4 == 67
    || (unsigned int)v4 <= 0x35 && (v5 = 0x2000000000800CLL, _bittest64(&v5, v4))
    || (_DWORD)v4 == 1203 )
  {
    v6 = 0;
    goto LABEL_12;
  }
  if ( (int)v4 > 0 )
    LODWORD(v4) = (unsigned __int16)v4 | 0x80070000;
  return v4;
}
