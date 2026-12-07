/*
 * XREFs of IoPerfPrintLatencyLevels
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     IoPerfPrintTimeInterval
 *     memset
 */

signed int __fastcall IoPerfPrintLatencyLevels(unsigned __int16 *a1)
{
  unsigned __int16 v2; // bx
  signed int result; // eax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int16 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r8
  unsigned __int16 v14; // r9
  unsigned __int16 *v15; // rax
  unsigned __int16 v16[56]; // [rsp+20h] [rbp-88h] BYREF

  memset(v16, 0, 0x64uLL);
  *a1 = 0;
  v2 = 0;
  if ( (unsigned __int16)word_1C00ACE88 - 1 <= 0 )
  {
LABEL_6:
    v6 = 1000LL;
    v7 = a1;
    v8 = 1000LL;
    do
    {
      if ( !*v7 )
      {
        break;
      }
      ++v7;
      --v8;
    }
    while ( v8 );
    v9 = (1000 - v8) & -(__int64)(v8 != 0);
    result = v8 == 0 ? 0xC000000D : 0;
    if ( v8 )
    {
      v10 = &a1[v9];
      v11 = 1000 - v9;
      if ( 1000 != v9 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"> " - (char *)v10);
        do
        {
          if ( !v12 )
          {
            break;
          }
          v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
          {
            break;
          }
          *v10 = v14;
          --v12;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 1;
      if ( v11 )
      {
        v15 = v10;
      }
      v6 = -v11;
      *v15 = 0;
      result = v6 == 0 ? 0x80000005 : 0;
    }
    if ( result >= 0 )
    {
      return RtlStringCchCatW(a1, v6, (char *)v16);
    }
  }
  else
  {
    while ( 1 )
    {
      result = IoPerfPrintTimeInterval(*(_QWORD *)(qword_1C00ACE90 + 8LL * v2), 0, v16);
      if ( result < 0 )
      {
        break;
      }
      result = RtlStringCchCatW(a1, v4, (char *)v16);
      if ( result < 0 )
      {
        break;
      }
      result = RtlStringCchCatW(a1, v5, (char *)L", ");
      if ( result < 0 )
      {
        break;
      }
      if ( ++v2 >= (unsigned __int16)word_1C00ACE88 - 1 )
      {
        goto LABEL_6;
      }
    }
  }
  return result;
}
