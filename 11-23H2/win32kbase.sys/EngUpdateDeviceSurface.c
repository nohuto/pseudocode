/*
 * XREFs of EngUpdateDeviceSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0RGNMEMOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1SEMOBJSHARED@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEqual@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 *     ?bOffset@RGNOBJ@@QEAAHPEAU_POINTL@@@Z
 *     ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vSetup@XCLIPOBJ@@QEAAXPEAVREGION@@AEAVERECTL@@H@Z
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     W32GetCurrentThread
 */

BOOL __stdcall EngUpdateDeviceSurface(SURFOBJ *pso, CLIPOBJ **ppco)
{
  BOOL v3; // ebx
  __int64 CurrentThread; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rsi
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // edx
  DC **v12; // rdi
  CLIPOBJ *v14; // r12
  struct RGNOBJ *v15; // r15
  DC *v16; // rsi
  DC *v17; // rcx
  struct REGION *v18; // rax
  __int64 v19; // r9
  struct REGION *v20; // rcx
  HDEV hdev; // rax
  struct REGION *v22; // rdx
  __int64 v23; // rdi
  struct _POINTL v24; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v25[8]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v26; // [rsp+30h] [rbp-10h] BYREF
  char v27; // [rsp+38h] [rbp-8h]
  struct REGION *v28; // [rsp+90h] [rbp+50h] BYREF
  __int64 v29; // [rsp+98h] [rbp+58h] BYREF

  v3 = 1;
  CurrentThread = W32GetCurrentThread();
  v7 = CurrentThread;
  if ( !CurrentThread || (*(_DWORD *)(CurrentThread + 328) & 1) == 0 || pso->iType != 1 )
  {
    return 1;
  }
  v8 = *(_QWORD *)(SGDGetSessionState(v6) + 24);
  SEMOBJSHARED::SEMOBJSHARED((SEMOBJSHARED *)&v28, *(HSEMAPHORE *)(v8 + 96));
  v9 = *(_DWORD *)(v7 + 336);
  v10 = *(_DWORD *)(v8 + 6520);
  if ( v9 != v10 )
  {
    v11 = *(_DWORD *)(v8 + 6516);
    if ( v10 > v11 )
    {
      if ( v9 <= v11 || v9 >= v10 )
      {
        goto LABEL_12;
      }
LABEL_11:
      v3 = 0;
      goto LABEL_12;
    }
    if ( v9 < v10 || v9 > v11 )
    {
      goto LABEL_11;
    }
  }
LABEL_12:
  SEMOBJSHARED::~SEMOBJSHARED((SEMOBJSHARED *)&v28);
  if ( !v3 && ppco && *ppco )
  {
    SEMOBJSHARED::SEMOBJSHARED((SEMOBJSHARED *)v25, *(HSEMAPHORE *)(v8 + 128));
    v12 = *(DC ***)(v7 + 312);
    if ( !v12 )
    {
      SEMOBJSHARED::~SEMOBJSHARED((SEMOBJSHARED *)v25);
      return 1;
    }
    v14 = *ppco;
    v15 = (struct RGNOBJ *)((unsigned __int64)&(*ppco)[2].rclBounds.top & -(__int64)(*ppco != 0LL));
    DC::AcquireDcVisRgnShared(*v12, (__int64)&v26);
    v16 = *v12;
    v17 = *v12;
    v29 = *((_QWORD *)*v12 + 142);
    v18 = DC::prgnVisSnap(v17);
    v28 = v18;
    if ( !v19 || !v18 )
    {
      goto LABEL_36;
    }
    if ( (unsigned int)RGNOBJ::bEqual((RGNOBJ *)&v28, (struct RGNOBJ *)&v29) )
    {
      goto LABEL_26;
    }
    if ( !*((_QWORD *)v16 + 147) )
    {
      RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v28);
      if ( v28 )
      {
        *((_QWORD *)*v12 + 147) = v28;
      }
    }
    v20 = (struct REGION *)*((_QWORD *)*v12 + 147);
    v28 = v20;
    if ( !v20 )
    {
      goto LABEL_36;
    }
    if ( v20 == *(struct REGION **)v15 )
    {
LABEL_26:
      v3 = 1;
    }
    else if ( (unsigned int)RGNOBJ::bCopy((unsigned int **)&v28, (struct RGNOBJ *)&v29) )
    {
      *((_QWORD *)*v12 + 147) = v28;
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v29);
      if ( v29 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)*v12 + 6) + 40LL) & 0x20000) != 0 )
        {
          hdev = pso->hdev;
          v24.x = -*((_DWORD *)hdev + 640);
          v24.y = -*((_DWORD *)hdev + 641);
          RGNOBJ::bOffset((int **)&v28, &v24);
        }
        if ( (unsigned int)RGNOBJ::bMerge((RGNOBJ *)&v29, v15, (struct RGNOBJ *)&v28, 8u) )
        {
          v24 = (struct _POINTL)((v29 + 24) & -(__int64)(v29 != 0));
          if ( (unsigned int)RGNCOREOBJ::iComplexity((RGNCOREOBJ *)&v24) != 1 )
          {
            RGNOBJ::vSwap((RGNOBJ *)&v29, (struct RGNOBJ *)&v28);
            v22 = v28;
            *((_QWORD *)*v12 + 147) = v28;
            v23 = (__int64)*v12 + 1920;
            XCLIPOBJ::vSetup((XCLIPOBJ *)v23, v22, (struct ERECTL *)&v14->rclBounds, 1);
            if ( !ERECTL::bEmpty((ERECTL *)(v23 + 4)) )
            {
              *ppco = (CLIPOBJ *)v23;
              v3 = 1;
            }
          }
        }
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v29);
    }
LABEL_36:
    if ( v27 )
    {
      CPushLock::ReleaseLock((CPushLock *)(v26 + 1112));
    }
    SEMOBJSHARED::~SEMOBJSHARED((SEMOBJSHARED *)v25);
  }
  return v3;
}
