/*
 * XREFs of NtfsCreateIndex @ 0x1C0130D70
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     PruneIndex @ 0x1C0130834 (PruneIndex.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C0037990 (__report_rangecheckfailure.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsCreateIndex(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned __int8 a6,
        PVOID *a7,
        __int16 a8,
        char a9,
        char a10)
{
  unsigned int v15; // r8d
  unsigned int i; // edi
  __int16 v17; // dx
  __int16 v18; // ax
  __int64 v19; // rcx
  size_t Size; // [rsp+28h] [rbp-130h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v22[96]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v23[2]; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-78h]
  __int64 v25; // [rsp+E8h] [rbp-70h]
  __int128 v26; // [rsp+F0h] [rbp-68h]
  WCHAR SourceString[12]; // [rsp+100h] [rbp-58h] BYREF

  DestinationString = 0LL;
  memset(v22, 0, 0x58uLL);
  v26 = 0LL;
  v23[0] = __PAIR64__(a4, a3);
  LODWORD(v23[1]) = a5;
  HIDWORD(v23[1]) = a6;
  v24 = 0x2000000010LL;
  v25 = 32LL;
  WORD4(v26) = 16;
  v15 = 2;
  WORD6(v26) = 2;
  if ( a9 )
  {
    *(_DWORD *)SourceString = 4784164;
    for ( i = 16 * a3 + 15; (i & 0xF0000000) == 0; i *= 16 )
      ;
    while ( i != -268435456 )
    {
      v17 = i >> 28;
      v18 = 48;
      if ( (unsigned __int8)v17 > 9u )
        v18 = 55;
      SourceString[v15++] = v17 + v18;
      i *= 16;
    }
    if ( 2 * (unsigned __int64)v15 >= 0x18 )
      _report_rangecheckfailure();
    SourceString[v15] = 0;
    RtlInitUnicodeString(&DestinationString, SourceString);
    a7 = (PVOID *)v22;
  }
  if ( a9 )
  {
    if ( *(_QWORD *)(a2 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, 1);
    LODWORD(Size) = 48;
    NtfsCreateAttributeWithValue(a1, a2, 0x90u, &DestinationString, v23, Size, a8, 0LL, a10, a7);
  }
  else
  {
    NtfsChangeAttributeValue(a1, a2, 0, (char *)v23, 0x30u, 1, 0, 0, 1, (__int64 *)a7);
  }
  if ( a9 )
    NtfsCleanupAttributeContext(v19, a7);
}
