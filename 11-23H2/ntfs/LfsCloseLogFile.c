/*
 * XREFs of LfsCloseLogFile @ 0x1C0188A18
 * Callers:
 *     NtfsStopLogFile @ 0x1C00E4734 (NtfsStopLogFile.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0005160 (LfsReleaseLch.c)
 *     LfsExceptionFilter @ 0x1C006C978 (LfsExceptionFilter.c)
 *     LfsDeallocateLbcb @ 0x1C00D2218 (LfsDeallocateLbcb.c)
 *     LfsWriteLfsRestart @ 0x1C00D30BC (LfsWriteLfsRestart.c)
 *     LfsDeallocateLfcb @ 0x1C019789C (LfsDeallocateLfcb.c)
 */

void __fastcall LfsCloseLogFile(__int64 a1, char a2)
{
  char v3; // r13
  char v4; // r12
  __int64 v5; // r9
  __int64 v6; // rbx
  _QWORD *v7; // rsi
  _QWORD *i; // rax
  __int64 v9; // rdx
  bool v10; // r15
  _QWORD *v11; // rcx
  __int64 *v12; // rsi
  __int64 v13; // r9
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 *j; // rcx
  _QWORD *v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rcx
  _QWORD *v22; // r8
  __int64 v23; // rdx
  _QWORD *v24; // rax
  int v25; // edx
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  struct _KEVENT Event; // [rsp+58h] [rbp-50h] BYREF

  memset(&Event, 0, sizeof(Event));
  v3 = 1;
  while ( 1 )
  {
    v4 = 1;
    if ( !a1 || *(_WORD *)a1 != 2049 )
      ExRaiseStatus(-1073741790);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v6 = *(_QWORD *)(a1 + 24);
    if ( v6 )
    {
      v7 = (_QWORD *)(v6 + 328);
      for ( i = *(_QWORD **)(v6 + 328); i != v7; i = (_QWORD *)*v7 )
      {
        v16 = *i;
        v17 = (_QWORD *)i[1];
        if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v17 != i )
          goto LABEL_45;
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        KeSetEvent((PRKEVENT)(i + 2), 0, 0);
      }
      if ( !*(_DWORD *)(v6 + 464) && !*(_DWORD *)(*(_QWORD *)(v6 + 456) + 176LL) )
      {
        if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
          || (v9 = *(_QWORD *)(v6 + 208) + *(unsigned int *)(a1 + 48), *(_WORD *)(a1 + 32) != *(_WORD *)(v9 + 20)) )
        {
          ExRaiseStatus(-1073741790);
        }
        v10 = LfsZeroLsn != *(_QWORD *)(v9 + 8);
        *(_DWORD *)(v6 + 428) |= 0x80u;
        while ( 1 )
        {
          v11 = *(_QWORD **)(v6 + 144);
          if ( v11 == (_QWORD *)(v6 + 144) )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v6 + 456) + 176LL) || v10 )
            {
              v10 = 1;
              v12 = (__int64 *)(v6 + 128);
            }
            else
            {
              v12 = (__int64 *)(v6 + 128);
              for ( j = *(__int64 **)(v6 + 128); j != v12; j = (__int64 *)*j )
              {
                if ( (*((_DWORD *)j + 25) & 0x20) == 0 )
                  goto LABEL_17;
              }
            }
            if ( !v10 )
              goto LABEL_32;
LABEL_17:
            if ( (*(_DWORD *)(v6 + 428) & 0x400) != 0 || a2 )
            {
LABEL_32:
              while ( (__int64 *)*v12 != v12 )
              {
                v19 = *(_QWORD **)(v6 + 136);
                v20 = *v19;
                v21 = (_QWORD *)v19[1];
                if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v21 != v19 )
                  goto LABEL_45;
                *v21 = v20;
                *(_QWORD *)(v20 + 8) = v21;
                LfsDeallocateLbcb(v6, v19 - 1);
              }
            }
            else
            {
              *(_WORD *)(*(_QWORD *)(v6 + 200) + 14LL) |= 2u;
              LfsWriteLfsRestart(v6, 0, 1, v5);
              LfsWriteLfsRestart(v6, 1, 1, v13);
            }
            if ( (*(_DWORD *)(v6 + 428) & 0x4000000) != 0 )
              CcPurgeCacheSection(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(v6 + 24) + 40LL), 0LL, 0, 0);
            *(_QWORD *)(a1 + 24) = 0LL;
            v14 = *(_QWORD *)(a1 + 8);
            v15 = *(_QWORD **)(a1 + 16);
            if ( *(_QWORD *)(v14 + 8) == a1 + 8 && *v15 == a1 + 8 )
            {
              *v15 = v14;
              *(_QWORD *)(v14 + 8) = v15;
              LfsDeallocateLfcb((PVOID)v6);
              goto LABEL_50;
            }
LABEL_45:
            __fastfail(3u);
          }
          v22 = v11 - 3;
          v23 = *v11;
          v24 = (_QWORD *)v11[1];
          if ( *(_QWORD **)(*v11 + 8LL) != v11 || (_QWORD *)*v24 != v11 )
            goto LABEL_45;
          *v24 = v23;
          *(_QWORD *)(v23 + 8) = v24;
          v5 = *((_DWORD *)v22 + 27) & 0xFFFFFFFD;
          *((_DWORD *)v22 + 27) = v5;
          v25 = -*(_DWORD *)(v6 + 40) & (*(_DWORD *)(v6 + 40) + *((_DWORD *)v22 + 16) - 1);
          *((_DWORD *)v22 + 16) = v25;
          *((_DWORD *)v22 + 12) = v25;
          if ( *((_DWORD *)v22 + 13) == v25 )
          {
            v26 = v22[1];
            v27 = (_QWORD *)v22[2];
            if ( *(_QWORD **)(v26 + 8) != v22 + 1 || (_QWORD *)*v27 != v22 + 1 )
              goto LABEL_45;
            *v27 = v26;
            *(_QWORD *)(v26 + 8) = v27;
          }
          else if ( (v5 & 4) != 0 )
          {
            continue;
          }
          LfsDeallocateLbcb(v6, v22);
        }
      }
      if ( v3 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        *(_QWORD *)(v6 + 608) = &Event;
        v3 = 0;
      }
      v4 = 0;
    }
LABEL_50:
    LfsReleaseLch(a1);
    if ( v4 )
      break;
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
}
