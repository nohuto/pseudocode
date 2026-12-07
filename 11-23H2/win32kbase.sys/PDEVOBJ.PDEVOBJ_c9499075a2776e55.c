/*
 * XREFs of ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     hdcOpenDCW
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?Allocate@PDEV@@SAPEAV1@H@Z
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?bFillFunctionTable@@YAHPEAU_DRVFN@@KPEAP6A_JXZ@Z
 *     ?CompletePDEV@PDEVOBJ@@QEAAXPEAUDHPDEV__@@PEAUHDEV__@@@Z
 *     ?CreateSurfacePal@@YAHVXEPALOBJ@@KKK@Z
 *     ?EnablePDEV@PDEVOBJ@@QEAAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?GeneratePDEVUniqueUMPDHandle@@YAPEAUHDEV__@@XZ
 *     ?InitializeClientReferenceCount@PDEV@@QEAAXXZ
 *     ?RemovePDEVFromList@@YAXPEAPEAVPDEV@@PEAV1@@Z
 *     ?SETFLAG@@YAXHAECKK@Z
 *     ?vResetSurfacePalette@@YAXPEAUHDEV__@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _lambda_792d576b28627a5f7e8ec309c675ba6b_::operator()
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     Feature_GdiEnableLiveKernelDump__private_ReportDeviceUsage
 *     GreCreateSemaphoreInternal
 *     GreReleaseSemaphoreInternal
 *     hfontCreate
 *     IsvConvertLogFontWSupported
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PALLOCMEM
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 *     vConvertLogFontW
 */

