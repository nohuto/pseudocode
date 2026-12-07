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
  HDC v2; // rbx
  bool v4; // di
  __int64 v5; // rcx
  bool v6; // zf
  __int64 *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  HDC *v11[9]; // [rsp+20h] [rbp-48h] BYREF
  HDC v12; // [rsp+78h] [rbp+10h] BYREF

  v2 = a1;
  if ( a2 )
  {
    DCOBJA::DCOBJA((DCOBJA *)v11, a2);
    if ( !v11[0] )
    {
      DCOBJA::~DCOBJA(v11);
      return 0LL;
    }
    v2 = v11[0][6];
    v12 = v2;
    v4 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v12)
      && ((*((_DWORD *)v11[0] + 9) & 0x200) == 0
       || (**((_BYTE **)v11[0] + 122) & 1) != 0
       || (*((_DWORD *)v11[0] + 9) & 0x8000) != 0);
    DCOBJA::~DCOBJA(v11);
    v6 = !v4;
  }
  else
  {
    v12 = a1;
    v6 = !PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v12);
  }
  if ( v6 )
  {
    GreLockVisRgn((__int64)v2);
  }
  else
  {
    v7 = *(__int64 **)(SGDGetSessionState(v5) + 24);
    v8 = v7[10];
    if ( v8 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v8);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v7[10]);
    v9 = v7[15];
    if ( v9 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v9);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", v7[15]);
    v10 = v7[11];
    if ( v10 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v10);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDCVisRgn", v7[11]);
  }
  return 1LL;
}
