/*
 * XREFs of PerfControlCppcRequestMsr
 * Callers:
 *     <none>
 * Callees:
 *     ReadIoMemRawEx
 *     WriteIoMemRawEx
 */

void __fastcall PerfControlCppcRequestMsr(__int64 a1, _QWORD *a2, char a3, char a4)
{
  unsigned __int64 IoMemRaw; // rax
  __int64 v7; // r11
  unsigned __int64 v8; // rbx

  if ( a3 || a4 )
  {
    if ( !*(_BYTE *)(a1 + 137) || a4 )
    {
      IoMemRaw = ReadIoMemRawEx(a1 + 152);
      *(_BYTE *)(a1 + 137) = 1;
    }
    else
    {
      IoMemRaw = *(_QWORD *)(a1 + 176);
      v7 = a1 + 152;
    }
    v8 = *(_QWORD *)(a1 + 184) & *a2 | IoMemRaw & ~*(_QWORD *)(a1 + 184);
    WriteIoMemRawEx(v7, v8);
    *(_QWORD *)(a1 + 176) = v8;
  }
}
