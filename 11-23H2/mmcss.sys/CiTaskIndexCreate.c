/*
 * XREFs of CiTaskIndexCreate
 * Callers:
 *     CiDispatchCreateMmThreadClient
 *     CiDispatchCreateTaskIndexClient
 * Callees:
 *     CiAllocateMemory
 *     CiFreeMemory
 *     CiTaskIndexLocate
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CiTaskIndexCreate(__int64 a1, _QWORD *a2)
{
  _QWORD *Memory; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // edi
  _QWORD *v7; // rax
  HANDLE CurrentThreadId; // rax
  _QWORD **v9; // rax
  _QWORD *v10; // rbx
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  Memory = CiAllocateMemory(0xC0uLL);
  v5 = Memory;
  if ( Memory )
  {
    *(_DWORD *)Memory = 2;
    Memory[6] = 1LL;
    Memory[17] = a1;
    v6 = 0;
    Memory[1] = 0LL;
    v7 = Memory + 4;
    v7[1] = v7;
    *v7 = v7;
    v5[19] = PsGetCurrentProcessId();
    CurrentThreadId = PsGetCurrentThreadId();
    v5[10] = 0LL;
    v5[20] = CurrentThreadId;
    *((_DWORD *)v5 + 22) = 1;
    *((_BYTE *)v5 + 92) = 0;
    v5[15] = 0LL;
    *((_DWORD *)v5 + 32) = 1;
    *((_BYTE *)v5 + 132) = 0;
    *((_DWORD *)v5 + 46) = 0;
    *((_DWORD *)v5 + 47) = 3;
    ExAcquirePushLockExclusiveEx(&CiTaskIndexListLock, 0);
    *(_QWORD *)&dword_1C0007198 = KeGetCurrentThread();
    if ( (unsigned int)CiTaskIndicesCount >= 0x80 )
    {
      *(_QWORD *)&dword_1C0007198 = 0LL;
      ExReleasePushLockExclusiveEx(&CiTaskIndexListLock, 0);
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_8af022b3843c3d7d366520be64f7950a_Traceguids);
      }
      CiFreeMemory(v5);
      return (unsigned int)-1073741527;
    }
    else
    {
      v12 = 0LL;
      do
      {
        ++CiTaskIndex;
      }
      while ( (int)CiTaskIndexLocate(CiTaskIndex, 0LL, &v12) >= 0 );
      ++CiTaskIndicesCount;
      *((_DWORD *)v5 + 36) = CiTaskIndex;
      v9 = (_QWORD **)unk_1C00071A8;
      *a2 = v5;
      v10 = v5 + 21;
      if ( *v9 != &CiTaskIndexListHead )
      {
        __fastfail(3u);
      }
      *v10 = &CiTaskIndexListHead;
      v10[1] = v9;
      *v9 = v10;
      unk_1C00071A8 = v10;
      *(_QWORD *)&dword_1C0007198 = 0LL;
      ExReleasePushLockExclusiveEx(&CiTaskIndexListLock, 0);
    }
    return v6;
  }
  else
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_8af022b3843c3d7d366520be64f7950a_Traceguids, -1073741801);
    }
    return 3221225495LL;
  }
}
