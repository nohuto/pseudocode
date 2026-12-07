/*
 * XREFs of NtfsCreateIndex
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsInitializeDirectory
 *     PruneIndex
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsUpdateFileQuota
 */

void __fastcall NtfsCreateIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        unsigned __int8 a6,
        unsigned int **a7,
        __int16 a8,
        char a9,
        unsigned __int8 a10)
{
  unsigned int v15; // r8d
  unsigned int i; // edi
  __int16 v17; // dx
  __int16 v18; // ax
  __int64 v19; // rcx
  __int64 v20; // [rsp+58h] [rbp-100h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v22[96]; // [rsp+70h] [rbp-E8h] BYREF
  _DWORD v23[4]; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-78h]
  __int64 v25; // [rsp+E8h] [rbp-70h]
  __int128 v26; // [rsp+F0h] [rbp-68h]
  WCHAR SourceString[12]; // [rsp+100h] [rbp-58h] BYREF

  DestinationString = 0LL;
  memset(v22, 0, 0x58uLL);
  v26 = 0LL;
  v23[0] = a3;
  v23[1] = a4;
  v23[2] = a5;
  v23[3] = a6;
  v24 = 0x2000000010LL;
  v25 = 32LL;
  WORD4(v26) = 16;
  v15 = 2;
  WORD6(v26) = 2;
  if ( a9 )
  {
    *(_DWORD *)SourceString = 4784164;
    for ( i = 16 * a3 + 15; (i & 0xF0000000) == 0; i *= 16 )
    {
      ;
    }
    while ( i != -268435456 )
    {
      v17 = i >> 28;
      v18 = 48;
      if ( (unsigned __int8)v17 > 9u )
      {
        v18 = 55;
      }
      SourceString[v15++] = v17 + v18;
      i *= 16;
    }
    if ( 2 * (unsigned __int64)v15 >= 0x18 )
    {
      _report_rangecheckfailure();
    }
    SourceString[v15] = 0;
    RtlInitUnicodeString(&DestinationString, SourceString);
    a7 = (unsigned int **)v22;
  }
  if ( a9 )
  {
    v20 = *(int *)(*(_QWORD *)(a2 + 96) + 360LL);
    if ( *(_QWORD *)(a2 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
    {
      NtfsUpdateFileQuota(a1, a2, &v20, a10, 1);
    }
    NtfsCreateAttributeWithValue(a1, a2, 0x90u, &DestinationString, (char *)v23, 0x30u, a8, 0LL, a10, a7);
  }
  else
  {
    NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, 0, v23, 0x30u, 1, 0, 0, 1, (__int64 *)a7);
  }
  if ( a9 )
  {
    NtfsCleanupAttributeContext(v19, a7);
  }
}
