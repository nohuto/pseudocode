/*
 * XREFs of NtfsParseName @ 0x1C015FC08
 * Callers:
 *     NtfsParsePath @ 0x1C015FAC4 (NtfsParsePath.c)
 *     NtfsStreamRename @ 0x1C0227BE4 (NtfsStreamRename.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

char __fastcall NtfsParseName(unsigned __int16 *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  unsigned int v5; // r10d
  char v7; // r11
  char v8; // r14
  unsigned int v9; // r10d
  unsigned int v10; // r8d
  __int64 v11; // r9
  __int64 *v12; // rsi
  __int64 v13; // rbx
  int v14; // ecx
  __int64 v15; // r15
  __int64 v16; // rcx
  USHORT v17; // dx
  __int64 v18; // rax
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
  v7 = 4;
  *(_DWORD *)a4 = 0;
  v8 = 1;
  v9 = v5 >> 1;
  v10 = 1;
  if ( !v9 )
    return 0;
  v11 = 0LL;
  v12 = (__int64 *)(a1 + 4);
  v13 = *((_QWORD *)a1 + 1);
  while ( 1 )
  {
    v14 = *(unsigned __int16 *)(v13 + 2 * v11);
    if ( v14 != 58 )
      break;
    if ( (_DWORD)v11 == v9 - 1 || v10 >= 4 )
      goto LABEL_24;
    v20 = v10;
    v7 = 20;
    ++v10;
    v28[v20] = v11;
LABEL_7:
    v11 = (unsigned int)(v11 + 1);
    if ( (unsigned int)v11 >= v9 )
    {
      v28[v10] = v11;
      goto LABEL_9;
    }
  }
  if ( (unsigned __int16)v14 > 0xFFu
    || (v14 & 0x80u) != 0
    || ((unsigned __int8)v7 & *((_BYTE *)FsRtlLegalAnsiCharacterArray + *(unsigned __int16 *)(v13 + 2 * v11))) != 0 )
  {
    goto LABEL_7;
  }
  *a3 = 1;
LABEL_24:
  v8 = 0;
  --v10;
LABEL_9:
  if ( v10 )
  {
    do
    {
      v15 = v10 - 1;
      v16 = (unsigned int)(v28[v15] + 1);
      v17 = 2 * (LOWORD(v28[v10]) - (LOWORD(v28[v15]) + 1));
      if ( v17 )
      {
        switch ( v10 )
        {
          case 1u:
            DWORD1(v25) = 0;
            v18 = *v12;
            *(_DWORD *)a4 |= 1u;
            LOWORD(v25) = v17;
            WORD1(v25) = v17;
            *((_QWORD *)&v25 + 1) = v18 + 2 * v16;
            *(_OWORD *)(a4 + 8) = v25;
            break;
          case 2u:
            *(_DWORD *)a4 |= 4u;
            v22 = *v12;
            *(_WORD *)(a4 + 40) = v17;
            *(_WORD *)(a4 + 42) = v17;
            *(_QWORD *)(a4 + 48) = v22 + 2 * v16;
            break;
          case 3u:
            *(_DWORD *)a4 |= 2u;
            v21 = *v12;
            *(_WORD *)(a4 + 24) = v17;
            *(_WORD *)(a4 + 26) = v17;
            *(_QWORD *)(a4 + 32) = v21 + 2 * v16;
            break;
          case 4u:
            v23 = *v12;
            *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
            SourceString.Length = v17;
            SourceString.MaximumLength = v17;
            SourceString.Buffer = (PWCH)(v23 + 2 * v16);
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
      v10 = v15;
    }
    while ( (_DWORD)v15 );
  }
  if ( (*(_DWORD *)a4 & 8) != 0 )
    return (*(_DWORD *)a4 & 1) != 0 ? v8 : 0;
  return v8;
}
