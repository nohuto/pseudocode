/*
 * XREFs of NtfsRepairLogGetMsg
 * Callers:
 *     NtfsRepairLogExpandMsgs
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsRepairLogGetBinaryData
 *     NtfsStatusTraceAndDebugInternal
 */

NTSTATUS __fastcall NtfsRepairLogGetMsg(
        __int64 a1,
        unsigned __int16 **a2,
        char a3,
        __int64 a4,
        wchar_t *a5,
        unsigned int a6,
        wchar_t *a7,
        PULONG ReturnLength)
{
  wchar_t *Buffer; // r14
  int v11; // r15d
  unsigned __int16 *v12; // rdi
  unsigned __int16 *v13; // rdx
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  NTSTATUS result; // eax
  unsigned __int16 v17; // r8
  unsigned __int16 *v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // rdi
  int BinaryData; // ecx
  __int64 v22; // rax
  unsigned __int16 v23; // cx
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // rdi
  unsigned __int16 *v26; // rbx
  unsigned __int16 *v27; // rdi
  unsigned __int16 v28; // ax
  const wchar_t *v29; // r10
  __int64 v30; // r14
  unsigned __int16 v31; // r9
  bool v32; // zf
  __int16 v33; // ax
  va_list v34; // r14
  int v35; // eax
  __int16 v36; // cx
  unsigned __int16 v37; // cx
  unsigned __int16 v38; // r8
  ULONG v39; // edi
  unsigned int v40; // r12d
  int v41; // eax
  int v42; // ebx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-118h]
  unsigned __int16 v44; // [rsp+50h] [rbp-E8h]
  unsigned int SizeInWords; // [rsp+54h] [rbp-E4h]
  unsigned __int16 SizeInWords_6; // [rsp+5Ah] [rbp-DEh]
  unsigned __int16 v49; // [rsp+68h] [rbp-D0h]
  unsigned __int16 v50; // [rsp+6Ah] [rbp-CEh]
  const wchar_t *v51; // [rsp+70h] [rbp-C8h]
  unsigned __int16 *v52; // [rsp+78h] [rbp-C0h]
  PMESSAGE_RESOURCE_ENTRY v53; // [rsp+80h] [rbp-B8h] BYREF
  wchar_t *v54; // [rsp+88h] [rbp-B0h]
  unsigned __int16 **v55; // [rsp+90h] [rbp-A8h]
  va_list Arguments[10]; // [rsp+A0h] [rbp-98h] BYREF

  Buffer = a7;
  v11 = 0;
  *ReturnLength = 0;
  v55 = a2;
  v54 = a7;
  SizeInWords_6 = 0;
  v53 = 0LL;
  SizeInWords = 2048;
  if ( a6 >= 2 )
  {
    *a7 = 0;
  }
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
        v15 = 3028162;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
        return v14;
      }
      return v14;
    }
    memset(Arguments, 0, sizeof(Arguments));
    v17 = *v12;
    v18 = v12 + 1;
    v50 = *v12;
    v52 = v12 + 1;
    if ( !*v12 )
    {
      v19 = *v18;
      v20 = (__int64)(v12 + 2);
      BinaryData = NtfsRepairLogGetBinaryData(v20, *v18, a6, a7, ReturnLength);
      *a2 = (unsigned __int16 *)(v20 + v19);
      if ( BinaryData < 0 )
      {
        ++*(_DWORD *)(a1 + 72);
      }
      return BinaryData;
    }
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v18[v22] );
    v23 = *v18;
    v24 = &v18[v22];
    v49 = *v18;
    v25 = v24 + 1;
    v26 = v18;
    if ( !*v18 )
    {
      v25 = v24;
    }
    v27 = v25 + 1;
    if ( !v23 )
    {
LABEL_85:
      *v55 = v27;
      if ( !a3 || v23 == 33 )
      {
        v39 = v17;
        v40 = a6 >> 1;
        LODWORD(MessageResourceEntry) = v17;
        v41 = _snwprintf_s(Buffer, a6 >> 1, 0xFFFFFFFFFFFFFFFFuLL, L"%d: ", MessageResourceEntry);
        v42 = v41;
        if ( v41 <= 0 )
        {
          if ( v41 < 0 )
          {
LABEL_92:
            ++*(_DWORD *)(a1 + 64);
            return STATUS_BUFFER_OVERFLOW;
          }
        }
        else
        {
          v40 -= v41;
          Buffer += v41;
        }
        result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, v39, &v53);
        if ( result >= 0 )
        {
          result = RtlFormatMessage((PWSTR)v53->Text, 0, 0, 0, 1u, Arguments, Buffer, 2 * v40, ReturnLength);
          if ( result >= 0 )
          {
            *ReturnLength += 2 * v42;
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
        v15 = 3028352;
        goto LABEL_10;
      }
      return v14;
    }
    v28 = *v18;
    while ( v28 != 37 )
    {
LABEL_83:
      v28 = *++v26;
      if ( !*v26 )
      {
        Buffer = v54;
        v23 = v49;
        v17 = v50;
        goto LABEL_85;
      }
    }
    v29 = v26;
    v51 = v26;
    while ( 1 )
    {
      while ( 1 )
      {
        v38 = *++v26;
        if ( !*v26 || v38 == 37 )
        {
          --v26;
          goto LABEL_83;
        }
        if ( v38 > 0x69u )
        {
          break;
        }
        if ( v38 == 105 )
        {
          goto LABEL_39;
        }
        if ( v38 == 67 || v38 == 83 || v38 == 88 || v38 == 99 )
        {
          v18 = v52;
          goto LABEL_39;
        }
        v18 = v52;
        if ( v38 == 100 )
        {
          goto LABEL_39;
        }
      }
      if ( v38 == 111 || v38 == 115 || v38 == 117 || v38 == 120 )
      {
LABEL_39:
        v30 = *v27++;
        v31 = v26[1];
        v44 = v31;
        v26[1] = 0;
        if ( v38 > 0x69u )
        {
          if ( v38 != 111 )
          {
            if ( v38 == 115 )
            {
LABEL_59:
              v11 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v29, v27);
              if ( !v11 )
              {
                if ( SizeInWords )
                {
                  v11 = 1;
                  *(_DWORD *)a5 = 0;
                }
                else
                {
                  v11 = -1;
                }
              }
              v27 = (unsigned __int16 *)((char *)v27 + v30);
              v34 = (va_list)a5;
              goto LABEL_73;
            }
            if ( v38 != 117 )
            {
              v32 = v38 == 120;
              goto LABEL_57;
            }
          }
LABEL_64:
          v36 = *(v26 - 1);
          if ( v36 != 104 )
          {
            if ( v36 == 73
              || (__int64)(((char *)v26 - (char *)v18) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
              && v36 == 52
              && *(v26 - 2) == 54
              && *(v26 - 3) == 73 )
            {
              v34 = (va_list)a5;
              v35 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v29, *(_QWORD *)v27);
              v27 += 4;
            }
            else
            {
              v34 = (va_list)a5;
              LODWORD(MessageResourceEntry) = *(_DWORD *)v27;
              v35 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v29, MessageResourceEntry);
              v27 += 2;
            }
            goto LABEL_72;
          }
LABEL_52:
          v34 = (va_list)a5;
          LODWORD(MessageResourceEntry) = *v27;
          v35 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v29, MessageResourceEntry);
          ++v27;
          goto LABEL_72;
        }
        if ( v38 == 105 )
        {
          goto LABEL_64;
        }
        if ( v38 != 67 )
        {
          if ( v38 == 83 )
          {
            goto LABEL_59;
          }
          if ( v38 == 88 )
          {
            goto LABEL_64;
          }
          if ( v38 != 99 )
          {
            v32 = v38 == 100;
LABEL_57:
            if ( !v32 )
            {
              v34 = (va_list)a5;
              goto LABEL_74;
            }
            goto LABEL_64;
          }
        }
        if ( v38 == 99 )
        {
          v33 = *(v26 - 1);
          if ( v33 == 119 || v33 == 108 )
          {
            goto LABEL_52;
          }
        }
        else if ( v38 == 67 && *(v26 - 1) != 104 )
        {
          goto LABEL_52;
        }
        v34 = (va_list)a5;
        LODWORD(MessageResourceEntry) = *(unsigned __int8 *)v27;
        v35 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v29, MessageResourceEntry);
        v27 = (unsigned __int16 *)((char *)v27 + 1);
LABEL_72:
        v11 = v35;
LABEL_73:
        v31 = v44;
        v29 = v51;
LABEL_74:
        if ( v11 <= 0 )
        {
          if ( v11 < 0 )
          {
            goto LABEL_92;
          }
          v37 = SizeInWords_6;
        }
        else
        {
          v37 = SizeInWords_6;
          if ( SizeInWords_6 < 0xAu )
          {
            ++v11;
            Arguments[SizeInWords_6] = v34;
            SizeInWords -= v11;
            ++SizeInWords_6;
            a5 = (wchar_t *)&v34[2 * v11];
            goto LABEL_80;
          }
        }
        if ( v37 >= 0xAu )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2E356Au);
          }
          return STATUS_INVALID_PARAMETER;
        }
LABEL_80:
        v18 = v52;
        v26[1] = v31;
      }
    }
  }
  v13 = (unsigned __int16 *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
  if ( (int)v12 - *(_DWORD *)(a1 + 56) <= (unsigned int)*(unsigned __int16 *)(a1 + 48) && v12 < v13 )
  {
    goto LABEL_7;
  }
  result = STATUS_NO_MORE_ENTRIES;
  if ( v12 != v13 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  return result;
}
