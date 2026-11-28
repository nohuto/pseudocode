/*
 * XREFs of NtfsRepairLogGetMsg @ 0x1C025D07C
 * Callers:
 *     NtfsRepairLogExpandMsgs @ 0x1C025CB40 (NtfsRepairLogExpandMsgs.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsRepairLogGetBinaryData @ 0x1C025CEB0 (NtfsRepairLogGetBinaryData.c)
 */

NTSTATUS __fastcall NtfsRepairLogGetMsg(
        __int64 a1,
        unsigned __int16 **a2,
        char a3,
        __int64 a4,
        wchar_t *a5,
        unsigned int a6,
        wchar_t *a7,
        PULONG a8)
{
  ULONG *ReturnLength; // r13
  int v11; // r14d
  unsigned __int16 *v12; // rdi
  unsigned __int16 *v13; // rdx
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  NTSTATUS result; // eax
  unsigned __int16 v17; // r9
  char *v18; // r8
  __int64 v19; // rbx
  int BinaryData; // ecx
  __int64 v21; // rax
  __int16 v22; // dx
  __int64 v23; // r12
  char *v24; // rbx
  unsigned __int16 *v25; // r12
  __int16 v26; // ax
  const wchar_t *v27; // r10
  char *i; // rbx
  unsigned __int16 *v29; // r13
  __int64 v30; // rdi
  __int16 v31; // r9
  unsigned int v32; // edi
  __int16 v33; // ax
  int v34; // eax
  va_list v35; // r13
  __int16 v36; // cx
  unsigned __int16 v37; // cx
  unsigned __int16 v38; // dx
  wchar_t *Buffer; // r14
  ULONG v40; // edi
  unsigned int v41; // r15d
  int v42; // eax
  int v43; // ebx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-118h]
  __int16 v45; // [rsp+50h] [rbp-E8h]
  unsigned int SizeInWords; // [rsp+54h] [rbp-E4h]
  unsigned __int16 v49; // [rsp+62h] [rbp-D6h]
  __int16 v50; // [rsp+64h] [rbp-D4h]
  unsigned __int16 v51; // [rsp+66h] [rbp-D2h]
  char *v52; // [rsp+68h] [rbp-D0h]
  const wchar_t *v53; // [rsp+70h] [rbp-C8h]
  PMESSAGE_RESOURCE_ENTRY v54; // [rsp+78h] [rbp-C0h] BYREF
  PULONG v55; // [rsp+80h] [rbp-B8h]
  unsigned __int16 **v56; // [rsp+88h] [rbp-B0h]
  wchar_t *DstBuf; // [rsp+90h] [rbp-A8h]
  va_list Arguments[10]; // [rsp+A0h] [rbp-98h] BYREF

  ReturnLength = a8;
  v11 = 0;
  *a8 = 0;
  v56 = a2;
  DstBuf = a7;
  v55 = a8;
  v49 = 0;
  v54 = 0LL;
  SizeInWords = 2048;
  if ( a6 >= 2 )
    *a7 = 0;
  v12 = *a2;
  if ( !*a2 )
  {
    v12 = *(unsigned __int16 **)(a1 + 56);
LABEL_7:
    if ( !v12 )
    {
      v14 = -2147483622;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 3028138;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
        return v14;
      }
      return v14;
    }
    memset(Arguments, 0, sizeof(Arguments));
    v17 = *v12;
    v18 = (char *)(v12 + 1);
    v51 = *v12;
    v52 = (char *)(v12 + 1);
    if ( !*v12 )
    {
      v19 = *(unsigned __int16 *)v18;
      BinaryData = NtfsRepairLogGetBinaryData((__int64)(v12 + 2), v12[1], a6, a7, a8);
      *a2 = (unsigned __int16 *)((char *)v12 + v19 + 4);
      if ( BinaryData < 0 )
        ++*(_DWORD *)(a1 + 72);
      return BinaryData;
    }
    v21 = -1LL;
    do
      ++v21;
    while ( *(_WORD *)&v18[2 * v21] );
    v22 = *(_WORD *)v18;
    v50 = *(_WORD *)v18;
    v23 = (__int64)&v18[2 * v21 + 2];
    v24 = (char *)(v12 + 1);
    if ( !*(_WORD *)v18 )
      v23 = (__int64)&v18[2 * v21];
    v25 = (unsigned __int16 *)(v23 + 2);
    if ( !v22 )
    {
LABEL_86:
      *v56 = v25;
      if ( !a3 || v22 == 33 )
      {
        Buffer = DstBuf;
        v40 = v17;
        v41 = a6 >> 1;
        LODWORD(MessageResourceEntry) = v17;
        v42 = _snwprintf_s(DstBuf, a6 >> 1, 0xFFFFFFFFFFFFFFFFuLL, L"%d: ", MessageResourceEntry);
        v43 = v42;
        if ( v42 <= 0 )
        {
          if ( v42 < 0 )
          {
LABEL_93:
            ++*(_DWORD *)(a1 + 64);
            return -2147483643;
          }
        }
        else
        {
          v41 -= v42;
          Buffer = &DstBuf[v42];
        }
        result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, v40, &v54);
        if ( result >= 0 )
        {
          result = RtlFormatMessage((PWSTR)v54->Text, 0, 0, 0, 1u, Arguments, (PWSTR)Buffer, 2 * v41, ReturnLength);
          if ( result >= 0 )
          {
            *ReturnLength += 2 * v43;
            return result;
          }
          *ReturnLength = 0;
        }
        ++*(_DWORD *)(a1 + 64);
        return result;
      }
      ++*(_DWORD *)(a1 + 64);
      v14 = 279;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 3028328;
        goto LABEL_10;
      }
      return v14;
    }
    v26 = *(_WORD *)v18;
    while ( v26 != 37 )
    {
LABEL_84:
      v24 += 2;
      v26 = *(_WORD *)v24;
      if ( !*(_WORD *)v24 )
      {
        ReturnLength = v55;
        v22 = v50;
        v17 = v51;
        goto LABEL_86;
      }
    }
    v27 = (const wchar_t *)v24;
    v53 = (const wchar_t *)v24;
    for ( i = v24 + 2; ; i += 2 )
    {
      v38 = *(_WORD *)i;
      if ( !*(_WORD *)i || (v29 = v25, v38 == 37) )
      {
        v24 = i - 2;
        goto LABEL_84;
      }
      if ( v38 > 0x69u )
      {
        if ( v38 == 111 || v38 == 115 || v38 == 117 || v38 == 120 )
        {
LABEL_37:
          v30 = *v25;
          v31 = *((_WORD *)i + 1);
          ++v25;
          v45 = v31;
          *((_WORD *)i + 1) = 0;
          if ( v38 > 0x69u )
          {
            if ( v38 == 111 )
              goto LABEL_63;
            if ( v38 != 115 )
            {
              if ( v38 == 117 || v38 == 120 )
                goto LABEL_63;
              v32 = SizeInWords;
              goto LABEL_73;
            }
          }
          else
          {
            if ( v38 == 105 )
              goto LABEL_63;
            if ( v38 == 67 )
              goto LABEL_45;
            if ( v38 != 83 )
            {
              if ( v38 == 88 )
                goto LABEL_63;
              if ( v38 != 99 )
              {
                if ( v38 != 100 )
                {
                  v32 = SizeInWords;
                  goto LABEL_73;
                }
LABEL_63:
                v36 = *((_WORD *)i - 1);
                if ( v36 == 104 )
                {
                  v32 = SizeInWords;
                  LODWORD(MessageResourceEntry) = *v25;
                  v34 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v27, MessageResourceEntry);
                  v25 = v29 + 2;
                }
                else if ( v36 == 73
                       || (__int64)((i - v18) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
                       && v36 == 52
                       && *((_WORD *)i - 2) == 54
                       && *((_WORD *)i - 3) == 73 )
                {
                  v32 = SizeInWords;
                  v34 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v27, *(_QWORD *)v25);
                  v25 = v29 + 5;
                }
                else
                {
                  v32 = SizeInWords;
                  LODWORD(MessageResourceEntry) = *(_DWORD *)v25;
                  v34 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v27, MessageResourceEntry);
                  v25 = v29 + 3;
                }
LABEL_72:
                v18 = v52;
                v11 = v34;
                v31 = v45;
                v27 = v53;
LABEL_73:
                v35 = (va_list)a5;
LABEL_74:
                if ( v11 <= 0 )
                {
                  if ( v11 < 0 )
                    goto LABEL_93;
                  v37 = v49;
                }
                else
                {
                  v37 = v49;
                  if ( v49 < 0xAu )
                  {
                    ++v11;
                    Arguments[v49++] = v35;
                    SizeInWords = v32 - v11;
                    a5 = (wchar_t *)&v35[2 * v11];
LABEL_80:
                    *((_WORD *)i + 1) = v31;
                    continue;
                  }
                }
                if ( v37 >= 0xAu )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2E3552u);
                  return -1073741811;
                }
                goto LABEL_80;
              }
LABEL_45:
              if ( v38 == 99 )
              {
                v33 = *((_WORD *)i - 1);
                if ( v33 != 119 && v33 != 108 )
                {
LABEL_48:
                  v32 = SizeInWords;
                  LODWORD(MessageResourceEntry) = *(unsigned __int8 *)v25;
                  v34 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v27, MessageResourceEntry);
                  v25 = (unsigned __int16 *)((char *)v29 + 3);
                  goto LABEL_72;
                }
              }
              else if ( v38 != 67 || *((_WORD *)i - 1) == 104 )
              {
                goto LABEL_48;
              }
              v32 = SizeInWords;
              v35 = (va_list)a5;
              LODWORD(MessageResourceEntry) = *v25;
              v11 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v27, MessageResourceEntry);
              ++v25;
LABEL_62:
              v27 = v53;
              v31 = v45;
              v18 = v52;
              goto LABEL_74;
            }
          }
          v35 = (va_list)a5;
          v11 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v27, v25);
          if ( !v11 )
          {
            if ( SizeInWords )
            {
              *(_DWORD *)a5 = 0;
              v11 = 1;
            }
            else
            {
              v11 = -1;
            }
          }
          v25 = (unsigned __int16 *)((char *)v25 + v30);
          v32 = SizeInWords;
          goto LABEL_62;
        }
      }
      else if ( v38 == 105 || v38 == 67 || v38 == 83 || v38 == 88 || v38 > 0x62u && v38 <= 0x64u )
      {
        goto LABEL_37;
      }
    }
  }
  v13 = (unsigned __int16 *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
  if ( (int)v12 - *(_DWORD *)(a1 + 56) <= (unsigned int)*(unsigned __int16 *)(a1 + 48) && v12 < v13 )
    goto LABEL_7;
  result = -2147483622;
  if ( v12 != v13 )
    return -1073741811;
  return result;
}
