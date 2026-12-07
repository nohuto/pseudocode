/*
 * XREFs of ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 * Callers:
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     _GetDCEx
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     ??0RGNMEMOBJ@@QEAA@K@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vReleaseVis@DC@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vStamp@REGION@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     EngAcquireSemaphore
 *     Feature_GdiEnableLiveKernelDump__private_ReportDeviceUsage
 *     GreGetObjectOwner
 *     GreSetRegionOwner
 */

__int64 __fastcall GreSelectVisRgnInternal(DC **a1, struct HOBJ__ *a2, int a3)
{
  unsigned int *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // r14
  int v10; // r12d
  __int64 v11; // r8
  __int64 v13; // [rsp+40h] [rbp-39h]
  struct _RECTL v14; // [rsp+50h] [rbp-29h] BYREF
  struct REGION *v15[14]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int *v16; // [rsp+E0h] [rbp+67h] BYREF
  HSEMAPHORE v17; // [rsp+F8h] [rbp+7Fh] BYREF

  v6 = 0LL;
  SGDGetSessionState(a1);
  if ( *a1 )
  {
    v9 = *(_QWORD *)(SGDGetSessionState(v7) + 24);
    v17 = *(HSEMAPHORE *)(v9 + 128);
    EngAcquireSemaphore(v17);
    v10 = 1;
    v8 = 1;
    DC::vReleaseRao(*a1);
    if ( !a2 )
    {
      DC::vReleaseVis(*a1);
      DC::bSetDefaultRegion((REGION **)*a1);
      goto LABEL_34;
    }
    GreSetRegionOwner(a2, 0);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v15, a2, 0, 0);
    if ( !v15[0] )
    {
      v6 = *(unsigned int **)(v9 + 6400);
      goto LABEL_29;
    }
    if ( (unsigned int)GreGetObjectOwner(*(_QWORD *)*a1, 1) != -2147483630
      && !GrepValidateVisRgn(*a1, v15[0], (struct ERECTL *)&v14) )
    {
      RGNOBJ::vSet((RGNOBJ *)v15, &v14);
    }
    if ( a3 == 1 )
    {
      v6 = (unsigned int *)v15[0];
      if ( (unsigned int)RGNOBJAPI::bDeleteHandle(v15) )
      {
        v15[0] = 0LL;
      }
      else
      {
        Feature_GdiEnableLiveKernelDump__private_ReportDeviceUsage();
        v8 = 0;
        LODWORD(v13) = 0;
        DbgkWerCaptureLiveKernelDump(
          (__int64)L"win32kbase.sys",
          400LL,
          39LL,
          (__int64)a2,
          (__int64)v6,
          v6[2],
          0LL,
          0LL,
          v13);
      }
      goto LABEL_24;
    }
    if ( a3 == 2 )
    {
      RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v16, *((unsigned int *)v15[0] + 12));
      v6 = v16;
      if ( v16 )
      {
        RGNOBJ::vCopy((RGNOBJ *)&v16, (struct RGNOBJ *)v15);
      }
      else
      {
        v6 = *(unsigned int **)(v9 + 6400);
      }
      goto LABEL_24;
    }
    if ( a3 != 4 )
    {
      goto LABEL_24;
    }
    DC::AcquireDcVisRgnExclusive(*a1, (__int64)&v14);
    v6 = (unsigned int *)*((_QWORD *)*a1 + 142);
    if ( v6 )
    {
      if ( v6 != *(unsigned int **)(v9 + 6400) )
      {
        v16 = (unsigned int *)*((_QWORD *)*a1 + 142);
        RGNOBJAPI::bSwap(v15, (__int128 **)&v16, v11);
        v6 = v16;
        v10 = 0;
LABEL_14:
        if ( LOBYTE(v14.right) )
        {
          CPushLock::ReleaseLock((CPushLock *)(*(_QWORD *)&v14.left + 1112LL));
        }
LABEL_24:
        if ( !v8 && a3 == 1 )
        {
LABEL_32:
          RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v15);
LABEL_34:
          SEMOBJ::vUnlock((SEMOBJ *)&v17);
          return v8;
        }
        if ( !v10 )
        {
LABEL_30:
          DC::AcquireDcVisRgnExclusive(*a1, (__int64)&v14);
          *((_QWORD *)*a1 + 142) = v6;
          REGION::vStamp((REGION *)v6);
          if ( LOBYTE(v14.right) )
          {
            CPushLock::ReleaseLock((CPushLock *)(*(_QWORD *)&v14.left + 1112LL));
          }
          goto LABEL_32;
        }
LABEL_29:
        DC::vReleaseVis(*a1);
        goto LABEL_30;
      }
    }
    else
    {
      v6 = *(unsigned int **)(v9 + 6400);
    }
    v8 = 0;
    goto LABEL_14;
  }
  return 0;
}
