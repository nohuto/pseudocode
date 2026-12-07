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
  __int64 v8; // rdx
  PERESOURCE *v9; // rax
  __int64 v10; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v12; // r12
  __int64 v13; // rsi
  __int64 v14; // rbp
  unsigned int i; // edi
  unsigned int v16; // esi
  __int64 ProcessWin32Process; // rax
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagCURSOR *v21; // rax
  __int64 v22; // rax
  struct tagCURSOR *v23; // rcx
  __int64 v24; // rcx
  int v25; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+78h] [rbp+10h]
  int v27; // [rsp+80h] [rbp+18h]
  struct tagCURSOR *v28; // [rsp+88h] [rbp+20h]

  v26 = a2;
  v28 = (struct tagCURSOR *)*((_QWORD *)a1 + 6);
  v3 = 0;
  v4 = 0;
  v5 = 1;
  if ( !gbInDestroyHandleTableObjects )
  {
    LOBYTE(v25) = 0;
    v7 = (struct _HANDLEENTRY *)_HMPheFromObjectWorker((__int64)a1);
    v9 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(gbInDestroyHandleTableObjects, v8);
    if ( ExIsResourceAcquiredExclusiveLite(*v9) == 1 )
    {
      LOBYTE(v25) = gphePrimaryDestroyTarget == 0LL;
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
      v27 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v10 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v10 = *ThreadWin32Thread;
    }
    if ( (*(_DWORD *)(v10 + 1280) & 0x8000000) != 0 )
    {
      v10 = *(_QWORD *)(v10 + 1528);
    }
    v12 = *(_QWORD *)(v10 + 432);
    v13 = 0LL;
    v14 = *((_QWORD *)a1 + 3);
    for ( i = 0; i < 5; ++i )
    {
      if ( *(struct tagCURSOR **)(v13 + gcachedCaptions[0]) == a1
        && !HMAssignmentUnlock((__int64)&gcachedCaptions[2 * i]) )
      {
        IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v25);
        return 1;
      }
      v13 += 16LL;
    }
    v16 = v26;
    if ( v26 )
    {
      if ( v26 == 1 )
      {
        if ( !v14 )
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
        if ( v14 != v12 )
        {
          UserSetLastError(1435);
          goto LABEL_36;
        }
      }
      else if ( v26 == 2 && !v14 )
      {
        goto LABEL_23;
      }
    }
    else
    {
      ProcessWin32Process = PsGetProcessWin32Process(gpepCSRSS);
      v18 = ProcessWin32Process;
      if ( ProcessWin32Process )
      {
        v18 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
      }
      if ( *(_QWORD *)(_HMPkheFromObject((__int64)a1) + 8) == v18 && PsGetCurrentProcess(v20, v19) == gpepCSRSS )
      {
        FixupGlobalCursor((__int64)a1, v12);
      }
    }
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      *((_DWORD *)a1 + 20) |= 0x2000u;
LABEL_38:
      if ( v28 != a1 && (*(_DWORD *)(*((_QWORD *)a1 + 6) + 80LL) & 0x2000) != 0 )
      {
        v4 = 1;
      }
      if ( v3 )
      {
        if ( v4 )
        {
          v21 = a1;
          do
          {
            *((_QWORD *)v21 + 6) = a1;
            v21 = (struct tagCURSOR *)*((_QWORD *)v21 + 5);
          }
          while ( v21 );
        }
      }
      else
      {
        v22 = *((_QWORD *)a1 + 6);
        if ( gpcurLogCurrent == (struct tagCURSOR *)v22 )
        {
          gpcurLogCurrent = 0LL;
          gpcurPhysCurrent = 0LL;
        }
        if ( v28 == a1 || v4 )
        {
          v23 = (struct tagCURSOR *)*((_QWORD *)a1 + 5);
          if ( v23 )
          {
            *((_QWORD *)a1 + 5) = 0LL;
            _DestroyCursor(v23, v16);
          }
        }
        else
        {
          while ( v22 )
          {
            v24 = v22;
            v22 = *(_QWORD *)(v22 + 40);
            if ( (struct tagCURSOR *)v22 == a1 )
            {
              *(_QWORD *)(v24 + 40) = *((_QWORD *)a1 + 5);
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
      if ( (_BYTE)v25 )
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
  v25 = 0x20000;
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 964);
  DestroyEmptyCursorObject(a1);
  return 1;
}
