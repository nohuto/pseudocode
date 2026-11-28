/*
 * XREFs of IoPerfPrintLatencyLevels @ 0x1C01905F8
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C0190780 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1C0031448 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     IoPerfPrintTimeInterval @ 0x1C01B77F4 (IoPerfPrintTimeInterval.c)
 */

__int64 __fastcall IoPerfPrintLatencyLevels(unsigned __int16 *a1)
{
  __int64 v2; // r9
  unsigned __int16 v3; // bx
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int16 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v14; // r8
  unsigned __int16 v15; // r9
  unsigned __int16 *v16; // rax
  char v17[112]; // [rsp+20h] [rbp-88h] BYREF

  memset(v17, 0, 0x64uLL);
  *a1 = 0;
  v3 = 0;
  if ( (unsigned __int16)word_1C00ACE88 - 1 <= 0 )
  {
LABEL_6:
    v7 = 1000LL;
    v8 = a1;
    v9 = 1000LL;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v9;
    }
    while ( v9 );
    v10 = (1000 - v9) & -(__int64)(v9 != 0);
    result = v9 == 0 ? 0xC000000D : 0;
    if ( v9 )
    {
      v11 = &a1[v10];
      v12 = 1000 - v10;
      if ( 1000 != v10 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"> " - (char *)v11);
        do
        {
          if ( !v13 )
            break;
          v15 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      if ( v12 )
        v16 = v11;
      v7 = -v12;
      *v16 = 0;
      result = v7 == 0 ? 0x80000005 : 0;
    }
    if ( (int)result >= 0 )
      return RtlStringCchCatW(a1, v7, v17);
  }
  else
  {
    while ( 1 )
    {
      result = IoPerfPrintTimeInterval(*(_QWORD *)(qword_1C00ACE90 + 8LL * v3), 0LL, v17, v2);
      if ( (int)result < 0 )
        break;
      result = RtlStringCchCatW(a1, v5, v17);
      if ( (int)result < 0 )
        break;
      result = RtlStringCchCatW(a1, v6, (char *)L", ");
      if ( (int)result < 0 )
        break;
      if ( ++v3 >= (unsigned __int16)word_1C00ACE88 - 1 )
        goto LABEL_6;
    }
  }
  return result;
}
