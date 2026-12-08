/*
 * XREFs of GreLockVisRgnSharedOrExclusive
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ?bAllowShareAccess@PDEVOBJ@@QEAAHXZ
 *     EtwTraceGreLockAcquireSemaphoreShared
 *     GreLockVisRgn
 */

__int64 __fastcall GreLockVisRgnSharedOrExclusive(HDC a1, struct HOBJ__ *a2)
{
  bool v3; // di
  __int64 v4; // rcx
  bool v5; // zf
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  HDC *v10[9]; // [rsp+20h] [rbp-48h] BYREF
  HDC v11; // [rsp+78h] [rbp+10h] BYREF

  if ( a2 )
  {
    DCOBJA::DCOBJA((DCOBJA *)v10, a2);
    if ( !v10[0] )
    {
      DCOBJA::~DCOBJA(v10);
      return 0LL;
    }
    v11 = v10[0][6];
    v3 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v11)
      && ((*((_DWORD *)v10[0] + 9) & 0x200) == 0
       || (**((_BYTE **)v10[0] + 122) & 1) != 0
       || (*((_DWORD *)v10[0] + 9) & 0x8000) != 0);
    DCOBJA::~DCOBJA(v10);
    v5 = !v3;
  }
  else
  {
    v11 = a1;
    v5 = !PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v11);
  }
  if ( v5 )
  {
    GreLockVisRgn();
  }
  else
  {
    v6 = *(__int64 **)(SGDGetSessionState(v4) + 24);
    v7 = v6[10];
    if ( v7 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v7);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v6[10]);
    v8 = v6[15];
    if ( v8 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v8);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", v6[15]);
    v9 = v6[11];
    if ( v9 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v9);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDCVisRgn", v6[11]);
  }
  return 1LL;
}
