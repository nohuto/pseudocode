/*
 * XREFs of NtfsCreateIndex @ 0x1C0161A50
 * Callers:
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     PruneIndex @ 0x1C0125E48 (PruneIndex.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CA4 (NtfsInitializeDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C00372E0 (__report_rangecheckfailure.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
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
        char a10)
{
  unsigned int v15; // r8d
  unsigned int i; // edi
  __int16 v17; // dx
  __int16 v18; // ax
  __int64 v19; // rcx
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v21[96]; // [rsp+70h] [rbp-E8h] BYREF
  _DWORD v22[4]; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-78h]
  __int64 v24; // [rsp+E8h] [rbp-70h]
  __int128 v25; // [rsp+F0h] [rbp-68h]
  WCHAR SourceString[12]; // [rsp+100h] [rbp-58h] BYREF

  DestinationString = 0LL;
  memset(v21, 0, 0x58uLL);
  v25 = 0LL;
  v22[0] = a3;
  v22[1] = a4;
  v22[2] = a5;
  v22[3] = a6;
  v23 = 0x2000000010LL;
  v24 = 32LL;
  WORD4(v25) = 16;
  v15 = 2;
  WORD6(v25) = 2;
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
    a7 = (unsigned int **)v21;
  }
  if ( a9 )
  {
    if ( *(_QWORD *)(a2 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, 1);
    NtfsCreateAttributeWithValue(a1, a2, 0x90u, &DestinationString, v22, 0x30u, a8, 0LL, a10, a7);
  }
  else
  {
    NtfsChangeAttributeValue(a1, a2, 0, (char *)v22, 0x30u, 1, 0, 0, 1, (__int64 *)a7);
  }
  if ( a9 )
    NtfsCleanupAttributeContext(v19, a7);
}
