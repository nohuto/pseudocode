/*
 * XREFs of NtfsStartLogFile
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     LfsOpenLogFile
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // ecx
  int v8; // ebx
  NTSTATUS v9; // eax
  signed __int64 v10; // r9
  unsigned __int8 v11; // cf
  __int64 v12; // r8
  signed __int64 v13; // rcx
  UNICODE_STRING v14; // xmm0
  _FILE_OBJECT *v15; // rcx
  char v16; // dl
  int v18; // ebx
  bool v19; // zf
  signed __int64 v20; // rcx
  signed __int64 v21; // r8
  int v22; // [rsp+48h] [rbp-49h]
  int v23; // [rsp+60h] [rbp-31h]
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-9h] BYREF
  UNICODE_STRING v25; // [rsp+98h] [rbp+7h] BYREF
  _OWORD v26[2]; // [rsp+A8h] [rbp+17h] BYREF
  __int64 IsPortable; // [rsp+F8h] [rbp+67h] BYREF

  IsPortable = a1;
  DestinationString = 0LL;
  memset(v26, 0, sizeof(v26));
  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v7 = *(_DWORD *)(a3 + 4);
  v8 = 0;
  DWORD1(v26[0]) = 3 - (*(_BYTE *)(a3 + 778) < 3u);
  if ( (dword_1C00A83B4 & 1) != 0 )
  {
    v8 = 64;
  }
  LODWORD(v26[0]) = v8;
  if ( (v7 & 0x2000000) != 0 )
  {
    v8 |= 1u;
    LODWORD(v26[0]) = v8;
  }
  if ( (v7 & 0x10) != 0 )
  {
    v8 |= 2u;
    LODWORD(v26[0]) = v8;
  }
  if ( (v7 & 0x20000000) != 0 )
  {
    v8 |= 4u;
    LODWORD(v26[0]) = v8;
  }
  if ( (dword_1C00A81B8 & 0x4001) == 0 && (v7 & 0x4000000) == 0 )
  {
    LOBYTE(IsPortable) = 0;
    v9 = RtlCheckPortableOperatingSystem((PBOOLEAN)&IsPortable);
    if ( v9 >= 0 )
    {
      if ( !(_BYTE)IsPortable )
      {
        goto LABEL_13;
      }
    }
    else if ( v9 == STATUS_NOT_FOUND )
    {
      goto LABEL_13;
    }
  }
  v8 |= 8u;
  LODWORD(v26[0]) = v8;
LABEL_13:
  if ( (dword_1C00A81B8 & 2) != 0 )
  {
    v8 |= 0x20u;
    LODWORD(v26[0]) = v8;
  }
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    v8 |= 0x10u;
    LODWORD(v26[0]) = v8;
  }
  v10 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v18 = v8 | 0x80;
    v19 = *(_BYTE *)(a3 + 778) == 1;
    LODWORD(v26[0]) = v18;
    if ( v19 )
    {
      LODWORD(v26[0]) = v18 | 0x100;
    }
    v20 = *(_QWORD *)(a2 + 24);
    if ( *(_QWORD *)(a2 + 32) < v20 )
    {
      if ( v20 >= *(_QWORD *)(a2 + 448) )
      {
        v20 = *(_QWORD *)(a2 + 448);
      }
      if ( v20 > *(_QWORD *)(a2 + 40) )
      {
        if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
        {
          v21 = *(_QWORD *)(a2 + 448);
          if ( v21 < v20 )
          {
LABEL_37:
            *(_QWORD *)(a2 + 448) = v20;
            goto LABEL_38;
          }
          if ( *(_QWORD *)(a2 + 40) > v20 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v20 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v10 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v10 < v21 )
              {
                *(_QWORD *)(a2 + 448) = v10;
              }
              goto LABEL_38;
            }
            goto LABEL_37;
          }
        }
LABEL_38:
        *(_QWORD *)(a2 + 40) = v20;
      }
    }
  }
  v11 = _bittest((const signed __int32 *)(a2 + 192), 9u);
  v12 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 32) = v12;
  v13 = v12;
  if ( v11 )
  {
    v12 = *(_QWORD *)(a2 + 24);
    v13 = v12;
  }
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v10 = *(_QWORD *)(a2 + 448);
    if ( v10 < v13 )
    {
      goto LABEL_45;
    }
    v12 = v13;
    if ( *(_QWORD *)(a2 + 40) <= v13 )
    {
      goto LABEL_21;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || v13 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_45:
      v12 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 448) = v12;
      goto LABEL_21;
    }
    if ( (__int64)((v13 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v10 )
    {
      v12 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 448) = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
  }
LABEL_21:
  v14 = DestinationString;
  v15 = *(_FILE_OBJECT **)(a2 + 272);
  *(_QWORD *)(a2 + 40) = v12;
  v16 = (*(_DWORD *)(a3 + 4) & 0x40000) != 0;
  v25 = v14;
  *(_DWORD *)(a3 + 2432) = LfsOpenLogFile(
                             v15,
                             (const void **)&v25,
                             v12,
                             v10,
                             v12,
                             *(_DWORD *)(a3 + 8080),
                             (__int64)v26,
                             a3,
                             v22,
                             v16,
                             a3,
                             v23,
                             (char **)(a3 + 232),
                             a3 + 4824,
                             a4);
  return SetFlagInterlocked((unsigned int *)(a3 + 4), 0x1000u);
}
