/*
 * XREFs of NtfsGetDiskProperties @ 0x1C00D0D98
 * Callers:
 *     NtfsInitializeDevice @ 0x1C016E4B0 (NtfsInitializeDevice.c)
 * Callees:
 *     RtlStringCchLengthA @ 0x1C00028F0 (RtlStringCchLengthA.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     RtlStringCchLengthW @ 0x1C0034E68 (RtlStringCchLengthW.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C00D0550 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 */

void __fastcall NtfsGetDiskProperties(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  char *PoolWithTag; // rbx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  const CHAR *v9; // r8
  unsigned __int64 v10; // rax
  const CHAR *v11; // r8
  unsigned __int64 v12; // rax
  const CHAR *v13; // r8
  unsigned __int64 v14; // rax
  unsigned int *v15; // rcx
  unsigned int *v16; // rcx
  int v17; // eax
  const CHAR *v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  unsigned __int64 v21; // [rsp+50h] [rbp-78h] BYREF
  _STRING DestinationString; // [rsp+58h] [rbp-70h] BYREF
  char *v23; // [rsp+68h] [rbp-60h]
  _UNICODE_STRING StringIn; // [rsp+70h] [rbp-58h] BYREF
  __int64 v25; // [rsp+80h] [rbp-48h] BYREF
  int v26; // [rsp+88h] [rbp-40h]

  v25 = 0LL;
  v26 = 0;
  v23 = 0LL;
  DestinationString = 0LL;
  StringIn = 0LL;
  v21 = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v5 = NtfsDeviceIoControl(a1, a2, 5439568LL, 0LL, 0LL, 0, 0LL, 0, 0LL);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741811 )
    SetFlagInterlocked((unsigned int *)(v4 + 24), 0x10000000u);
  NtfsUpdateVcbFromGptAttributes(a1, a2);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x400uLL, 0x6F4D744Eu);
  v23 = PoolWithTag;
  *(_DWORD *)(v4 + 6872) = -1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2953348LL, 0LL, 0LL, 0, PoolWithTag, 1024, &v21) >= 0 && v21 == 40 )
  {
    *(_DWORD *)(v4 + 6872) = *((_DWORD *)PoolWithTag + 4);
    *(_OWORD *)(v4 + 7888) = *(_OWORD *)(PoolWithTag + 20);
  }
  else if ( (int)NtfsDeviceIoControl(a1, a2, 2953344LL, 0LL, 0LL, 0, PoolWithTag, 1024, &v21) >= 0 && v21 == 12 )
  {
    *(_DWORD *)(v4 + 6872) = *((_DWORD *)PoolWithTag + 1);
  }
  v25 = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v25, 12, PoolWithTag, 1024, &v21) >= 0 )
  {
    v7 = v21;
    if ( v21 - 36 <= 0x3DC && *((unsigned int *)PoolWithTag + 1) >= v21 )
    {
      *(_DWORD *)(v4 + 6740) = *((_DWORD *)PoolWithTag + 7);
      *(_BYTE *)(v4 + 6866) = PoolWithTag[8];
      *(_BYTE *)(v4 + 6867) = PoolWithTag[9];
      *(_BYTE *)(v4 + 6868) = PoolWithTag[11];
      *(_QWORD *)(v4 + 6752) = 0LL;
      v8 = *((unsigned int *)PoolWithTag + 3);
      if ( (unsigned int)v8 >= 0x24
        && v8 < v7
        && RtlStringCchLengthA(&PoolWithTag[v8], v7 - v8, (size_t *)&PoolWithTag[v8]) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v9);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6744), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6752) = 0LL;
      }
      *(_QWORD *)(v4 + 6768) = 0LL;
      v10 = *((unsigned int *)PoolWithTag + 4);
      if ( (unsigned int)v10 >= 0x24
        && v10 < v7
        && RtlStringCchLengthA(&PoolWithTag[v10], v7 - v10, (size_t *)&PoolWithTag[v10]) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v11);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6760), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6768) = 0LL;
      }
      *(_QWORD *)(v4 + 6784) = 0LL;
      v12 = *((unsigned int *)PoolWithTag + 5);
      if ( (unsigned int)v12 >= 0x24
        && v12 < v7
        && RtlStringCchLengthA(&PoolWithTag[v12], v7 - v12, (size_t *)&PoolWithTag[v12]) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v13);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6776), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6784) = 0LL;
      }
      *(_QWORD *)(v4 + 6800) = 0LL;
      v14 = *((unsigned int *)PoolWithTag + 6);
      if ( (unsigned int)v14 >= 0x24
        && v14 < v7
        && RtlStringCchLengthA(&PoolWithTag[v14], v7 - v14, (size_t *)&PoolWithTag[v14]) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v18);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6792), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6800) = 0LL;
      }
    }
  }
  LODWORD(v25) = 1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v25, 12, PoolWithTag, 1024, &v21) >= 0
    && v21 == 32
    && *((_DWORD *)PoolWithTag + 1) == 32 )
  {
    *(_DWORD *)(v4 + 6856) = *((_DWORD *)PoolWithTag + 2);
    *(_DWORD *)(v4 + 6860) = *((_DWORD *)PoolWithTag + 3);
    *(_BYTE *)(v4 + 6864) = PoolWithTag[20];
    *(_BYTE *)(v4 + 6865) = PoolWithTag[23];
  }
  LODWORD(v25) = 57;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v25, 12, PoolWithTag, 1024, &v21) >= 0
    && v21 >= 0x108
    && *((_DWORD *)PoolWithTag + 1) == v21 )
  {
    *(_QWORD *)(v4 + 6816) = 0LL;
    if ( RtlStringCchLengthW((STRSAFE_PCNZWCH)PoolWithTag + 4, 0x80uLL, 0LL) >= 0 )
    {
      RtlInitUnicodeString(&StringIn, (PCWSTR)PoolWithTag + 4);
      if ( RtlDuplicateUnicodeString(0, &StringIn, (PUNICODE_STRING)(v4 + 6808)) < 0 )
        *(_QWORD *)(v4 + 6800) = 0LL;
    }
  }
  LODWORD(v25) = 14;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v25, 12, PoolWithTag, 1024, &v21) >= 0
    && v21 >= 0x20
    && *((unsigned int *)PoolWithTag + 1) >= v21 )
  {
    *(_DWORD *)(v4 + 6876) = *((_DWORD *)PoolWithTag + 3);
  }
  LODWORD(v25) = 8;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v25, 12, PoolWithTag, 1024, &v21) >= 0
    && v21 == 12
    && *((_DWORD *)PoolWithTag + 1) == 12 )
  {
    *(_BYTE *)(v4 + 9033) ^= (*(_BYTE *)(v4 + 9033) ^ (32 * PoolWithTag[8])) & 0x20;
  }
  LODWORD(v25) = 11;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v25, 12, PoolWithTag, 1024, &v21) >= 0
    && v21 >= 0x20
    && *((_DWORD *)PoolWithTag + 1) == v21 )
  {
    if ( (PoolWithTag[8] & 1) != 0 && *((_QWORD *)PoolWithTag + 2) )
    {
      SetFlagInterlocked((unsigned int *)(v4 + 24), 0x200u);
      *(_QWORD *)(v4 + 8232) = v19;
      if ( (PoolWithTag[8] & 0x20) != 0 )
        v20 = *((_QWORD *)PoolWithTag + 3);
      else
        v20 = -1LL;
      *(_QWORD *)(v4 + 8264) = v20;
      *(_QWORD *)(v4 + 8256) = v20;
    }
    v15 = (unsigned int *)(v4 + 24);
    if ( (PoolWithTag[8] & 0x40) != 0 )
      SetFlagInterlocked(v15, 0x20000000u);
    if ( PoolWithTag[8] < 0 )
      SetFlagInterlocked(v15, 0x40000000u);
    if ( *((_DWORD *)PoolWithTag + 1) >= 0x28u )
    {
      *(_DWORD *)(v4 + 1520) = *((_DWORD *)PoolWithTag + 9);
      *(_DWORD *)(v4 + 1524) = *((_DWORD *)PoolWithTag + 8);
    }
  }
  LODWORD(v25) = 13;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v25, 12, PoolWithTag, 1024, &v21) >= 0 && v21 == 48 )
    *(_BYTE *)(v4 + 9033) |= 8u;
  LODWORD(v25) = 7;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v25, 12, PoolWithTag, 1024, &v21) >= 0 && v21 == 12 )
  {
    SetFlagInterlocked((unsigned int *)(v4 + 24), 0x8000u);
    if ( !PoolWithTag[8] )
      goto LABEL_47;
  }
  else
  {
    ClearFlagInterlocked((_DWORD *)(v4 + 24), 0x8000);
    v16 = (unsigned int *)(v4 + 24);
  }
  SetFlagInterlocked(v16, 0x10000u);
LABEL_47:
  LODWORD(v25) = 59;
  v17 = NtfsDeviceIoControl(a1, *(_QWORD *)(v4 + 224), 2954240LL, 0LL, &v25, 12, PoolWithTag, 1024, &v21);
  *(_DWORD *)(v4 + 11856) = -1;
  if ( v17 >= 0
    && (v21 == 12
     || *((_DWORD *)PoolWithTag + 1) == 12
     || *((_DWORD *)PoolWithTag + 2) <= (unsigned int)KeQueryHighestNodeNumber()) )
  {
    *(_DWORD *)(v4 + 11856) = *((_DWORD *)PoolWithTag + 2);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
