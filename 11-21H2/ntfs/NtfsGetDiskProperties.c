/*
 * XREFs of NtfsGetDiskProperties @ 0x1C00CF388
 * Callers:
 *     NtfsInitializeDevice @ 0x1C015DFFC (NtfsInitializeDevice.c)
 * Callees:
 *     RtlStringCchLengthA @ 0x1C0005768 (RtlStringCchLengthA.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     RtlStringCchLengthW @ 0x1C0028394 (RtlStringCchLengthW.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x1C00D1A74 (NtfsDeviceIoControl.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C0156958 (NtfsUpdateVcbFromGptAttributes.c)
 */

void __fastcall NtfsGetDiskProperties(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  char *PoolWithTag; // rbx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  const CHAR *v9; // r11
  unsigned __int64 v10; // rax
  const CHAR *v11; // r11
  unsigned __int64 v12; // rax
  const CHAR *v13; // r11
  unsigned __int64 v14; // rax
  const CHAR *v15; // r11
  char v16; // al
  __int64 v17; // r9
  __int64 v18; // rax
  unsigned int *v19; // rcx
  unsigned int *v20; // rcx
  int v21; // eax
  unsigned __int64 v22; // [rsp+50h] [rbp-78h] BYREF
  _STRING DestinationString; // [rsp+58h] [rbp-70h] BYREF
  char *v24; // [rsp+68h] [rbp-60h]
  _UNICODE_STRING StringIn; // [rsp+70h] [rbp-58h] BYREF
  __int64 v26; // [rsp+80h] [rbp-48h] BYREF
  int v27; // [rsp+88h] [rbp-40h]

  v26 = 0LL;
  v27 = 0;
  v24 = 0LL;
  DestinationString = 0LL;
  StringIn = 0LL;
  v22 = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v5 = NtfsDeviceIoControl(a1, a2, 5439568LL, 0LL, 0LL, 0, 0LL, 0, 0LL);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741811 )
    SetFlagInterlocked((unsigned int *)(v4 + 24), 0x10000000u);
  NtfsUpdateVcbFromGptAttributes(a1, a2);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x400uLL, 0x6F4D744Eu);
  v24 = PoolWithTag;
  *(_DWORD *)(v4 + 6856) = -1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2953348LL, 0LL, 0LL, 0, PoolWithTag, 1024, &v22) >= 0 && v22 == 40 )
  {
    *(_DWORD *)(v4 + 6856) = *((_DWORD *)PoolWithTag + 4);
    *(_OWORD *)(v4 + 7872) = *(_OWORD *)(PoolWithTag + 20);
  }
  else if ( (int)NtfsDeviceIoControl(a1, a2, 2953344LL, 0LL, 0LL, 0, PoolWithTag, 1024, &v22) >= 0 && v22 == 12 )
  {
    *(_DWORD *)(v4 + 6856) = *((_DWORD *)PoolWithTag + 1);
  }
  v26 = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v26, 12, PoolWithTag, 1024, &v22) >= 0 )
  {
    v7 = v22;
    if ( v22 - 36 <= 0x3DC && *((unsigned int *)PoolWithTag + 1) >= v22 )
    {
      *(_DWORD *)(v4 + 6724) = *((_DWORD *)PoolWithTag + 7);
      *(_BYTE *)(v4 + 6850) = PoolWithTag[8];
      *(_BYTE *)(v4 + 6851) = PoolWithTag[9];
      *(_BYTE *)(v4 + 6852) = PoolWithTag[11];
      *(_QWORD *)(v4 + 6736) = 0LL;
      v8 = *((unsigned int *)PoolWithTag + 3);
      if ( (unsigned int)v8 >= 0x24 && v8 < v7 && RtlStringCchLengthA(&PoolWithTag[v8], v7 - v8, 0LL) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v9);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6728), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6736) = 0LL;
      }
      *(_QWORD *)(v4 + 6752) = 0LL;
      v10 = *((unsigned int *)PoolWithTag + 4);
      if ( (unsigned int)v10 >= 0x24 && v10 < v7 && RtlStringCchLengthA(&PoolWithTag[v10], v7 - v10, 0LL) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v11);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6744), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6752) = 0LL;
      }
      *(_QWORD *)(v4 + 6768) = 0LL;
      v12 = *((unsigned int *)PoolWithTag + 5);
      if ( (unsigned int)v12 >= 0x24 && v12 < v7 && RtlStringCchLengthA(&PoolWithTag[v12], v7 - v12, 0LL) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v13);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6760), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6768) = 0LL;
      }
      *(_QWORD *)(v4 + 6784) = 0LL;
      v14 = *((unsigned int *)PoolWithTag + 6);
      if ( (unsigned int)v14 >= 0x24 && v14 < v7 && RtlStringCchLengthA(&PoolWithTag[v14], v7 - v14, 0LL) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v15);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6776), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6784) = 0LL;
      }
    }
  }
  LODWORD(v26) = 1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v26, 12, PoolWithTag, 1024, &v22) >= 0
    && v22 == 32
    && *((_DWORD *)PoolWithTag + 1) == 32 )
  {
    *(_DWORD *)(v4 + 6840) = *((_DWORD *)PoolWithTag + 2);
    *(_DWORD *)(v4 + 6844) = *((_DWORD *)PoolWithTag + 3);
    *(_BYTE *)(v4 + 6848) = PoolWithTag[20];
    *(_BYTE *)(v4 + 6849) = PoolWithTag[23];
  }
  LODWORD(v26) = 57;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v26, 12, PoolWithTag, 1024, &v22) >= 0
    && v22 >= 0x108
    && *((_DWORD *)PoolWithTag + 1) == v22 )
  {
    *(_QWORD *)(v4 + 6800) = 0LL;
    if ( RtlStringCchLengthW((STRSAFE_PCNZWCH)PoolWithTag + 4, 0x80uLL, 0LL) >= 0 )
    {
      RtlInitUnicodeString(&StringIn, (PCWSTR)PoolWithTag + 4);
      if ( RtlDuplicateUnicodeString(0, &StringIn, (PUNICODE_STRING)(v4 + 6792)) < 0 )
        *(_QWORD *)(v4 + 6784) = 0LL;
    }
  }
  LODWORD(v26) = 14;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v26, 12, PoolWithTag, 1024, &v22) >= 0
    && v22 >= 0x20
    && *((unsigned int *)PoolWithTag + 1) >= v22 )
  {
    *(_DWORD *)(v4 + 6860) = *((_DWORD *)PoolWithTag + 3);
  }
  LODWORD(v26) = 8;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v26, 12, PoolWithTag, 1024, &v22) >= 0
    && v22 == 12
    && *((_DWORD *)PoolWithTag + 1) == 12 )
  {
    *(_BYTE *)(v4 + 9009) ^= (*(_BYTE *)(v4 + 9009) ^ (32 * PoolWithTag[8])) & 0x20;
  }
  LODWORD(v26) = 11;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v26, 12, PoolWithTag, 1024, &v22) >= 0
    && v22 >= 0x20
    && *((_DWORD *)PoolWithTag + 1) == v22 )
  {
    v16 = PoolWithTag[8];
    if ( (v16 & 1) != 0 && *((_QWORD *)PoolWithTag + 2) )
    {
      SetFlagInterlocked((unsigned int *)(v4 + 24), 0x200u);
      *(_QWORD *)(v4 + 8216) = v17;
      if ( (PoolWithTag[8] & 0x20) != 0 )
        v18 = *((_QWORD *)PoolWithTag + 3);
      else
        v18 = -1LL;
      *(_QWORD *)(v4 + 8248) = v18;
      *(_QWORD *)(v4 + 8240) = v18;
      v16 = PoolWithTag[8];
    }
    v19 = (unsigned int *)(v4 + 24);
    if ( (v16 & 0x40) != 0 )
    {
      SetFlagInterlocked(v19, 0x20000000u);
      v16 = PoolWithTag[8];
    }
    if ( v16 < 0 )
      SetFlagInterlocked(v19, 0x40000000u);
    if ( *((_DWORD *)PoolWithTag + 1) >= 0x28u )
    {
      *(_DWORD *)(v4 + 1520) = *((_DWORD *)PoolWithTag + 9);
      *(_DWORD *)(v4 + 1524) = *((_DWORD *)PoolWithTag + 8);
    }
  }
  LODWORD(v26) = 13;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v26, 12, PoolWithTag, 1024, &v22) >= 0 && v22 == 48 )
    *(_BYTE *)(v4 + 9009) |= 8u;
  LODWORD(v26) = 7;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v26, 12, PoolWithTag, 1024, &v22) < 0 || v22 != 12 )
  {
    ClearFlagInterlocked((_DWORD *)(v4 + 24), 0x8000);
    v20 = (unsigned int *)(v4 + 24);
LABEL_74:
    SetFlagInterlocked(v20, 0x10000u);
    goto LABEL_75;
  }
  SetFlagInterlocked((unsigned int *)(v4 + 24), 0x8000u);
  if ( PoolWithTag[8] )
    goto LABEL_74;
LABEL_75:
  LODWORD(v26) = 59;
  v21 = NtfsDeviceIoControl(a1, *(_QWORD *)(v4 + 224), 2954240LL, 0LL, &v26, 12, PoolWithTag, 1024, &v22);
  *(_DWORD *)(v4 + 11600) = -1;
  if ( v21 >= 0
    && (v22 == 12
     || *((_DWORD *)PoolWithTag + 1) == 12
     || *((_DWORD *)PoolWithTag + 2) <= (unsigned int)KeQueryHighestNodeNumber()) )
  {
    *(_DWORD *)(v4 + 11600) = *((_DWORD *)PoolWithTag + 2);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
