/*
 * XREFs of ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GetNextEntryIndex@GdiHandleManager@@QEAAIIPEAPEAU_ENTRY@@@Z
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_EPROCESS@@@Z
 *     HmgIsGarbageCollectibleType
 *     HmgIsProcessCleanupRequired
 *     HmgSetOwner
 *     UserIsProcessImmersiveAppContainer
 */

void __fastcall MultiUserGreCleanupHmgRemoveAllLocks(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r12
  __int64 CurrentProcess; // rbp
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // r8
  __int64 CurrentProcessWin32Process; // rax
  GdiHandleManager *v11; // rdi
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  unsigned int NextEntryIndex; // r13d
  struct _ENTRY *v15; // rbx
  struct OBJECT *EntryObject; // rax
  int v17; // ebp
  char v18; // r14
  struct OBJECT *v19; // rax
  __int64 v20; // r8
  struct OBJECT *v21; // rdi
  char v22; // al
  unsigned int v23; // eax
  struct _ENTRY *v24; // [rsp+30h] [rbp-58h] BYREF
  __int64 v25; // [rsp+38h] [rbp-50h]
  struct Gre::Base::SESSION_GLOBALS *v26[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int8 v27; // [rsp+98h] [rbp+10h]
  unsigned int v28; // [rsp+A0h] [rbp+18h]
  unsigned int v29; // [rsp+A8h] [rbp+20h]

  v3 = a1;
  v24 = 0LL;
  CurrentProcess = PsGetCurrentProcess(a1, a2, a3);
  v25 = CurrentProcess;
  v8 = *(_QWORD *)(SGDGetSessionState(v5) + 24);
  if ( !*(_DWORD *)(v8 + 3192) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v9);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( !(unsigned int)HmgIsProcessCleanupRequired(CurrentProcessWin32Process)
      && (v3 != 5 || !(unsigned int)UserIsProcessImmersiveAppContainer(CurrentProcess)) )
    {
      return;
    }
  }
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)v26);
  v11 = *(GdiHandleManager **)(v8 + 8008);
  v28 = 0;
  v29 = 0;
  v12 = 0;
  v27 = 0;
  v13 = 0;
  NextEntryIndex = GdiHandleManager::GetNextEntryIndex(v11, 0, &v24);
  if ( !NextEntryIndex )
  {
    goto LABEL_42;
  }
  do
  {
    v15 = v24;
    if ( !*(_DWORD *)(v8 + 3192) && v3 == 5 && *((_BYTE *)v24 + 14) == 5 && *((char *)v24 + 15) < 0 )
    {
      EntryObject = GdiHandleManager::GetEntryObject((GdiHandleEntryDirectory **)v11, NextEntryIndex);
      if ( *((_QWORD *)EntryObject + 80) == CurrentProcess )
      {
        SURFACE::vAppContainerOwner(EntryObject, 0LL);
      }
    }
    v17 = *(_DWORD *)(v8 + 3192);
    if ( !v17 )
    {
      if ( ((*((_DWORD *)v15 + 2) ^ (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFD) & 0xFFFFFFFE) != 0 )
      {
        goto LABEL_39;
      }
      v17 = *(_DWORD *)(v8 + 3192);
    }
    v18 = *((_BYTE *)v15 + 14);
    if ( v3 != v18 && (v3 || (unsigned __int8)(v18 - 1) > 0x1Du) )
    {
LABEL_38:
      v13 = v28;
      goto LABEL_39;
    }
    v19 = GdiHandleManager::GetEntryObject(*(GdiHandleEntryDirectory ***)(v8 + 8008), NextEntryIndex);
    v20 = 0LL;
    v21 = v19;
    if ( !v17 && *((_DWORD *)v19 + 2) && HmgIsGarbageCollectibleType(v18) )
    {
      *((_WORD *)v21 + 7) |= 0x4000u;
    }
    if ( *(_DWORD *)(v8 + 3192) != (_DWORD)v20 )
    {
      goto LABEL_34;
    }
    if ( *((_DWORD *)v21 + 2) == (_DWORD)v20 && (*((_WORD *)v21 + 7) & 0x4000) == 0 )
    {
      if ( *((_WORD *)v21 + 6) )
      {
        if ( !v12 )
        {
          v29 = *((unsigned __int16 *)v21 + 6);
          v27 = *((_BYTE *)v15 + 14);
        }
        v13 = (1 << *((_BYTE *)v15 + 14)) | v28;
        v28 = v13;
        ++v12;
      }
      else
      {
LABEL_34:
        v13 = v28;
      }
      *((_DWORD *)v21 + 2) = v20;
      *((_WORD *)v21 + 6) = v20;
      *((_QWORD *)v21 + 2) = v20;
      *((_DWORD *)v15 + 2) &= ~1u;
      v22 = *((_BYTE *)v15 + 15) & 0xFE;
      *((_BYTE *)v15 + 15) = v22;
      if ( (v22 & 0x20) != 0 )
      {
        *((_QWORD *)v15 + 2) = v20;
      }
      *((_BYTE *)v15 + 15) &= ~0x20u;
      goto LABEL_39;
    }
    if ( !(unsigned int)HmgSetOwner(*(struct HOBJ__ **)v21, 0x80000012, *((_BYTE *)v15 + 14)) )
    {
      goto LABEL_38;
    }
    v13 = v28;
    if ( (*((_WORD *)v21 + 7) & 0x4000) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 1908));
    }
LABEL_39:
    v11 = *(GdiHandleManager **)(v8 + 8008);
    v23 = GdiHandleManager::GetNextEntryIndex(v11, NextEntryIndex, &v24);
    CurrentProcess = v25;
    NextEntryIndex = v23;
  }
  while ( v23 );
  if ( v12 )
  {
    TraceLoggingWriteUnsupportedGdiUsage(26LL, v12, v13, v29, v27);
  }
LABEL_42:
  MLOCKFAST::~MLOCKFAST(v26);
}
