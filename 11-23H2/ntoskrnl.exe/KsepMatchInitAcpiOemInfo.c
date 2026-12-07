/*
 * XREFs of KsepMatchInitAcpiOemInfo
 * Callers:
 *     KsepMatchInitMachineInfo
 * Callees:
 *     HalpAcpiGetTable
 *     KsepStringAnsiToUnicode
 */

__int64 __fastcall KsepMatchInitAcpiOemInfo(__int64 a1)
{
  NTSTATUS v1; // ebx
  char *Table; // rax
  char *v3; // rdi

  xmmword_140C70D48 = 0LL;
  qword_140C70D58 = 0xFFFFFFFFLL;
  xmmword_140C70D80 = 0LL;
  HIDWORD(xmmword_140C70D48) = -1;
  v1 = STATUS_NOT_FOUND;
  HIDWORD(xmmword_140C70D80) = -1;
  xmmword_140C70D28 = 0LL;
  qword_140C70D90 = 0LL;
  xmmword_140C70D38 = 0LL;
  xmmword_140C70D60 = 0LL;
  xmmword_140C70D70 = 0LL;
  Table = HalpAcpiGetTable(a1, 1346584902, 0LL, 0LL);
  v3 = Table;
  if ( Table )
  {
    v1 = KsepStringAnsiToUnicode(word_140D162E0, 0xEu, Table + 10, 6u);
    if ( v1 >= 0 )
    {
      v1 = KsepStringAnsiToUnicode(word_140D160B8, 0x12u, v3 + 16, 8u);
      if ( v1 >= 0 )
      {
        v1 = KsepStringAnsiToUnicode(word_140D160A8, 0xAu, v3 + 28, 4u);
        if ( v1 >= 0 )
        {
          *(_QWORD *)&xmmword_140C70D28 = word_140D162E0;
          *((_QWORD *)&xmmword_140C70D28 + 1) = word_140D160A8;
          HIDWORD(xmmword_140C70D48) = (unsigned __int8)v3[8];
          LODWORD(qword_140C70D58) = *((_DWORD *)v3 + 8);
          *(_QWORD *)&xmmword_140C70D60 = word_140D162E0;
          *((_QWORD *)&xmmword_140C70D60 + 1) = word_140D160B8;
          HIDWORD(xmmword_140C70D80) = *((_DWORD *)v3 + 6);
        }
      }
    }
  }
  return (unsigned int)v1;
}
