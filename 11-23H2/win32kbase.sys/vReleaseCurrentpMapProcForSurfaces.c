/*
 * XREFs of ?vReleaseCurrentpMapProcForSurfaces@@YAXXZ
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?GetNextEntryIndex@GdiHandleManager@@QEAAIIPEAPEAU_ENTRY@@@Z
 */

void __fastcall vReleaseCurrentpMapProcForSurfaces(__int64 a1)
{
  unsigned int NextEntryIndex; // edi
  __int64 v2; // rsi
  GdiHandleManager *v3; // rbx
  unsigned int v4; // eax
  __int64 v5; // r9
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  unsigned __int8 v8; // cl
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  __int64 v11; // r9
  __int64 CurrentProcessWin32Process; // rax
  struct _ENTRY *v13; // [rsp+30h] [rbp+8h] BYREF

  NextEntryIndex = 0;
  v13 = 0LL;
  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  while ( 1 )
  {
    v3 = *(GdiHandleManager **)(v2 + 8008);
    NextEntryIndex = GdiHandleManager::GetNextEntryIndex(v3, NextEntryIndex, &v13);
    if ( !NextEntryIndex )
    {
      break;
    }
    if ( *((_BYTE *)v13 + 14) == 5 )
    {
      v4 = GdiHandleManager::DecodeIndex((GdiHandleEntryDirectory **)v3, NextEntryIndex);
      v5 = *((_QWORD *)v3 + 2);
      v6 = v4;
      v7 = *(unsigned int *)(v5 + 2056);
      if ( v4 < (unsigned int)v7 + ((*(unsigned __int16 *)(v5 + 2) + 0xFFFF) << 16) )
      {
        if ( v4 >= (unsigned int)v7 )
        {
          v9 = ((v4 - (unsigned int)v7) >> 16) + 1;
        }
        else
        {
          v9 = 0LL;
        }
        v11 = *(_QWORD *)(v5 + 8 * v9 + 8);
        if ( (_DWORD)v9 )
        {
          v6 = ((1 - (_DWORD)v9) << 16) - (_DWORD)v7 + v4;
        }
        if ( (unsigned int)v6 < *(_DWORD *)(v11 + 20) )
        {
          v8 = v6;
          v6 >>= 8;
          v9 = 2LL * v8;
          v10 = *(_QWORD **)(*(_QWORD *)(**(_QWORD **)(v11 + 24) + 8 * v6) + 8 * v9 + 8);
        }
        else
        {
          v10 = 0LL;
        }
        if ( v10 && v10[31] )
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9, v6, v7);
          if ( CurrentProcessWin32Process )
          {
            CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          }
          if ( v10[33] == CurrentProcessWin32Process )
          {
            v10[33] = 0LL;
            v10[32] = 0LL;
          }
        }
      }
    }
  }
}
