/*
 * XREFs of NtfsStartLogFile @ 0x1C019579C
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     LfsOpenLogFile @ 0x1C01959A8 (LfsOpenLogFile.c)
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  int v6; // ebx
  NTSTATUS v7; // eax
  signed __int64 v8; // r9
  unsigned __int8 v9; // cf
  __int64 v10; // r8
  signed __int64 v11; // rcx
  _UNICODE_STRING v12; // xmm0
  __int64 v13; // rcx
  int v15; // ebx
  bool v16; // zf
  signed __int64 v17; // rcx
  signed __int64 v18; // r8
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-9h] BYREF
  _UNICODE_STRING v20; // [rsp+98h] [rbp+7h] BYREF
  _OWORD v21[2]; // [rsp+A8h] [rbp+17h] BYREF
  __int64 IsPortable; // [rsp+F8h] [rbp+67h] BYREF

  IsPortable = a1;
  DestinationString = 0LL;
  memset(v21, 0, sizeof(v21));
  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v5 = *(_DWORD *)(a3 + 4);
  v6 = 0;
  DWORD1(v21[0]) = 3 - (*(_BYTE *)(a3 + 778) < 3u);
  if ( (dword_1C00A83B4 & 1) != 0 )
    v6 = 64;
  LODWORD(v21[0]) = v6;
  if ( (v5 & 0x2000000) != 0 )
  {
    v6 |= 1u;
    LODWORD(v21[0]) = v6;
  }
  if ( (v5 & 0x10) != 0 )
  {
    v6 |= 2u;
    LODWORD(v21[0]) = v6;
  }
  if ( (v5 & 0x20000000) != 0 )
  {
    v6 |= 4u;
    LODWORD(v21[0]) = v6;
  }
  if ( (dword_1C00A81B8 & 0x4001) == 0 && (v5 & 0x4000000) == 0 )
  {
    LOBYTE(IsPortable) = 0;
    v7 = RtlCheckPortableOperatingSystem((PBOOLEAN)&IsPortable);
    if ( v7 >= 0 )
    {
      if ( !(_BYTE)IsPortable )
        goto LABEL_13;
    }
    else if ( v7 == -1073741275 )
    {
      goto LABEL_13;
    }
  }
  v6 |= 8u;
  LODWORD(v21[0]) = v6;
LABEL_13:
  if ( (dword_1C00A81B8 & 2) != 0 )
  {
    v6 |= 0x20u;
    LODWORD(v21[0]) = v6;
  }
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    v6 |= 0x10u;
    LODWORD(v21[0]) = v6;
  }
  LODWORD(v8) = -1;
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v15 = v6 | 0x80;
    v16 = *(_BYTE *)(a3 + 778) == 1;
    LODWORD(v21[0]) = v15;
    if ( v16 )
      LODWORD(v21[0]) = v15 | 0x100;
    v17 = *(_QWORD *)(a2 + 24);
    if ( *(_QWORD *)(a2 + 32) < v17 )
    {
      if ( v17 >= *(_QWORD *)(a2 + 448) )
        v17 = *(_QWORD *)(a2 + 448);
      if ( v17 > *(_QWORD *)(a2 + 40) )
      {
        if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
        {
          v18 = *(_QWORD *)(a2 + 448);
          if ( v18 < v17 )
          {
LABEL_37:
            *(_QWORD *)(a2 + 448) = v17;
            goto LABEL_38;
          }
          if ( *(_QWORD *)(a2 + 40) > v17 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v8 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v8 < v18 )
                *(_QWORD *)(a2 + 448) = v8;
              goto LABEL_38;
            }
            goto LABEL_37;
          }
        }
LABEL_38:
        *(_QWORD *)(a2 + 40) = v17;
      }
    }
  }
  v9 = _bittest((const signed __int32 *)(a2 + 192), 9u);
  v10 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 32) = v10;
  v11 = v10;
  if ( v9 )
  {
    v10 = *(_QWORD *)(a2 + 24);
    v11 = v10;
  }
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 448);
    if ( v8 < v11 )
      goto LABEL_45;
    v10 = v11;
    if ( *(_QWORD *)(a2 + 40) <= v11 )
      goto LABEL_21;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || v11 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_45:
      v10 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 448) = v10;
      goto LABEL_21;
    }
    if ( (__int64)((v11 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v8 )
    {
      v10 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 448) = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
  }
LABEL_21:
  v12 = DestinationString;
  v13 = *(_QWORD *)(a2 + 272);
  *(_QWORD *)(a2 + 40) = v10;
  v20 = v12;
  *(_DWORD *)(a3 + 2432) = LfsOpenLogFile(
                             v13,
                             (unsigned int)&v20,
                             v10,
                             v8,
                             v10,
                             *(_DWORD *)(a3 + 8080),
                             (__int64)v21,
                             a3);
  return SetFlagInterlocked((unsigned int *)(a3 + 4), 0x1000u);
}
