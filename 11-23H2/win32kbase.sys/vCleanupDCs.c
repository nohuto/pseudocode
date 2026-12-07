/*
 * XREFs of ?vCleanupDCs@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     MultiUserCleanupDCs
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?bOwnedBy@ENTRYOBJ@@QEBAHK@Z
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?GetEntry@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     GreAcquireHmgrSemaphore
 *     GrepDeleteDC
 *     GreReleaseHmgrSemaphore
 *     HmgCheckDCForPrivateReferences
 *     HmgIsProcessCleanupRequiredByW32Pid
 *     HmgMarkUnXferable
 *     HmgSafeNextObjt
 *     HmgSetLock
 */

void __fastcall vCleanupDCs(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // r13
  __int64 i; // rcx
  struct OBJECT *v4; // rbx
  struct HOBJ__ *v5; // rsi
  ENTRYOBJ *EntryFromObject; // rax
  ENTRYOBJ *v7; // rdi
  ENTRYOBJ *v8; // rcx
  GdiHandleEntryDirectory **v9; // rdi
  unsigned int v10; // eax
  struct _ENTRY *Entry; // rax
  unsigned int v12; // r14d
  __int64 v13; // [rsp+48h] [rbp-19h]
  __int64 v14[8]; // [rsp+58h] [rbp-9h] BYREF
  struct OBJECT *EntryObject; // [rsp+D0h] [rbp+6Fh] BYREF

  v1 = (unsigned int)a1;
  EntryObject = 0LL;
  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  if ( (unsigned int)HmgIsProcessCleanupRequiredByW32Pid(v1) )
  {
    GreAcquireHmgrSemaphore();
    for ( i = 0LL; ; i = v12 )
    {
      v12 = HmgSafeNextObjt(i, 1, &EntryObject);
      if ( !v12 )
      {
        break;
      }
      v4 = EntryObject;
      v5 = *(struct HOBJ__ **)EntryObject;
      EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleEntryDirectory ***)(v2 + 8008), EntryObject);
      v7 = EntryFromObject;
      if ( EntryFromObject )
      {
        if ( (unsigned int)ENTRYOBJ::bOwnedBy(EntryFromObject, v1) )
        {
          GreReleaseHmgrSemaphore();
          if ( (*((_BYTE *)v7 + 15) & 0x20) != 0 || *((_DWORD *)v4 + 528) )
          {
            *((_DWORD *)v4 + 528) = 0;
            HmgMarkUnXferable(v5, 1);
            while ( *((_WORD *)v4 + 6) )
            {
              KeDelayExecutionThread(0, 0, *(PLARGE_INTEGER *)(v2 + 2352));
            }
          }
          HmgSetLock((__int64)v5);
          GrepDeleteDC(v5, 0xC00000u);
          GreAcquireHmgrSemaphore();
        }
        else if ( (unsigned int)ENTRYOBJ::bOwnedBy(v8, 0) )
        {
          while ( 1 )
          {
            DCOBJ::DCOBJ((DCOBJ *)v14, v5);
            if ( v14[0] )
            {
              break;
            }
            GreReleaseHmgrSemaphore();
            KeDelayExecutionThread(0, 0, *(PLARGE_INTEGER *)(v2 + 2352));
            GreAcquireHmgrSemaphore();
            v9 = *(GdiHandleEntryDirectory ***)(v2 + 8008);
            v10 = GdiHandleManager::DecodeIndex(v9, (unsigned __int16)v5 | ((unsigned int)v5 >> 8) & 0xFF0000);
            Entry = GdiHandleEntryDirectory::GetEntry(v9[2], v10, 0);
            if ( !Entry || *((_BYTE *)Entry + 14) != 1 || !(unsigned int)ENTRYOBJ::bOwnedBy(Entry, 0) )
            {
              goto LABEL_19;
            }
            EntryObject = GdiHandleManager::GetEntryObject(
                            v9,
                            (unsigned __int16)v5 | ((unsigned int)v5 >> 8) & 0xFF0000);
            v4 = EntryObject;
            DCOBJ::~DCOBJ((DCOBJ *)v14);
          }
          if ( (unsigned int)HmgCheckDCForPrivateReferences((struct OBJECT **)v4, v1) )
          {
            GreReleaseHmgrSemaphore();
            LODWORD(v13) = 0;
            DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 400LL, 8LL, v14[0], v1, 0LL, 0LL, 0LL, v13);
            XDCOBJ::bCleanDC((XDCOBJ *)v14, 0);
            GreAcquireHmgrSemaphore();
          }
LABEL_19:
          DCOBJ::~DCOBJ((DCOBJ *)v14);
        }
      }
    }
    GreReleaseHmgrSemaphore();
  }
}
