/*
 * XREFs of PushThreadGuardedObject
 * Callers:
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??0?$HmgLockResult@VDRVOBJ@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??0?$HmgShareLockResult@VBRUSH@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VBRUSHMEMOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VSFMLOGICALSURFACEREF@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0AUTO_TGO@@IEAA@XZ
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??0XEPALOBJ2@@QEAA@XZ
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     bMigrateSurfaceForConversion
 *     GrePushThreadGuardedObject
 * Callees:
 *     <none>
 */

__int64 __fastcall PushThreadGuardedObject(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v7; // rsi
  __int64 *ThreadWin32Thread; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx

  v3 = 0;
  if ( a1 )
  {
    KeEnterCriticalRegion();
    v7 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v7 = *ThreadWin32Thread;
    }
    a1[2] = a2;
    a1[3] = a3;
    if ( v7 )
    {
      v9 = (_QWORD *)(v7 + 88);
      v10 = *(_QWORD *)(v7 + 88);
      if ( *(_QWORD *)(v10 + 8) != v7 + 88 )
      {
        __fastfail(3u);
      }
      *a1 = v10;
      v3 = 1;
      a1[1] = v9;
      *(_QWORD *)(v10 + 8) = a1;
      *v9 = a1;
    }
    else
    {
      a1[1] = a1;
      *a1 = a1;
    }
    KeLeaveCriticalRegion();
  }
  return v3;
}
