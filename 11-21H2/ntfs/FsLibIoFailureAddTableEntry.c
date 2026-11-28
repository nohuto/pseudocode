/*
 * XREFs of FsLibIoFailureAddTableEntry @ 0x1C02A00E4
 * Callers:
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C021AAE0 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C0265DD0 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     FsLibIoFailureIncrementGlobalCounters @ 0x1C003CB90 (FsLibIoFailureIncrementGlobalCounters.c)
 */

__int64 __fastcall FsLibIoFailureAddTableEntry(
        __int64 *a1,
        int a2,
        __int64 *a3,
        int a4,
        PCANSI_STRING SourceString,
        PCUNICODE_STRING StringIn)
{
  __int64 v10; // rdx
  unsigned int v11; // r14d
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rbx
  __int64 *v16; // r11
  __int64 v17; // r10
  unsigned int v18; // ebp
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax

  if ( a1 && *a1 && a3 && SourceString && StringIn )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 6));
    v10 = *((unsigned int *)a1 + 10);
    v11 = -1;
    v12 = 0;
    if ( (_DWORD)v10 )
    {
      v13 = *a1;
      do
      {
        v14 = *a3;
        v15 = v13 + 88LL * v12;
        v16 = (__int64 *)(v15 + 8);
        if ( v15 != -8 )
        {
          v17 = *v16;
          if ( v14 < *(_QWORD *)(v15 + 8) + *(_QWORD *)(v15 + 16) && v17 < v14 + a3[1] )
          {
            v19 = *(_QWORD *)(v15 + 16);
            v20 = *v16;
            *(_DWORD *)v15 = 1;
            if ( v17 >= *a3 )
              v20 = *a3;
            v21 = *a3 + a3[1];
            v22 = v17 + v19;
            *(_QWORD *)(v15 + 8) = v20;
            if ( v22 - 1 <= v21 - 1 )
              v22 = v21;
            *(_QWORD *)(v15 + 16) = v22 - v20;
            goto LABEL_39;
          }
          v13 = *a1;
        }
        if ( !v14 && !a3[1] && !*v16 && !*(_QWORD *)(v15 + 16) && *(_DWORD *)(v15 + 4) == a4 )
          goto LABEL_39;
        ++v12;
      }
      while ( v12 < (unsigned int)v10 );
      if ( (unsigned int)v10 < 0x40 )
        goto LABEL_34;
      if ( (_DWORD)v10 == 64 )
      {
        v18 = 0;
        while ( 1 )
        {
          v15 = *a1 + 88LL * v18;
          if ( *(_DWORD *)v15 == 2 )
            break;
          if ( ++v18 >= 0x40 )
            goto LABEL_47;
        }
        *(_DWORD *)(v15 + 4) = a4;
        *(_DWORD *)v15 = 1;
        *(_QWORD *)(v15 + 8) = *a3;
        v23 = a3[1];
        *(_QWORD *)(v15 + 64) = 0LL;
        *(_QWORD *)(v15 + 56) = 0LL;
        *(_QWORD *)(v15 + 80) = 0LL;
        *(_QWORD *)(v15 + 72) = 0LL;
        *(_QWORD *)(v15 + 16) = v23;
        RtlFreeUnicodeString((PUNICODE_STRING)(v15 + 40));
        if ( !SourceString->Length || RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v15 + 40), SourceString, 1u) >= 0 )
        {
          RtlFreeUnicodeString((PUNICODE_STRING)(v15 + 24));
          if ( !StringIn->Length || RtlDuplicateUnicodeString(0, StringIn, (PUNICODE_STRING)(v15 + 24)) >= 0 )
          {
            v11 = v18;
            goto LABEL_39;
          }
        }
        goto LABEL_48;
      }
    }
    else
    {
LABEL_34:
      v15 = *a1 + 88 * v10;
      *(_DWORD *)v15 = 1;
      *(_DWORD *)(v15 + 4) = a4;
      *(_QWORD *)(v15 + 8) = *a3;
      v24 = a3[1];
      *(_QWORD *)(v15 + 64) = 0LL;
      *(_QWORD *)(v15 + 56) = 0LL;
      *(_QWORD *)(v15 + 80) = 0LL;
      *(_QWORD *)(v15 + 72) = 0LL;
      *(_QWORD *)(v15 + 16) = v24;
      if ( SourceString->Length && RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v15 + 40), SourceString, 1u) < 0
        || StringIn->Length && RtlDuplicateUnicodeString(0, StringIn, (PUNICODE_STRING)(v15 + 24)) < 0 )
      {
        goto LABEL_48;
      }
      v11 = *((_DWORD *)a1 + 10);
      *((_DWORD *)a1 + 10) = v11 + 1;
LABEL_39:
      if ( a2 )
      {
        switch ( a2 )
        {
          case 1:
            ++*(_DWORD *)(v15 + 60);
            ++*(_DWORD *)(v15 + 76);
            break;
          case 2:
            ++*(_DWORD *)(v15 + 64);
            ++*(_DWORD *)(v15 + 80);
            break;
          case 3:
            ++*(_DWORD *)(v15 + 68);
            ++*(_DWORD *)(v15 + 84);
            break;
        }
      }
      else
      {
        ++*(_DWORD *)(v15 + 56);
        ++*(_DWORD *)(v15 + 72);
      }
    }
LABEL_47:
    FsLibIoFailureIncrementGlobalCounters((volatile signed __int32 *)a1, a2);
LABEL_48:
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 6));
    return v11;
  }
  return 0xFFFFFFFFLL;
}
