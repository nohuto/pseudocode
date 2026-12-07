/*
 * XREFs of HmgNextOwned
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?vCleanupRegions@@YAXK@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?HmgpComputeHandleValue@@YAPEAUHOBJ__@@PEBVOBJECT@@IQEAVENTRYOBJ@@@Z
 */

__int64 __fastcall HmgNextOwned(unsigned int a1, int a2, struct HOBJ__ **a3)
{
  void *v3; // r12
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 CurrentProcessWin32Process; // rax
  int v9; // edi
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // r10
  __int64 v14; // rsi
  unsigned int v15; // ebp
  unsigned int v16; // r14d
  __int64 v17; // r8
  unsigned int v18; // eax
  __int64 v19; // rdi
  unsigned int v20; // eax
  unsigned __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  struct HOBJ__ *v24; // rax
  PEPROCESS Process; // [rsp+78h] [rbp+20h] BYREF

  v3 = (void *)a2;
  if ( !a2 || a2 == -2147483630 )
  {
    goto LABEL_14;
  }
  Process = 0LL;
  if ( a2 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6, v5, v7);
    if ( !CurrentProcessWin32Process )
    {
      goto LABEL_35;
    }
    if ( !*(_QWORD *)CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process = 0LL;
    }
  }
  else
  {
    if ( PsLookupProcessByProcessId(v3, &Process) < 0 )
    {
      goto LABEL_35;
    }
    CurrentProcessWin32Process = PsGetProcessWin32Process((__int64)Process);
    if ( !CurrentProcessWin32Process )
    {
      goto LABEL_35;
    }
    if ( !*(_QWORD *)CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process = 0LL;
    }
  }
  if ( CurrentProcessWin32Process && !*(_DWORD *)(CurrentProcessWin32Process + 64) )
  {
    v9 = 0;
    goto LABEL_10;
  }
LABEL_35:
  v9 = 1;
LABEL_10:
  if ( Process )
  {
    ObfDereferenceObject(Process);
  }
  if ( !v9 )
  {
    return 0LL;
  }
LABEL_14:
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&Process);
  v12 = *(_QWORD *)(SGDGetSessionState(v11) + 24);
  while ( 1 )
  {
    v13 = *(_QWORD *)(v12 + 8008);
    while ( 1 )
    {
      if ( ++a1 >= *(_DWORD *)v13 )
      {
        goto LABEL_36;
      }
      v14 = *(_QWORD *)(v13 + 16);
      v15 = *(_DWORD *)(v14 + 2056);
      v16 = v15 + ((*(unsigned __int16 *)(v14 + 2) + 0xFFFF) << 16);
      if ( a1 < v16 )
      {
        if ( a1 >= v15 )
        {
          v17 = *(_QWORD *)(v14 + 8LL * (((a1 - v15) >> 16) + 1) + 8);
          v18 = a1 + -65536 * ((a1 - v15) >> 16) - v15;
        }
        else
        {
          v17 = *(_QWORD *)(v14 + 8);
          v18 = a1;
        }
        v19 = 0LL;
        if ( v18 < *(_DWORD *)(v17 + 20)
          && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v17 + 24) + 8 * ((unsigned __int64)v18 >> 8))
                       + 16LL * (unsigned __int8)v18
                       + 8) )
        {
          v19 = *(_QWORD *)v17 + 24LL * v18;
        }
        if ( v19 )
        {
          break;
        }
      }
    }
    if ( !a1 )
    {
LABEL_36:
      a1 = 0;
      break;
    }
    if ( *(_BYTE *)(v19 + 14) && ((*(_DWORD *)(v19 + 8) ^ (unsigned int)v3 & 0xFFFFFFFD) & 0xFFFFFFFE) == 0 )
    {
      v20 = GdiHandleManager::DecodeIndex(*(GdiHandleEntryDirectory ***)(v12 + 8008), a1);
      v21 = v20;
      if ( v20 >= v16
        || (v20 >= v15
          ? (v22 = *(_QWORD *)(v14 + 8LL * (((v20 - v15) >> 16) + 1) + 8), v21 = -65536 * ((v20 - v15) >> 16)
                                                                               - v15
                                                                               + v20)
          : (v22 = *(_QWORD *)(v14 + 8)),
            (unsigned int)v21 >= *(_DWORD *)(v22 + 20)) )
      {
        v23 = 0LL;
      }
      else
      {
        v23 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v22 + 24) + 8 * (v21 >> 8)) + 16LL * (unsigned __int8)v21 + 8);
      }
      if ( (*(_BYTE *)(v19 + 15) & 0x40) == 0
        || *(_WORD *)(v23 + 12) && *(struct _KTHREAD **)(v23 + 16) == KeGetCurrentThread() )
      {
        v24 = HmgpComputeHandleValue((const struct OBJECT *)v23, a1, (struct ENTRYOBJ *const)v19);
        *a3 = v24;
        if ( v24 )
        {
          break;
        }
      }
    }
  }
  MLOCKFAST::~MLOCKFAST(&Process);
  return a1;
}