PDEVOBJ *__fastcall PDEVOBJ::PDEVOBJ(
        PDEVOBJ *this,
        struct _LDEV *a2,
        struct _devicemodeW *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *Src,
        void *a7,
        struct tagREMOTETYPEONENODE *a8,
        struct _GDIINFO *a9,
        struct tagDEVINFO *a10,
        unsigned int a11,
        unsigned int a12,
        unsigned int a13)
{
  unsigned __int64 **v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  struct _DRVFN *v21; // rcx
  unsigned int v22; // edx
  int v23; // ebx
  __int64 v24; // rax
  unsigned int v25; // ebx
  void *v26; // rcx
  struct _GDIINFO *v27; // rcx
  _OWORD *v28; // rax
  __int64 v29; // rdx
  __int128 v30; // xmm1
  __int64 v31; // rdx
  _OWORD *v33; // rcx
  __int128 v34; // xmm1
  __int64 v35; // rcx
  __int64 v36; // r14
  __int64 v37; // rcx
  __int64 v38; // rdx
  void *v39; // r13
  struct _GDIINFO *v40; // r9
  int v41; // eax
  unsigned __int64 v42; // rdx
  int *v43; // r8
  int v44; // eax
  unsigned __int64 v45; // rdx
  __int64 v46; // rcx
  int v47; // edx
  __int64 v48; // r8
  int v49; // ecx
  int v50; // eax
  int v51; // edx
  int v52; // ecx
  unsigned __int16 *v53; // rbx
  unsigned int *v54; // rax
  unsigned int v55; // r8d
  unsigned int v56; // edx
  bool v57; // cc
  unsigned int v58; // r9d
  int v59; // ecx
  unsigned int v60; // ecx
  int v61; // edx
  unsigned int v62; // r15d
  __int64 v64; // rax
  __int64 v65; // rcx
  int v66; // edx
  unsigned int (__fastcall *v67)(PDEVOBJ *); // rax
  int v68; // ecx
  _DWORD *v69; // rax
  __int64 v70; // rdx
  signed __int32 v71; // ett
  __int64 v72; // rdi
  unsigned int v73; // ebx
  __int64 (__fastcall *v74)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall *v75)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall *v76)(_QWORD, _QWORD, _QWORD); // rax
  _QWORD *v77; // rax
  __int64 v78; // rdx
  _QWORD *v79; // rax
  HSURF *v80; // [rsp+20h] [rbp-E0h]
  unsigned int v81; // [rsp+28h] [rbp-D8h]
  unsigned int v82; // [rsp+38h] [rbp-C8h]
  struct tagDEVINFO *v83; // [rsp+40h] [rbp-C0h]
  HDEV v84; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v85; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v86; // [rsp+68h] [rbp-98h] BYREF
  __int64 v87; // [rsp+70h] [rbp-90h] BYREF
  void *v88; // [rsp+78h] [rbp-88h] BYREF
  struct _DRVFN *v89; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v90[4]; // [rsp+88h] [rbp-78h] BYREF
  int v91; // [rsp+A8h] [rbp-58h]
  _BYTE v92[432]; // [rsp+B0h] [rbp-50h] BYREF

  v88 = a7;
  v85 = a4;
  v16 = PDEV::Allocate(a11);
  *(_QWORD *)this = v16;
  if ( !v16 )
  {
    return this;
  }
  v16[3] = (unsigned __int64 *)v16;
  *(_QWORD *)(*(_QWORD *)this + 1760LL) = a2;
  *(_DWORD *)(*(_QWORD *)this + 1752LL) = 1348756854;
  *(_DWORD *)(*(_QWORD *)this + 2584LL) = a12;
  *(_DWORD *)(*(_QWORD *)this + 2588LL) = a13;
  *(_DWORD *)(*(_QWORD *)this + 3552LL) = 0;
  v17 = *(_QWORD *)this;
  v87 = v17;
  *(_QWORD *)(v17 + 3560) = 0LL;
  v18 = *(_QWORD *)this;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 1760LL) + 24LL) != 6 )
  {
    *(_QWORD *)(*(_QWORD *)this + 48LL) = GreCreateSemaphoreInternal(0);
    v18 = *(_QWORD *)this;
    if ( !*(_QWORD *)(*(_QWORD *)this + 48LL) )
    {
      goto LABEL_80;
    }
  }
  if ( (a12 & 1) != 0 )
  {
    *(_DWORD *)(v18 + 2588) = 5;
  }
  v19 = *(_QWORD *)this;
  v20 = *(_QWORD *)(*(_QWORD *)this + 1760LL);
  if ( *(_DWORD *)(v20 + 24) == 1 && *(_DWORD *)(v19 + 2588) == 5 )
  {
    if ( qword_1C028CB48 && (int)qword_1C028CB48() >= 0 )
    {
      v21 = 0LL;
      v89 = 0LL;
      v22 = 0;
      v86 = 0;
      if ( qword_1C028CB50 )
      {
        qword_1C028CB50(&v89, &v86);
        v21 = v89;
        v22 = v86;
      }
      bFillFunctionTable(v21, v22, (__int64 (**)(void))(*(_QWORD *)this + 2664LL));
    }
  }
  else
  {
    memmove((void *)(v19 + 2664), (const void *)(v20 + 64), 0x340uLL);
  }
  v23 = a11;
  *(_QWORD *)(*(_QWORD *)this + 1680LL) = a8;
  *(_QWORD *)(*(_QWORD *)this + 1496LL) = a5;
  if ( Src && a11 )
  {
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( Src[v24] );
    v25 = 2 * v24 + 2;
    *(_QWORD *)(*(_QWORD *)this + 3560LL) = PALLOCMEM(v25, 0x706D7547u);
    v26 = *(void **)(*(_QWORD *)this + 3560LL);
    if ( v26 )
    {
      memmove(v26, Src, v25);
    }
    v23 = a11;
  }
  v27 = a9;
  if ( a9 )
  {
    v28 = (_OWORD *)(*(_QWORD *)this + 2104LL);
    v29 = 2LL;
    do
    {
      *v28 = *(_OWORD *)&v27->ulVersion;
      v28[1] = *(_OWORD *)&v27->ulHorzRes;
      v28[2] = *(_OWORD *)&v27->ulNumColors;
      v28[3] = *(_OWORD *)&v27->flTextCaps;
      v28[4] = *(_OWORD *)&v27->ulAspectX;
      v28[5] = *(_OWORD *)&v27->yStyleStep;
      v28[6] = *(_OWORD *)&v27->szlPhysSize.cx;
      v28 += 8;
      v30 = *(_OWORD *)&v27->ciDevice.Red.y;
      v27 = (struct _GDIINFO *)((char *)v27 + 128);
      *(v28 - 1) = v30;
      --v29;
    }
    while ( v29 );
    v31 = 2LL;
    *v28 = *(_OWORD *)&v27->ulVersion;
    v28[1] = *(_OWORD *)&v27->ulHorzRes;
    v28[2] = *(_OWORD *)&v27->ulNumColors;
    v28[3] = *(_OWORD *)&v27->flTextCaps;
    v33 = (_OWORD *)(*(_QWORD *)this + 1792LL);
    do
    {
      *v33 = *(_OWORD *)a10;
      v33[1] = *((_OWORD *)a10 + 1);
      v33[2] = *((_OWORD *)a10 + 2);
      v33[3] = *((_OWORD *)a10 + 3);
      v33[4] = *((_OWORD *)a10 + 4);
      v33[5] = *((_OWORD *)a10 + 5);
      v33[6] = *((_OWORD *)a10 + 6);
      v33 += 8;
      v34 = *((_OWORD *)a10 + 7);
      a10 = (struct tagDEVINFO *)((char *)a10 + 128);
      *(v33 - 1) = v34;
      --v31;
    }
    while ( v31 );
    *v33 = *(_OWORD *)a10;
    v33[1] = *((_OWORD *)a10 + 1);
    v33[2] = *((_OWORD *)a10 + 2);
    *((_QWORD *)v33 + 6) = *((_QWORD *)a10 + 6);
  }
  SETFLAG(v23, (volatile unsigned int *)(v17 + 40), 0x8000);
  v36 = *(_QWORD *)(SGDGetSessionState(v35) + 24);
  if ( v23 )
  {
    *(_QWORD *)(*(_QWORD *)this + 1768LL) = *((_QWORD *)a2 + 5);
    EngAcquireSemaphore(*(HSEMAPHORE *)(v36 + 8));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v36 + 8), 16);
    *(_QWORD *)(*(_QWORD *)this + 16LL) = GeneratePDEVUniqueUMPDHandle(v37);
    **(_QWORD **)this = *(_QWORD *)(v36 + 6072);
    v38 = *(_QWORD *)(v36 + 8);
    *(_QWORD *)(v36 + 6072) = *(_QWORD *)this;
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", v38);
    GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v36 + 8));
  }
  v91 = 0;
  PushThreadGuardedObject(v90, (__int64)this, (__int64)lambda_792d576b28627a5f7e8ec309c675ba6b_::_lambda_invoker_cdecl_);
  v39 = v88;
  v84 = *(HDEV *)this;
  v40 = (struct _GDIINFO *)(*(_QWORD *)this + 2104LL);
  v83 = (struct tagDEVINFO *)(*(_QWORD *)this + 1792LL);
  v80 = (HSURF *)(*(_QWORD *)this + 1448LL);
  v91 = 1;
  *(_QWORD *)(*(_QWORD *)this + 1768LL) = PDEVOBJ::EnablePDEV(
                                            (PDEVOBJ *)&v87,
                                            a3,
                                            v85,
                                            (__int64)v40,
                                            v80,
                                            v81,
                                            v40,
                                            v82,
                                            v83,
                                            v84,
                                            Src,
                                            v88);
  if ( v91 )
  {
    PopThreadGuardedObject(v90);
    v91 = 0;
  }
  v18 = *(_QWORD *)this;
  if ( !*(_QWORD *)(*(_QWORD *)this + 1768LL) )
  {
    goto LABEL_80;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v18 + 1760) + 24LL) != 6 )
  {
    v41 = *(_DWORD *)(v18 + 2112);
    if ( v41 > 0 )
    {
      LODWORD(v42) = 1000 * v41;
    }
    else if ( v41 )
    {
      LODWORD(v42) = -v41;
    }
    else
    {
      v42 = 25400 * (unsigned __int64)*(unsigned int *)(v18 + 2120) / 0x60;
    }
    *(_DWORD *)(v18 + 2112) = v42;
    v43 = (int *)(*(_QWORD *)this + 2116LL);
    v44 = *v43;
    if ( *v43 > 0 )
    {
      LODWORD(v45) = 1000 * v44;
    }
    else if ( v44 )
    {
      LODWORD(v45) = -v44;
    }
    else
    {
      v45 = 25400 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)this + 2124LL) / 0x60;
    }
    *v43 = v45;
    if ( !v23 )
    {
      v46 = *(_QWORD *)this;
      v47 = *(_DWORD *)(*(_QWORD *)this + 2148LL);
      if ( *(_DWORD *)(*(_QWORD *)this + 2144LL) != v47 )
      {
        if ( (unsigned __int16)(*(_WORD *)(v46 + 2150) - 100) <= 0x190u )
        {
          *(_DWORD *)(v46 + 3552) = v47;
          *(_DWORD *)(*(_QWORD *)this + 2148LL) = *(_DWORD *)(*(_QWORD *)this + 2144LL);
        }
        else
        {
          *(_DWORD *)(v46 + 2148) = 0;
          *(_DWORD *)(*(_QWORD *)this + 2144LL) = 0;
        }
      }
    }
    if ( !*(_DWORD *)(*(_QWORD *)this + 2144LL) )
    {
      *(_DWORD *)(*(_QWORD *)this + 2144LL) = 96;
    }
    if ( !*(_DWORD *)(*(_QWORD *)this + 2148LL) )
    {
      *(_DWORD *)(*(_QWORD *)this + 2148LL) = 96;
    }
    if ( *(_DWORD *)(*(_QWORD *)this + 2108LL) == 1 )
    {
      *(_DWORD *)(*(_QWORD *)this + 2180LL) = 1;
      *(_DWORD *)(*(_QWORD *)this + 2184LL) = 1;
      *(_DWORD *)(*(_QWORD *)this + 2188LL) = 3;
    }
    v48 = *(_QWORD *)this;
    v49 = 17424;
    v50 = *(_DWORD *)(*(_QWORD *)this + 2108LL);
    if ( (v50 & 0xFFFFFFFB) != 0 )
    {
      v49 = 28313;
    }
    v51 = v49 | 0x1000;
    if ( v50 != 1 )
    {
      v51 = v49;
    }
    v52 = v51 | 0x100;
    if ( (*(_DWORD *)(v48 + 1792) & 0x80000) == 0 )
    {
      v52 = v51;
    }
    *(_DWORD *)(v48 + 2140) = v52;
    EPALOBJ::EPALOBJ((EPALOBJ *)&v85, *(struct HOBJ__ **)(*(_QWORD *)this + 2088LL));
    v53 = v85;
    if ( !v85 )
    {
      goto LABEL_79;
    }
    Feature_GdiEnableLiveKernelDump__private_ReportDeviceUsage();
    if ( !_bittest((const signed __int32 *)v53 + 6, 0x18u) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( !_bittest((const signed __int32 *)v53 + 6, 0x18u) )
    {
      goto LABEL_79;
    }
    if ( *((_DWORD *)v53 + 7) )
    {
      goto LABEL_74;
    }
    v54 = (unsigned int *)*((_QWORD *)v53 + 14);
    v55 = *v54;
    v56 = v54[1];
    v57 = v56 <= *v54;
    if ( v56 < *v54 )
    {
      v58 = v54[2];
      if ( v55 > v58 )
      {
        v59 = v56 <= v58;
        goto LABEL_72;
      }
      v57 = v56 <= v55;
    }
    if ( v57 || (v60 = v54[2], v56 <= v60) )
    {
      *(_DWORD *)(*(_QWORD *)this + 2336LL) = (v56 < v55) + 4;
LABEL_74:
      if ( (*(_DWORD *)(*(_QWORD *)this + 2140LL) & 0x100) != 0 )
      {
        Feature_GdiEnableLiveKernelDump__private_ReportDeviceUsage();
        v62 = a11;
        if ( a11 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
          if ( *((_DWORD *)v53 + 7) != 256 )
          {
            *(_DWORD *)(*(_QWORD *)this + 1792LL) &= ~0x80000u;
            *(_DWORD *)(*(_QWORD *)this + 2140LL) &= ~0x100u;
            goto LABEL_84;
          }
        }
        if ( !(unsigned int)CreateSurfacePal(
                              (__int64)v53,
                              v61,
                              *(_DWORD *)(*(_QWORD *)this + 2136LL),
                              *(_DWORD *)(*(_QWORD *)this + 2208LL)) )
        {
LABEL_79:
          EPALOBJ::~EPALOBJ((EPALOBJ *)&v85);
LABEL_80:
          lambda_792d576b28627a5f7e8ec309c675ba6b_::operator()(v18, (struct PDEV **)this);
          return this;
        }
      }
      else
      {
        v62 = a11;
      }
      if ( !v62 )
      {
LABEL_85:
        v64 = *(_QWORD *)this;
        v85 = 0LL;
        *(_QWORD *)(v64 + 1776) = v53;
        EPALOBJ::~EPALOBJ((EPALOBJ *)&v85);
        v65 = *(_QWORD *)this;
        if ( !*(_QWORD *)(*(_QWORD *)this + 1448LL)
          || (v66 = *(_DWORD *)(*(_QWORD *)(v65 + 1760) + 24LL), v66 == 1)
          || v66 == 4 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v65 + 1760) + 24LL) == 2 )
          {
            if ( qword_1C028CB58 && (int)qword_1C028CB58() >= 0 )
            {
              v67 = (unsigned int (__fastcall *)(PDEVOBJ *))qword_1C028CB60;
LABEL_95:
              if ( !v67 || !v67(this) )
              {
                goto LABEL_80;
              }
            }
          }
          else if ( qword_1C028CB68 && (int)qword_1C028CB68() >= 0 )
          {
            v67 = (unsigned int (__fastcall *)(PDEVOBJ *))qword_1C028CB70;
            goto LABEL_95;
          }
        }
        *(_QWORD *)(*(_QWORD *)this + 2536LL) = v39;
        v68 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 1760LL) + 24LL);
        if ( ((v68 - 1) & 0xFFFFFFFC) == 0 && v68 != 2 )
        {
          *(_QWORD *)(*(_QWORD *)this + 1704LL) = *(_QWORD *)(v17 + 2904);
          *(_QWORD *)(*(_QWORD *)this + 1696LL) = *(_QWORD *)(v17 + 2896);
          v88 = *(void **)(v36 + 8);
          EngAcquireSemaphore((HSEMAPHORE)v88);
          *(_QWORD *)(*(_QWORD *)this + 56LL) = GreCreateSemaphoreInternal(0);
          if ( !*(_QWORD *)(*(_QWORD *)this + 56LL) )
          {
            SEMOBJ::vUnlock((SEMOBJ *)&v88);
            goto LABEL_80;
          }
          *(_DWORD *)(*(_QWORD *)this + 40LL) |= 1u;
          SEMOBJ::vUnlock((SEMOBJ *)&v88);
        }
        *(_QWORD *)(*(_QWORD *)this + 1736LL) = *(_QWORD *)(v17 + 2840);
        *(_QWORD *)(*(_QWORD *)this + 1720LL) = *(_QWORD *)(v17 + 2968);
        *(_QWORD *)(*(_QWORD *)this + 1728LL) = *(_QWORD *)(v17 + 3368);
        *(_QWORD *)(*(_QWORD *)this + 1744LL) = *(_QWORD *)(v17 + 3360);
        if ( qword_1C028CB78 && (int)qword_1C028CB78() >= 0 )
        {
          v69 = qword_1C028CB80 ? (_DWORD *)qword_1C028CB80() : 0LL;
          *(_QWORD *)(v36 + 6064) = v69;
          if ( *v69 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 1760LL) + 24LL) == 1 )
            {
              if ( qword_1C028CB88 && (int)qword_1C028CB88() >= 0 && qword_1C028CB90 )
              {
                qword_1C028CB90(*(unsigned int *)(*(_QWORD *)this + 2148LL));
              }
              **(_DWORD **)(v36 + 6064) = 0;
            }
          }
        }
        v70 = *(_QWORD *)this;
        _m_prefetchw((const void *)(*(_QWORD *)this + 40LL));
        do
        {
          v71 = *(_DWORD *)(v70 + 40);
        }
        while ( v71 != _InterlockedCompareExchange((volatile signed __int32 *)(v70 + 40), v71 & 0xFFFFFFBF, v71) );
        *(_DWORD *)(*(_QWORD *)this + 3568LL) = 0;
        v72 = *(_QWORD *)this;
        v73 = 12 * *(_DWORD *)(*(_QWORD *)this + 2148LL) / 0x48u;
        memset(v92, 0, 0x1A4uLL);
        if ( !*(_DWORD *)(v72 + 1796) )
        {
          *(_DWORD *)(v72 + 1796) = v73;
        }
        if ( !*(_DWORD *)(*(_QWORD *)this + 1888LL) )
        {
          *(_DWORD *)(*(_QWORD *)this + 1888LL) = v73;
        }
        if ( !*(_DWORD *)(*(_QWORD *)this + 1980LL) )
        {
          *(_DWORD *)(*(_QWORD *)this + 1980LL) = v73;
        }
        if ( (int)IsvConvertLogFontWSupported() >= 0 )
        {
          vConvertLogFontW((__int64)v92, *(_QWORD *)this + 1796LL);
        }
        if ( *(_DWORD *)(*(_QWORD *)this + 2108LL) == 1 )
        {
          *(_QWORD *)(*(_QWORD *)this + 1424LL) = *(_QWORD *)(*(_QWORD *)(v36 + 3168) + 104LL);
        }
        else if ( qword_1C028CBA8 )
        {
          if ( (int)qword_1C028CBA8() >= 0 )
          {
            v74 = hfontCreate((__int64)v92, 4LL);
            *(_QWORD *)(*(_QWORD *)this + 1424LL) = v74;
            if ( !v74 )
            {
              *(_QWORD *)(*(_QWORD *)this + 1424LL) = *(_QWORD *)(*(_QWORD *)(v36 + 3168) + 104LL);
            }
          }
        }
        if ( (int)IsvConvertLogFontWSupported() >= 0 )
        {
          vConvertLogFontW((__int64)v92, *(_QWORD *)this + 1888LL);
        }
        v75 = hfontCreate((__int64)v92, 5LL);
        *(_QWORD *)(*(_QWORD *)this + 1432LL) = v75;
        if ( !v75 )
        {
          *(_QWORD *)(*(_QWORD *)this + 1432LL) = *(_QWORD *)(*(_QWORD *)(v36 + 3168) + 104LL);
        }
        vConvertLogFontW((__int64)v92, *(_QWORD *)this + 1980LL);
        v76 = hfontCreate((__int64)v92, 6LL);
        v17 = v87;
        v23 = a11;
        *(_QWORD *)(*(_QWORD *)this + 1440LL) = v76;
        if ( !v76 )
        {
          *(_QWORD *)(*(_QWORD *)this + 1440LL) = *(_QWORD *)(*(_QWORD *)(v36 + 3168) + 128LL);
        }
        goto LABEL_136;
      }
