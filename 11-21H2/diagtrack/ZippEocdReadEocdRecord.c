/*
 * XREFs of ZippEocdReadEocdRecord @ 0x180308DE8
 * Callers:
 *     ZipEocdRead @ 0x18030884C (ZipEocdRead.c)
 * Callees:
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 */

__int64 __fastcall ZippEocdReadEocdRecord(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // rdx
  int v8; // eax
  unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // rax
  int v11; // edx

  v4 = 0;
  v6 = a1;
  if ( !a1 || !a4 )
  {
    v11 = -2147024809;
    goto LABEL_12;
  }
  if ( a3 >= a2 || a2 - a3 < 0x16 )
  {
    v11 = -2147483637;
    goto LABEL_12;
  }
  v7 = a1 + a3;
  a1 = *(unsigned int *)(a1 + a3);
  *(_DWORD *)a4 = a1;
  *(_WORD *)(a4 + 4) = *(_WORD *)(v7 + 4);
  *(_WORD *)(a4 + 6) = *(_WORD *)(v7 + 6);
  *(_WORD *)(a4 + 8) = *(_WORD *)(v7 + 8);
  *(_WORD *)(a4 + 10) = *(_WORD *)(v7 + 10);
  *(_DWORD *)(a4 + 12) = *(_DWORD *)(v7 + 12);
  v8 = *(_DWORD *)(v7 + 16);
  v9 = (unsigned __int16 *)(v7 + 20);
  *(_DWORD *)(a4 + 16) = v8;
  v10 = *v9;
  *(_WORD *)(a4 + 20) = v10;
  if ( (_DWORD)a1 != 101010256 || (_WORD)v10 && (a1 = v6 - (_QWORD)v9 + a2 - 2, v10 > a1) )
  {
    v11 = -2147024883;
LABEL_12:
    LogErrorFxn(a1, v11);
  }
  return v4;
}
