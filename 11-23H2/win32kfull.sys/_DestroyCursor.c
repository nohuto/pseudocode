/*
 * XREFs of ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 * Callers:
 *     ?_CleanupUnneededSystemCursorSizes@@YAXI@Z
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     ?DestroyAniIcon@@YAHPEAUtagACON@@@Z
 *     ?DestroyCursorIfNotRoot@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 *     DestroyClassSmIcon
 *     DestroyUnlockedCursor
 *     DestroyWindowSmIcon
 *     NtUserDestroyCursor
 * Callees:
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?CleanupCursorObject@@YAXPEAUtagCURSOR@@@Z
 *     ?DestroyEmptyCursorObject@@YAXPEAUtagCURSOR@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?UnlinkCursor@@YAXPEAUtagCURSOR@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

// write access to const memory has been detected, the output may be wrong!
bool __fastcall _DestroyCursor(struct tagCURSOR *a1, unsigned int a2)
{
  int v3; // r14d
  int v4; // r13d
  int v5; // r15d
  bool result; // al
  struct _HANDLEENTRY *v7; // rdi
  PERESOURCE *v8; // rax
  __int64 v9; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v11; // r12
  __int64 v12; // rsi
  __int64 v13; // rbp
  unsigned int i; // edi
  unsigned int v15; // esi
  __int64 ProcessWin32Process; // rax
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagCURSOR *v20; // rax
  __int64 v21; // rax
  struct tagCURSOR *v22; // rcx
  __int64 v23; // rcx
  int v24; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v25; // [rsp+78h] [rbp+10h]
  int v26; // [rsp+80h] [rbp+18h]
  struct tagCURSOR *v27; // [rsp+88h] [rbp+20h]

  v25 = a2;
  v27 = (struct tagCURSOR *)*((_QWORD *)a1 + 6);
  v3 = 0;
  v4 = 0;
  v5 = 1;
  if ( !gbInDestroyHandleTableObjects )
  {
    LOBYTE(v24) = 0;
    v7 = (struct _HANDLEENTRY *)_HMPheFromObjectWorker((__int64)a1);
    v8 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredExclusiveLite(*v8) == 1 )
    {
      LOBYTE(v24) = gphePrimaryDestroyTarget == 0LL;
      if ( gphePrimaryDestroyTarget )
      {
        if ( v7 != gphePrimaryDestroyTarget )
        {
          ++gcSecondaryDestroyTargets;
        }
      }
      else
      {
        MEMORY[0] = v7;
      }
    }
    if ( !IS_USERCRIT_OWNED_AT_ALL() )
    {
      v26 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v9 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v9 = *ThreadWin32Thread;
    }
    if ( (*(_DWORD *)(v9 + 1280) & 0x8000000) != 0 )
    {
      v9 = *(_QWORD *)(v9 + 1528);
    }
    v11 = *(_QWORD *)(v9 + 432);
    v12 = 0LL;
    v13 = *((_QWORD *)a1 + 3);
    for ( i = 0; i < 5; ++i )
    {
      if ( *(struct tagCURSOR **)(v12 + gcachedCaptions[0]) == a1
        && !HMAssignmentUnlock((__int64)&gcachedCaptions[2 * i]) )
      {
        IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v24);
        return 1;
      }
      v12 += 16LL;
    }
    v15 = v25;
    if ( v25 )
    {
      if ( v25 == 1 )
      {
        if ( !v13 )
        {
          v3 = 1;
          v5 = *((_DWORD *)a1 + 20) & 1;
          goto LABEL_38;
        }
        if ( (*((_DWORD *)a1 + 20) & 0x84) != 0 )
        {
LABEL_23:
          v3 = 1;
          goto LABEL_38;
        }
        if ( v13 != v11 )
        {
          UserSetLastError(1435);
          goto LABEL_36;
        }
      }
      else if ( v25 == 2 && !v13 )
      {
        goto LABEL_23;
      }
    }
    else
    {
      ProcessWin32Process = PsGetProcessWin32Process(gpepCSRSS);
      v17 = ProcessWin32Process;
      if ( ProcessWin32Process )
      {
        v17 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
      }
      if ( *(_QWORD *)(_HMPkheFromObject((__int64)a1) + 8) == v17 && PsGetCurrentProcess(v19, v18) == gpepCSRSS )
      {
        FixupGlobalCursor((__int64)a1, v11);
      }
    }
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      *((_DWORD *)a1 + 20) |= 0x2000u;
LABEL_38:
      if ( v27 != a1 && (*(_DWORD *)(*((_QWORD *)a1 + 6) + 80LL) & 0x2000) != 0 )
      {
        v4 = 1;
      }
      if ( v3 )
      {
        if ( v4 )
        {
          v20 = a1;
          do
          {
            *((_QWORD *)v20 + 6) = a1;
            v20 = (struct tagCURSOR *)*((_QWORD *)v20 + 5);
          }
          while ( v20 );
        }
      }
      else
      {
        v21 = *((_QWORD *)a1 + 6);
        if ( gpcurLogCurrent == (struct tagCURSOR *)v21 )
        {
          gpcurLogCurrent = 0LL;
          gpcurPhysCurrent = 0LL;
        }
        if ( v27 == a1 || v4 )
        {
          v22 = (struct tagCURSOR *)*((_QWORD *)a1 + 5);
          if ( v22 )
          {
            *((_QWORD *)a1 + 5) = 0LL;
            _DestroyCursor(v22, v15);
          }
        }
        else
        {
          while ( v21 )
          {
            v23 = v21;
            v21 = *(_QWORD *)(v21 + 40);
            if ( (struct tagCURSOR *)v21 == a1 )
            {
              *(_QWORD *)(v23 + 40) = *((_QWORD *)a1 + 5);
              break;
            }
          }
          *((_QWORD *)a1 + 5) = 0LL;
          *((_QWORD *)a1 + 6) = a1;
        }
        CleanupCursorObject(a1);
        if ( (*((_DWORD *)a1 + 20) & 0x100) != 0 && !gbInDestroyHandleTableObjects )
        {
          UnlinkCursor(a1);
        }
        HMFreeObject((__int64)a1);
      }
      result = v5 != 0;
      if ( (_BYTE)v24 )
      {
        gphePrimaryDestroyTarget = 0LL;
      }
      return result;
    }
LABEL_36:
    v3 = 1;
    v5 = 0;
    goto LABEL_38;
  }
  v24 = 0x20000;
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 964);
  DestroyEmptyCursorObject(a1);
  return 1;
}
