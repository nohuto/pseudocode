/*
 * XREFs of ?AllocateLogEntry@DXGK_LOG@@AEAAPEAUDXGK_LOG_ENTRY@@II@Z
 * Callers:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateLogEntry@DXGK_LOG@@AEAAPEAUDXGK_LOG_ENTRY@@II@Z
 * Callees:
 *     ?AllocateLogEntry@DXGK_LOG@@AEAAPEAUDXGK_LOG_ENTRY@@II@Z
 */

LARGE_INTEGER *__fastcall DXGK_LOG::AllocateLogEntry(DXGK_LOG *this, char a2, unsigned __int32 a3)
{
  unsigned __int32 v4; // ecx
  struct DXGK_LOG_ENTRY *LogEntry; // rax
  LARGE_INTEGER *result; // rax
  int v7; // edi
  unsigned __int32 v8; // r9d
  unsigned __int32 v9; // ebp
  LARGE_INTEGER *v10; // rbx

  v4 = *((_DWORD *)this + 2);
  if ( a3 <= v4 )
  {
    v7 = *((_DWORD *)this + 3);
    v8 = v4 - 1;
    v9 = v7 + a3;
    if ( a3 + ((v4 - 1) & v7) > v4 )
    {
      v7 = v9 & ~v8;
      v9 = v7 + a3;
    }
    v10 = (LARGE_INTEGER *)(*(_QWORD *)this + (v7 & v8));
    v10[1].LowPart = *((_DWORD *)this + 4);
    v10[2].LowPart = a2 & 0x3F;
    v10[1].HighPart = a3;
    KeQuerySystemTimePrecise(v10);
    result = v10;
    *((_DWORD *)this + 4) = v7;
    *((_DWORD *)this + 3) = v9;
  }
  else
  {
    LogEntry = DXGK_LOG::AllocateLogEntry(this, a2, 0x18u);
    *((_DWORD *)LogEntry + 4) |= 0x40u;
    return 0LL;
  }
  return result;
}
