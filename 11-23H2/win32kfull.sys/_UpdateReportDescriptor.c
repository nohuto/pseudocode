/*
 * XREFs of ?_UpdateReportDescriptor@@YAXUtagRECT@@KK@Z
 * Callers:
 *     CreatePseudoDigitizerDevice
 * Callees:
 *     <none>
 */

void __fastcall _UpdateReportDescriptor(struct tagRECT *a1, __int16 a2, unsigned int a3)
{
  unsigned int v3; // eax
  int v4; // r8d
  char v5; // r9
  char v6; // dl
  int v7; // ecx

  byte_1C0360362 = a3;
  v3 = a3 >> 8;
  byte_1C03603D4 = a3;
  byte_1C0360446 = a3;
  byte_1C03604B8 = a3;
  v4 = (a1->right - a1->left) >> 8;
  v5 = LOBYTE(a1->right) - LOBYTE(a1->left);
  word_1C036035D = a2;
  word_1C03603CF = a2;
  word_1C0360441 = a2;
  word_1C03604B3 = a2;
  v6 = LOBYTE(a1->bottom) - LOBYTE(a1->top);
  byte_1C0360363 = v3;
  byte_1C03603D5 = v3;
  byte_1C0360447 = v3;
  byte_1C03604B9 = v3;
  v7 = a1->bottom - a1->top;
  byte_1C0360350 = v5;
  byte_1C0360366 = BYTE1(v7);
  byte_1C03603D8 = BYTE1(v7);
  byte_1C036044A = BYTE1(v7);
  byte_1C03604BC = BYTE1(v7);
  byte_1C0360351 = v4;
  byte_1C0360365 = v6;
  byte_1C03603C2 = v5;
  byte_1C03603C3 = v4;
  byte_1C03603D7 = v6;
  byte_1C0360434 = v5;
  byte_1C0360435 = v4;
  byte_1C0360449 = v6;
  byte_1C03604A6 = v5;
  byte_1C03604A7 = v4;
  byte_1C03604BB = v6;
}
