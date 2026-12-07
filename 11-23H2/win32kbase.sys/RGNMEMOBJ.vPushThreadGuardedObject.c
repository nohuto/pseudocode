/*
 * XREFs of ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 * Callers:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEAVEXFORMOBJ@@@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJ@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     GreExtCreateRegion
 * Callees:
 *     <none>
 */

void __fastcall RGNMEMOBJ::vPushThreadGuardedObject(RGNMEMOBJ *this)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v3; // rcx
  _QWORD *ThreadWin32Thread; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  __int64 *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  __int64 CurrentThreadProcess; // rax

  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v11 = *(_DWORD *)SGDGetUserSessionState(v3),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        v11 == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (_QWORD *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      if ( *ThreadWin32Thread )
      {
        v5 = *(_QWORD **)this;
        if ( v5 )
        {
          v6 = v5 + 11;
          if ( v5 != (_QWORD *)-88LL )
          {
            KeEnterCriticalRegion();
            v7 = 0LL;
            v8 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
            if ( v8 )
            {
              v7 = *v8;
            }
            v5[13] = v5;
            v5[14] = CleanUpRegion;
            if ( v7 )
            {
              v9 = (_QWORD *)(v7 + 88);
              v10 = *(_QWORD *)(v7 + 88);
              if ( *(_QWORD *)(v10 + 8) != v7 + 88 )
              {
                __fastfail(3u);
              }
              *v6 = v10;
              v5[12] = v9;
              *(_QWORD *)(v10 + 8) = v6;
              *v9 = v6;
            }
            else
            {
              v5[12] = v5 + 11;
              *v6 = v6;
            }
            KeLeaveCriticalRegion();
          }
        }
      }
    }
  }
}
