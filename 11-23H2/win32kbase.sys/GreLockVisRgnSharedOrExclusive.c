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
  bool v4; // zf
  __int64 *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  HDC *v9[9]; // [rsp+20h] [rbp-48h] BYREF
  HDC v10; // [rsp+78h] [rbp+10h] BYREF

  if ( a2 )
  {
    DCOBJA::DCOBJA((DCOBJA *)v9, a2);
    if ( !v9[0] )
    {
      DCOBJA::~DCOBJA(v9);
      return 0LL;
    }
    v10 = v9[0][6];
    v3 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v10)
      && ((*((_DWORD *)v9[0] + 9) & 0x200) == 0
       || (**((_BYTE **)v9[0] + 122) & 1) != 0
       || (*((_DWORD *)v9[0] + 9) & 0x8000) != 0);
    DCOBJA::~DCOBJA(v9);
    v4 = !v3;
  }
  else
  {
    v10 = a1;
    v4 = !PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v10);
  }
  if ( v4 )
  {
    GreLockVisRgn();
  }
  else
  {
    v5 = *(__int64 **)(SGDGetSessionState() + 24);
    v6 = v5[10];
    if ( v6 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v6);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v5[10]);
    v7 = v5[15];
    if ( v7 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v7);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", v5[15]);
    v8 = v5[11];
    if ( v8 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v8);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDCVisRgn", v5[11]);
  }
  return 1LL;
}
