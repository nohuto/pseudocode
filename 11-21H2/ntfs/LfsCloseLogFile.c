/*
 * XREFs of LfsCloseLogFile @ 0x1C01873C4
 * Callers:
 *     NtfsStopLogFile @ 0x1C0159784 (NtfsStopLogFile.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0011808 (LfsReleaseLch.c)
 *     LfsExceptionFilter @ 0x1C0069648 (LfsExceptionFilter.c)
 *     LfsDeallocateLbcb @ 0x1C0111DFC (LfsDeallocateLbcb.c)
 *     LfsWriteLfsRestart @ 0x1C0113F7C (LfsWriteLfsRestart.c)
 *     LfsDeallocateLfcb @ 0x1C019F610 (LfsDeallocateLfcb.c)
 */

void __fastcall LfsCloseLogFile(__int64 a1, char a2)
{
  char v4; // r12
  char v5; // r15
  __int64 v6; // r9
  __int64 v7; // rbx
  _QWORD *v8; // r14
  _QWORD *i; // rax
  __int64 v10; // rdx
  bool v11; // r14
  _QWORD *v12; // rcx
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
  v4 = 1;
  while ( 1 )
  {
    v5 = 1;
    if ( !a1 || *(_WORD *)a1 != 2049 )
      ExRaiseStatus(-1073741790);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v7 = *(_QWORD *)(a1 + 24);
    if ( v7 )
    {
      v8 = (_QWORD *)(v7 + 328);
      for ( i = *(_QWORD **)(v7 + 328); i != v8; i = (_QWORD *)*v8 )
      {
        v16 = *i;
        v17 = (_QWORD *)i[1];
        if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v17 != i )
          goto LABEL_45;
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        KeSetEvent((PRKEVENT)(i + 2), 0, 0);
      }
      if ( !*(_DWORD *)(v7 + 464) && !*(_DWORD *)(*(_QWORD *)(v7 + 456) + 176LL) )
      {
        if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v7 + 200) + 8LL)
          || (v10 = *(_QWORD *)(v7 + 208) + *(unsigned int *)(a1 + 48), *(_WORD *)(a1 + 32) != *(_WORD *)(v10 + 20)) )
        {
          ExRaiseStatus(-1073741790);
        }
        v11 = LfsZeroLsn != *(_QWORD *)(v10 + 8);
        *(_DWORD *)(v7 + 428) |= 0x80u;
        while ( 1 )
        {
          v12 = *(_QWORD **)(v7 + 144);
          if ( v12 == (_QWORD *)(v7 + 144) )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v7 + 456) + 176LL) || v11 )
            {
              v11 = 1;
            }
            else
            {
              for ( j = *(__int64 **)(v7 + 128); j != (__int64 *)(v7 + 128); j = (__int64 *)*j )
              {
                if ( (*((_DWORD *)j + 25) & 0x20) == 0 )
                  goto LABEL_17;
              }
            }
            if ( !v11 )
              goto LABEL_32;
LABEL_17:
            if ( (*(_DWORD *)(v7 + 428) & 0x400) != 0 || a2 )
            {
LABEL_32:
              while ( *(_QWORD *)(v7 + 128) != v7 + 128 )
              {
                v19 = *(_QWORD **)(v7 + 136);
                v20 = *v19;
                v21 = (_QWORD *)v19[1];
                if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v21 != v19 )
                  goto LABEL_45;
                *v21 = v20;
                *(_QWORD *)(v20 + 8) = v21;
                LfsDeallocateLbcb(v7, v19 - 1);
              }
            }
            else
            {
              *(_WORD *)(*(_QWORD *)(v7 + 200) + 14LL) |= 2u;
              LfsWriteLfsRestart(v7, 0, 1, v6);
              LfsWriteLfsRestart(v7, 1, 1, v13);
            }
            if ( (*(_DWORD *)(v7 + 428) & 0x4000000) != 0 )
              CcPurgeCacheSection(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(v7 + 24) + 40LL), 0LL, 0, 0);
            *(_QWORD *)(a1 + 24) = 0LL;
            v14 = *(_QWORD *)(a1 + 8);
            v15 = *(_QWORD **)(a1 + 16);
            if ( *(_QWORD *)(v14 + 8) == a1 + 8 && *v15 == a1 + 8 )
            {
              *v15 = v14;
              *(_QWORD *)(v14 + 8) = v15;
              LfsDeallocateLfcb((PVOID)v7);
              goto LABEL_50;
            }
LABEL_45:
            __fastfail(3u);
          }
          v22 = v12 - 3;
          v23 = *v12;
          v24 = (_QWORD *)v12[1];
          if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v24 != v12 )
            goto LABEL_45;
          *v24 = v23;
          *(_QWORD *)(v23 + 8) = v24;
          v6 = *((_DWORD *)v22 + 27) & 0xFFFFFFFD;
          *((_DWORD *)v22 + 27) = v6;
          v25 = -*(_DWORD *)(v7 + 40) & (*(_DWORD *)(v7 + 40) + *((_DWORD *)v22 + 16) - 1);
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
          else if ( (v6 & 4) != 0 )
          {
            continue;
          }
          LfsDeallocateLbcb(v7, v22);
        }
      }
      if ( v4 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        *(_QWORD *)(v7 + 608) = &Event;
        v4 = 0;
      }
      v5 = 0;
    }
LABEL_50:
    LfsReleaseLch(a1);
    if ( v5 )
      break;
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
}