LABEL_84:
      v53[7] |= 0x4000u;
      goto LABEL_85;
    }
    v59 = 3 - (v60 < v55);
LABEL_72:
    *(_DWORD *)(*(_QWORD *)this + 2336LL) = v59;
    goto LABEL_74;
  }
LABEL_136:
  PDEV::InitializeClientReferenceCount(*(PDEV **)this);
  *(_DWORD *)(*(_QWORD *)this + 12LL) = 1;
  if ( (*(_DWORD *)(v17 + 40) & 1) != 0 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&v87, 1);
    vResetSurfacePalette(*(_QWORD **)this);
  }
  v77 = (_QWORD *)(*(_QWORD *)this + 2600LL);
  v77[1] = v77;
  *v77 = v77;
  EngAcquireSemaphore(*(HSEMAPHORE *)(v36 + 8));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v36 + 8), 16);
  if ( v23 )
  {
    RemovePDEVFromList((struct PDEV **)(v36 + 6072), *(struct PDEV **)this);
  }
  **(_QWORD **)this = *(_QWORD *)(v36 + 6080);
  v78 = *(_QWORD *)(v36 + 8);
  *(_QWORD *)(v36 + 6080) = *(_QWORD *)this;
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", v78);
  GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v36 + 8));
  PDEVOBJ::CompletePDEV((PDEVOBJ *)&v87, *(struct DHPDEV__ **)(*(_QWORD *)this + 1768LL), *(HDEV *)this);
  v79 = (_QWORD *)(*(_QWORD *)this + 3504LL);
  v79[1] = v79;
  *v79 = v79;
  return this;
}
