/*
 * XREFs of ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 * Callers:
 *     bDeleteRegion
 *     EngDeleteRgn
 * Callees:
 *     ??0HANDLELOCK@@QEAA@XZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?bPEBCacheHandle@@YAHW4_HANDLECACHETYPE@@PEAT_OBJECTATTR@@PEAU_ENTRY@@PEAVHANDLELOCK@@PEAPEAU_BASEOBJECT@@@Z
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgFreeObjectAttr
 */

__int64 __fastcall RGNOBJAPI::bDeleteRGNOBJAPI(struct HOBJ__ **this)
{
  unsigned int v1; // esi
  _DWORD *v2; // rbx
  __int64 v4; // rcx
  struct OBJECT *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct _ENTRY *EntryFromObject; // rbp
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v14; // r14
  __int64 ProcessWow64Process; // rax
  int v16; // ecx
  unsigned __int64 v17; // rbx
  __int64 v18; // [rsp+40h] [rbp-38h]
  _BYTE v19[8]; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-20h]

  v1 = 0;
  v2 = 0LL;
  if ( !*this
    || (HANDLELOCK::HANDLELOCK((HANDLELOCK *)v19),
        HANDLELOCK::bLockHobj((HANDLELOCK *)v19, *(struct HOBJ__ **)*this, 4),
        !v20) )
  {
LABEL_9:
    v1 = RGNOBJAPI::bDeleteHandle(this);
    if ( v1 )
    {
      REGION::vDeleteREGION((unsigned __int64)*this);
      *this = 0LL;
      if ( v2 )
      {
        HmgFreeObjectAttr((__int64)v2);
      }
    }
    return v1;
  }
  v5 = *this;
  v6 = SGDGetSessionState(v4);
  EntryFromObject = GdiHandleManager::GetEntryFromObject(
                      *(GdiHandleEntryDirectory ***)(*(_QWORD *)(v6 + 24) + 8008LL),
                      v5);
  v11 = *((_QWORD *)EntryFromObject + 2);
  if ( !v11 )
  {
    goto LABEL_4;
  }
  CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process(v8, v7, v10);
  v14 = CurrentProcessWin32Process;
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    LODWORD(v18) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v18);
LABEL_4:
    v2 = 0LL;
LABEL_5:
    HANDLELOCK::vUnlock((HANDLELOCK *)v19);
    goto LABEL_6;
  }
  ProcessWow64Process = PsGetProcessWow64Process(*CurrentProcessWin32Process);
  v16 = *((_DWORD *)v14 + 73);
  if ( ProcessWow64Process )
  {
    v17 = (unsigned int)__ROR4__(v11, 32 - (v16 & 0x1F));
  }
  else
  {
    v17 = __ROR8__(v11, 64 - (v16 & 0x3Fu));
  }
  v2 = (_DWORD *)(*((unsigned int *)v14 + 73) ^ v17);
  if ( !v2 )
  {
    goto LABEL_5;
  }
  v1 = bPEBCacheHandle(2, v2, EntryFromObject, (HANDLELOCK *)v19, (__int64)this);
  if ( !v1 )
  {
    goto LABEL_5;
  }
LABEL_6:
  if ( v20 )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)v19);
  }
  if ( !v1 )
  {
    goto LABEL_9;
  }
  return v1;
}
