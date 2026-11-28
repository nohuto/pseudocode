/*
 * XREFs of ??$?0$00@guid@winrt@@QEAA@AEBU_GUID@@@Z @ 0x180348B44
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x180082358 (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

winrt::guid *__fastcall winrt::guid::guid(winrt::guid *this, const struct _GUID *a2)
{
  unsigned __int8 v2; // di
  unsigned __int8 v3; // si
  unsigned __int8 v4; // bp
  unsigned int Data1; // eax
  unsigned __int8 v6; // r10
  unsigned __int8 v7; // r11
  unsigned __int8 v8; // r14
  unsigned __int8 v9; // r15
  unsigned __int16 Data3; // r9
  unsigned __int16 Data2; // r8
  winrt::guid *result; // rax

  v2 = a2->Data4[3];
  v3 = a2->Data4[4];
  v4 = a2->Data4[5];
  Data1 = a2->Data1;
  v6 = a2->Data4[0];
  v7 = a2->Data4[1];
  v8 = a2->Data4[6];
  v9 = a2->Data4[7];
  Data3 = a2->Data3;
  Data2 = a2->Data2;
  *((_BYTE *)this + 10) = a2->Data4[2];
  *((_BYTE *)this + 11) = v2;
  *((_BYTE *)this + 12) = v3;
  *((_BYTE *)this + 13) = v4;
  *(_DWORD *)this = Data1;
  result = this;
  *((_WORD *)this + 2) = Data2;
  *((_WORD *)this + 3) = Data3;
  *((_BYTE *)this + 8) = v6;
  *((_BYTE *)this + 9) = v7;
  *((_BYTE *)this + 14) = v8;
  *((_BYTE *)this + 15) = v9;
  return result;
}
