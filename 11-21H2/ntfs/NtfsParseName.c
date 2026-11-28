/*
 * XREFs of NtfsParseName @ 0x1C014D9FC
 * Callers:
 *     NtfsParsePath @ 0x1C014D8B8 (NtfsParsePath.c)
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

char __fastcall NtfsParseName(unsigned __int16 *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  unsigned int v5; // r10d
  char v8; // r11
  unsigned int v9; // r10d
  char v10; // si
  unsigned int v11; // r8d
  __int64 v12; // r9
  __int64 v13; // r14
  int v14; // ecx
  __int64 v16; // r14
  __int64 v17; // rcx
  USHORT v18; // dx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  NTSTATUS v24; // ebx
  __int128 v25; // [rsp+20h] [rbp-50h]
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-40h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v28[6]; // [rsp+50h] [rbp-20h]

  v28[0] = -1;
  v5 = *a1;
  *a3 = 0;
  *(_DWORD *)a4 = 0;
  v8 = 4;
  v9 = v5 >> 1;
  v10 = 1;
  v11 = 1;
  if ( !v9 )
    return 0;
  v12 = 0LL;
  v13 = *((_QWORD *)a1 + 1);
  while ( 1 )
  {
    v14 = *(unsigned __int16 *)(v13 + 2 * v12);
    if ( v14 != 58 )
      break;
    if ( (_DWORD)v12 == v9 - 1 || v11 >= 4 )
      goto LABEL_10;
    v20 = v11;
    v8 = 20;
    ++v11;
    v28[v20] = v12;
LABEL_7:
    v12 = (unsigned int)(v12 + 1);
    if ( (unsigned int)v12 >= v9 )
    {
      v28[v11] = v12;
      goto LABEL_11;
    }
  }
  if ( (unsigned __int16)v14 > 0xFFu
    || (v14 & 0x80u) != 0
    || ((unsigned __int8)v8 & *((_BYTE *)FsRtlLegalAnsiCharacterArray + *(unsigned __int16 *)(v13 + 2 * v12))) != 0 )
  {
    goto LABEL_7;
  }
  *a3 = 1;
LABEL_10:
  --v11;
  v10 = 0;
LABEL_11:
  if ( v11 )
  {
    do
    {
      v16 = v11 - 1;
      v17 = (unsigned int)(v28[v16] + 1);
      v18 = 2 * (LOWORD(v28[v11]) - (LOWORD(v28[v16]) + 1));
      if ( v18 )
      {
        switch ( v11 )
        {
          case 1u:
            DWORD1(v25) = 0;
            v19 = *((_QWORD *)a1 + 1);
            *(_DWORD *)a4 |= 1u;
            LOWORD(v25) = v18;
            WORD1(v25) = v18;
            *((_QWORD *)&v25 + 1) = v19 + 2 * v17;
            *(_OWORD *)(a4 + 8) = v25;
            break;
          case 2u:
            *(_DWORD *)a4 |= 4u;
            v21 = *((_QWORD *)a1 + 1);
            *(_WORD *)(a4 + 40) = v18;
            *(_WORD *)(a4 + 42) = v18;
            *(_QWORD *)(a4 + 48) = v21 + 2 * v17;
            break;
          case 3u:
            *(_DWORD *)a4 |= 2u;
            v22 = *((_QWORD *)a1 + 1);
            *(_WORD *)(a4 + 24) = v18;
            *(_WORD *)(a4 + 26) = v18;
            *(_QWORD *)(a4 + 32) = v22 + 2 * v17;
            break;
          case 4u:
            v23 = *((_QWORD *)a1 + 1);
            *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
            SourceString.Length = v18;
            SourceString.MaximumLength = v18;
            SourceString.Buffer = (PWCH)(v23 + 2 * v17);
            DestinationString = 0LL;
            v24 = RtlUnicodeStringToCountedOemString(&DestinationString, &SourceString, 1u);
            if ( v24 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v24 < 0xFFFFFFED
                && v24 != -1073741802
                && v24 != -1073741807
                && (unsigned int)(v24 + 2147483643) > 1
                && v24 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v24, 0x18025Au);
              }
              ExRaiseStatus(v24);
            }
            RtlFreeOemString(&DestinationString);
            *(_DWORD *)a4 |= 8u;
            *(_DWORD *)(a4 + 56) = 0;
            break;
        }
      }
      v11 = v16;
    }
    while ( (_DWORD)v16 );
  }
  if ( (*(_DWORD *)a4 & 8) != 0 )
    return (*(_DWORD *)a4 & 1) != 0 ? v10 : 0;
  return v10;
}
