/*
 * XREFs of NtfsStartLogFile @ 0x1C019D378
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     LfsOpenLogFile @ 0x1C019D584 (LfsOpenLogFile.c)
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  int v6; // ebx
  NTSTATUS v7; // eax
  int v8; // edx
  signed __int64 v9; // r9
  signed __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // r8
  _UNICODE_STRING v13; // xmm0
  __int64 v14; // rcx
  int v16; // ebx
  bool v17; // zf
  signed __int64 v18; // rcx
  signed __int64 v19; // r8
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-9h] BYREF
  _UNICODE_STRING v21; // [rsp+98h] [rbp+7h] BYREF
  _OWORD v22[2]; // [rsp+A8h] [rbp+17h] BYREF
  __int64 IsPortable; // [rsp+F8h] [rbp+67h] BYREF

  IsPortable = a1;
  DestinationString = 0LL;
  memset(v22, 0, sizeof(v22));
  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v5 = *(_DWORD *)(a3 + 4);
  v6 = 0;
  DWORD1(v22[0]) = 3 - (*(_BYTE *)(a3 + 778) < 3u);
  if ( (dword_1C00A43CC & 1) != 0 )
    v6 = 64;
  LODWORD(v22[0]) = v6;
  if ( (v5 & 0x2000000) != 0 )
  {
    v6 |= 1u;
    LODWORD(v22[0]) = v6;
  }
  if ( (v5 & 0x10) != 0 )
  {
    v6 |= 2u;
    LODWORD(v22[0]) = v6;
  }
  if ( (v5 & 0x20000000) != 0 )
  {
    v6 |= 4u;
    LODWORD(v22[0]) = v6;
  }
  if ( (dword_1C00A41D0 & 0x4001) == 0 && (v5 & 0x4000000) == 0 )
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
  LODWORD(v22[0]) = v6;
LABEL_13:
  if ( (dword_1C00A41D0 & 2) != 0 )
  {
    v6 |= 0x20u;
    LODWORD(v22[0]) = v6;
  }
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    v6 |= 0x10u;
    LODWORD(v22[0]) = v6;
  }
  v8 = *(_DWORD *)(a2 + 192);
  LODWORD(v9) = -1;
  if ( (v8 & 0x20000) != 0 )
  {
    v16 = v6 | 0x80;
    v17 = *(_BYTE *)(a3 + 778) == 1;
    LODWORD(v22[0]) = v16;
    if ( v17 )
      LODWORD(v22[0]) = v16 | 0x100;
    v18 = *(_QWORD *)(a2 + 24);
    if ( *(_QWORD *)(a2 + 32) < v18 )
    {
      if ( v18 >= *(_QWORD *)(a2 + 448) )
        v18 = *(_QWORD *)(a2 + 448);
      if ( v18 > *(_QWORD *)(a2 + 40) )
      {
        if ( (v8 & 0x200) != 0 )
          v8 = *(_DWORD *)(a2 + 192);
        if ( (v8 & 0x20000) == 0 )
          goto LABEL_40;
        v19 = *(_QWORD *)(a2 + 448);
        if ( v19 >= v18 )
        {
          if ( *(_QWORD *)(a2 + 40) <= v18 )
          {
LABEL_40:
            *(_QWORD *)(a2 + 40) = v18;
            goto LABEL_18;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v18 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v9 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v9 < v19 )
              *(_QWORD *)(a2 + 448) = v9;
            goto LABEL_40;
          }
        }
        *(_QWORD *)(a2 + 448) = v18;
        goto LABEL_40;
      }
    }
  }
LABEL_18:
  v10 = *(_QWORD *)(a2 + 24);
  v11 = *(_DWORD *)(a2 + 192);
  v12 = v10;
  *(_QWORD *)(a2 + 32) = v10;
  if ( (v11 & 0x200) != 0 )
  {
    v10 = *(_QWORD *)(a2 + 24);
    v11 = *(_DWORD *)(a2 + 192);
    v12 = v10;
  }
  if ( (v11 & 0x20000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 448);
    v12 = v10;
    if ( v9 >= v10 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v10 )
        goto LABEL_21;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v10 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (__int64)((v10 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v9 )
        {
          if ( (v11 & 0x200) != 0 )
            v12 = *(_QWORD *)(a2 + 24);
          *(_QWORD *)(a2 + 448) = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_21;
      }
      if ( (v11 & 0x200) == 0 || v9 == v10 )
      {
LABEL_54:
        *(_QWORD *)(a2 + 448) = v12;
        goto LABEL_21;
      }
    }
    else if ( (v11 & 0x200) == 0 )
    {
      goto LABEL_54;
    }
    v12 = *(_QWORD *)(a2 + 24);
    goto LABEL_54;
  }
LABEL_21:
  v13 = DestinationString;
  v14 = *(_QWORD *)(a2 + 272);
  *(_QWORD *)(a2 + 40) = v12;
  v21 = v13;
  *(_DWORD *)(a3 + 2416) = LfsOpenLogFile(
                             v14,
                             (unsigned int)&v21,
                             v12,
                             v9,
                             v12,
                             *(_DWORD *)(a3 + 8064),
                             (__int64)v22,
                             a3);
  return SetFlagInterlocked((unsigned int *)(a3 + 4), 0x1000u);
}
