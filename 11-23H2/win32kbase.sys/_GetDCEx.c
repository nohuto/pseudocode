/*
 * XREFs of _GetDCEx
 * Callers:
 *     _GetDC
 *     UserGetDesktopDC
 *     UserGetMonitorDC
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     CaptureAndValidateUserModeDpiAwarenessContext
 *     CreateCacheDC
 *     CreateEmptyRgnPublic
 *     DelayedDestroyCacheDC
 *     DestroyCacheDC
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockAcquireSemaphoreShared
 *     EtwTraceGreLockReleaseSemaphore
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreIsRendering
 *     GreOffsetRgn
 *     GreSelectVisRgn
 *     GreSetDCOwnerEx
 *     GreSetLayout
 *     GreSetRectRgn
 *     GreUnlockVisRgn
 *     GreValidateVisrgn
 *     HmgMarkUndeletable
 *     IsDeleteHrgnClipSupported
 *     IsFlushWEFCOMPOSITEDDCEBoundsSupported
 *     IsGreSelectRedirectionBitmapSupported
 *     IsSpbCheckDceSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UpdateDCEInUseCount
 */

__int64 __fastcall GetDCEx(__int64 a1, struct HOBJ__ *a2, unsigned int a3)
{
  __int64 v3; // r14
  __int64 v5; // rsi
  __int64 *v6; // rbx
  __int64 v7; // rcx
  _ERESOURCE *v8; // rdi
  _ERESOURCE *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 v13; // r13
  __int64 v14; // rcx
  char v15; // al
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v17; // edx
  _QWORD *v18; // r10
  unsigned int v19; // r8d
  char v20; // r9
  unsigned int v21; // ecx
  char v22; // dl
  __int64 v23; // rdi
  __int64 v24; // rdx
  unsigned int v25; // edi
  __int64 *v26; // rsi
  __int64 *i; // rbx
  char *v28; // r14
  char *v29; // rdi
  int v30; // ebx
  int v31; // eax
  bool v32; // zf
  _QWORD *v33; // r15
  struct HOBJ__ *v34; // rcx
  _QWORD *v35; // r14
  int v36; // edi
  __int64 v37; // rdx
  unsigned __int64 v38; // xmm0_8
  __int64 v39; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v41; // rdi
  _DWORD *v42; // rdi
  unsigned int v43; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v45; // rsi
  unsigned int v46; // r8d
  unsigned int v47; // edx
  unsigned int v48; // edx
  int v49; // esi
  __int64 *v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdi
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rax
  __int64 *v62; // rdi
  _ERESOURCE *v63; // rcx
  __int64 v64; // rcx
  _ERESOURCE *v65; // rcx
  __int64 v66; // rcx
  _ERESOURCE *v67; // rcx
  __int64 v68; // rcx
  int v70; // edi
  bool v71; // cf
  int v72; // edx
  struct HOBJ__ *v73; // rsi
  struct HOBJ__ *RectRgnIndirect; // rax
  struct HOBJ__ *v75; // rdx
  struct HOBJ__ *v76; // rdi
  struct HOBJ__ *v77; // rax
  struct HOBJ__ *v78; // rdi
  __int64 v79; // rdx
  __int64 v80; // r9
  unsigned __int8 v81; // cl
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  _QWORD *v86; // rax
  struct HOBJ__ *v87; // rbx
  __int64 v88; // rax
  struct HOBJ__ *v89; // rdi
  struct HOBJ__ *v90; // rax
  struct HOBJ__ *v91; // rcx
  struct HOBJ__ *v92; // rax
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 v95; // r8
  __int64 v96; // r9
  int v97; // [rsp+40h] [rbp-59h]
  _QWORD *v98; // [rsp+48h] [rbp-51h]
  HRGN v99; // [rsp+50h] [rbp-49h] BYREF
  __int64 v100; // [rsp+58h] [rbp-41h]
  __int64 v101; // [rsp+60h] [rbp-39h]
  DC *v102[16]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v103; // [rsp+100h] [rbp+67h] BYREF
  struct HOBJ__ *EmptyRgnPublic; // [rsp+108h] [rbp+6Fh]
  unsigned int v105; // [rsp+110h] [rbp+77h] BYREF
  __int64 v106; // [rsp+118h] [rbp+7Fh] BYREF

  EmptyRgnPublic = a2;
  v103 = a1;
  v3 = 0LL;
  v99 = 0LL;
  v5 = a1;
  v98 = 0LL;
  v100 = 0LL;
  LODWORD(v106) = 0;
  v97 = 0;
  v6 = *(__int64 **)(SGDGetSessionState() + 24);
  v7 = v6[10];
  if ( v7 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(v7);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v6[10]);
  v8 = (_ERESOURCE *)v6[15];
  if ( v8 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v8);
  }
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", v6[15], 2);
  v9 = (_ERESOURCE *)v6[11];
  if ( v9 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v9);
  }
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", v6[11], 3);
  if ( !v5 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 24LL);
    v103 = v5;
  }
  v12 = 0LL;
  v13 = v5;
  v14 = v5;
  if ( v5 )
  {
    while ( 1 )
    {
      v10 = *(_QWORD *)(v14 + 40);
      v15 = *(_BYTE *)(v10 + 31);
      if ( (v15 & 0x10) == 0 || (v15 & 0x20) != 0 && v14 != v5 )
      {
        break;
      }
      if ( (*(_WORD *)(v10 + 42) & 0x2FFF) != 0x29D )
      {
        v14 = *(_QWORD *)(v14 + 104);
        if ( v14 )
        {
          continue;
        }
      }
      goto LABEL_14;
    }
  }
  else
  {
LABEL_14:
    v3 = 1LL;
  }
  v101 = v3;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14, v10, v11);
  if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x200) != 0 )
  {
    DelayedDestroyCacheDC(0);
  }
  if ( (a3 & 0x10000) != 0 )
  {
    v17 = a3 & 0xFFFFFFC7;
    if ( (a3 & 1) != 0 )
    {
      a3 = v17 | 0x10;
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 4) == 0 )
      {
        a3 = v17;
      }
    }
    else
    {
      v18 = *(_QWORD **)(v5 + 136);
      v19 = v17 | 0x20;
      v20 = *(_BYTE *)(v18[1] + 8LL);
      if ( v20 >= 0 )
      {
        v19 = a3 & 0xFFFFFFC7;
      }
      if ( (((v19 & 2) == 0) & (unsigned __int8)~((unsigned __int8)v20 >> 5)) != 0 )
      {
        if ( (v20 & 0x40) != 0 )
        {
          v88 = v18[5];
          if ( v88 )
          {
            v12 = *(_QWORD *)(v88 + 8);
          }
        }
        else
        {
          v19 |= 2u;
        }
      }
      v21 = v19 | 8;
      v22 = *(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL);
      if ( (v22 & 2) == 0 )
      {
        v21 = v19;
      }
      a3 = v21 | 0x10;
      if ( (v22 & 4) == 0 )
      {
        a3 = v21;
      }
      if ( (v22 & 0x20) == 0 )
      {
        goto LABEL_32;
      }
      a3 &= ~8u;
      if ( !v18[10] )
      {
        goto LABEL_32;
      }
    }
    a3 |= 2u;
  }
LABEL_32:
  if ( (a3 & 0x80000) != 0 )
  {
    a3 = a3 & 0xFFFFFFD5 | 2;
  }
  if ( qword_1C028DA88 && (int)qword_1C028DA88() >= 0 )
  {
    v23 = qword_1C028DA90 ? qword_1C028DA90(v5) : 0LL;
    if ( v23 && (*(_DWORD *)(*(_QWORD *)(v23 + 40) + 24LL) & 0x20000000) != 0 )
    {
      if ( qword_1C028DA98 && (int)qword_1C028DA98() >= 0 )
      {
        if ( qword_1C028DAA0 )
        {
          v24 = qword_1C028DAA0(v23);
        }
        else
        {
          v24 = 0LL;
        }
        v100 = v24;
        if ( v24 )
        {
LABEL_45:
          a3 |= 0x4000u;
          v98 = (_QWORD *)v23;
          if ( v5 == v23 && (a3 & 0x20) != 0 )
          {
            a3 = a3 & 0xFFFFFFDD | 2;
          }
          if ( (unsigned __int64)EmptyRgnPublic > 2 )
          {
            if ( (a3 & 0x40000) != 0 )
            {
              v87 = EmptyRgnPublic;
              EmptyRgnPublic = CreateEmptyRgnPublic();
              GreCombineRgn((HRGN)EmptyRgnPublic, (HRGN)v87, 0LL, 5);
              a3 &= ~0x40000u;
            }
            GreOffsetRgn(
              EmptyRgnPublic,
              -*(_DWORD *)(*(_QWORD *)(v23 + 40) + 88LL),
              -*(_DWORD *)(*(_QWORD *)(v23 + 40) + 92LL));
          }
          goto LABEL_49;
        }
      }
      else
      {
        v100 = 0LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v23 + 40) + 26LL) & 0x20) == 0 )
      {
        goto LABEL_49;
      }
      goto LABEL_45;
    }
  }
LABEL_49:
  if ( (a3 & 0x20) != 0 )
  {
    v79 = *(_QWORD *)(v5 + 104);
    if ( !v79 )
    {
      v79 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 24LL);
    }
    a3 |= 2u;
    if ( (a3 & 0x18) == 0 )
    {
      v80 = *(_QWORD *)(v5 + 40);
      if ( (*(_BYTE *)(v80 + 21) & 1) != 0 || (*(_BYTE *)(*(_QWORD *)(v79 + 40) + 31LL) & 2) == 0 )
      {
        v81 = *(_BYTE *)(*(_QWORD *)(v79 + 40) + 31LL);
        if ( ((*(_BYTE *)(v80 + 31) ^ v81) & 0x10) == 0 )
        {
          a3 &= 0xFFFFFFE7;
          v13 = v79;
          if ( (v81 & 4) != 0 )
          {
            a3 |= 0x10u;
          }
        }
      }
    }
  }
  if ( (a3 & 2) == 0 && (!v5 || *(struct tagTHREADINFO **)(v5 + 16) != PtiCurrentShared()) )
  {
    a3 |= 2u;
  }
  v25 = a3 & 0x8080441F;
  v105 = a3 & 0x8080441F;
  if ( (a3 & 2) == 0 )
  {
    v26 = (__int64 *)((char *)gpDispInfo + 24);
    i = (__int64 *)*((_QWORD *)gpDispInfo + 3);
    if ( !i )
    {
      goto LABEL_278;
    }
    while ( (i[8] & 0x400002) != 0 || (unsigned int)GreIsRendering((struct HOBJ__ *)i[1]) || i[2] != v103 && i[1] != v12 )
    {
      v26 = i;
      i = (__int64 *)*i;
      if ( !i )
      {
        goto LABEL_278;
      }
    }
    if ( i[7] && (a3 & 0xC0) != 0 && (int)IsDeleteHrgnClipSupported() >= 0 && qword_1C028DAD0 )
    {
      qword_1C028DAD0(i);
    }
    if ( (i[8] & 0x4000) != 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(i[4] + 40) + 27LL) & 2) != 0
        && (int)IsFlushWEFCOMPOSITEDDCEBoundsSupported() >= 0
        && qword_1C028DAE0 )
      {
        qword_1C028DAE0(i);
      }
      if ( (int)IsGreSelectRedirectionBitmapSupported() >= 0 && qword_1C028CEA0 )
      {
        qword_1C028CEA0(i[1], 0LL);
      }
    }
    v33 = (_QWORD *)v103;
    if ( i[2] != v103
      || (_QWORD *)i[4] != v98
      || i[3] != v13
      || !(_DWORD)v3
      || ((a3 ^ *((_DWORD *)i + 16)) & 0x4000) != 0
      || (i[8] & 0x10000000) != 0 )
    {
      goto LABEL_70;
    }
    v35 = v98;
LABEL_81:
    while ( (i[8] & 0x8080441F) != v25 )
    {
LABEL_70:
      v97 = 1;
      if ( (i[8] & 0x800) == 0 && qword_1C028DAE8 && (int)qword_1C028DAE8() >= 0 && qword_1C028DAF0 )
      {
        qword_1C028DAF0(i);
      }
      v34 = (struct HOBJ__ *)i[1];
      *((_DWORD *)i + 16) = v25 | 0x1000;
      GreValidateVisrgn(v34, 0);
      v99 = 0LL;
      if ( !qword_1C028DAA8
        || (int)qword_1C028DAA8() < 0
        || !qword_1C028DAB0
        || !(unsigned int)qword_1C028DAB0(&v99, v33, v13, v25) )
      {
        *((_DWORD *)i + 16) |= 0x10000000u;
      }
      v35 = v98;
      i[2] = (__int64)v33;
      i[3] = v13;
      i[4] = (__int64)v98;
      i[5] = 0LL;
      i[6] = 0LL;
      ResetOrg(v99, (struct tagDCE *)i, 1);
      if ( !v99 )
      {
        LODWORD(v106) = 1;
      }
    }
    if ( i != *((__int64 **)gpDispInfo + 3) )
    {
      *v26 = *i;
      *i = *((_QWORD *)gpDispInfo + 3);
      *((_QWORD *)gpDispInfo + 3) = i;
    }
    GreValidateVisrgn((struct HOBJ__ *)i[1], 0);
    if ( (a3 & 0x80u) != 0 )
    {
      v73 = EmptyRgnPublic;
      if ( EmptyRgnPublic != (struct HOBJ__ *)1 )
      {
        GreSetRectRgn((struct HOBJ__ *)ghrgnGDC, gZero.LowPart, gZero.HighPart, 0, 0);
        RectRgnIndirect = GreCreateRectRgnIndirect((struct _RECTL *)&gZero);
        v75 = (struct HOBJ__ *)i[1];
        v76 = RectRgnIndirect;
        i[7] = (__int64)RectRgnIndirect;
        DCOBJA::DCOBJA((DCOBJA *)v102, v75);
        GreSelectVisRgnInternal(v102, v76, 4);
        DCOBJA::~DCOBJA((HDC **)v102);
        i[5] = (__int64)v73;
        if ( (a3 & 0x40000) != 0 )
        {
          *((_DWORD *)i + 16) |= 0x40000u;
        }
        *((_DWORD *)i + 16) |= 0x80u;
        if ( v73 )
        {
          GreCombineRgn(ghrgnGDC, (HRGN)i[7], (HRGN)v73, 1);
          v77 = CreateEmptyRgnPublic();
          i[6] = (__int64)v77;
          GreCombineRgn((HRGN)v77, (HRGN)v73, 0LL, 5);
          if ( (unsigned __int64)v73 > 2 && (i[8] & 0x40000) == 0 )
          {
            PsGetCurrentProcessId();
            HmgMarkUndeletable(v73, 4);
          }
        }
        else
        {
          i[6] = 0LL;
        }
        *((_DWORD *)i + 16) &= ~0x2000u;
        v78 = (struct HOBJ__ *)ghrgnGDC;
        DCOBJA::DCOBJA((DCOBJA *)v102, (struct HOBJ__ *)i[1]);
        GreSelectVisRgnInternal(v102, v78, 4);
        DCOBJA::~DCOBJA((HDC **)v102);
      }
    }
    else if ( (a3 & 0x40) != 0 )
    {
      v89 = EmptyRgnPublic;
      if ( EmptyRgnPublic )
      {
        GreSetRectRgn((struct HOBJ__ *)ghrgnGDC, gZero.LowPart, gZero.HighPart, 0, 0);
        v90 = GreCreateRectRgnIndirect((struct _RECTL *)&gZero);
        v91 = (struct HOBJ__ *)i[1];
        i[7] = (__int64)v90;
        GreSelectVisRgn(v91, v90, 4);
        i[5] = (__int64)v89;
        if ( (a3 & 0x40000) != 0 )
        {
          *((_DWORD *)i + 16) |= 0x40000u;
        }
        *((_DWORD *)i + 16) |= 0x40u;
        if ( v89 == (struct HOBJ__ *)1 )
        {
          i[6] = 1LL;
        }
        else
        {
          GreCombineRgn(ghrgnGDC, (HRGN)i[7], (HRGN)v89, 4);
          v92 = CreateEmptyRgnPublic();
          i[6] = (__int64)v92;
          GreCombineRgn((HRGN)v92, (HRGN)v89, 0LL, 5);
          if ( (unsigned __int64)v89 > 2 && (i[8] & 0x40000) == 0 )
          {
            PsGetCurrentProcessId();
            HmgMarkUndeletable(v89, 4);
          }
        }
        *((_DWORD *)i + 16) &= ~0x2000u;
        GreSelectVisRgn((struct HOBJ__ *)i[1], (struct HOBJ__ *)ghrgnGDC, 4);
      }
    }
    if ( (i[8] & 0x4000) != 0 )
    {
      if ( !qword_1C028CE98
        || (int)qword_1C028CE98() < 0
        || qword_1C028CEA0 && (unsigned int)qword_1C028CEA0(i[1], v100) )
      {
        v36 = v106;
      }
      else
      {
        v36 = 1;
      }
      DCOBJA::DCOBJA((DCOBJA *)v102, (struct HOBJ__ *)i[1]);
      if ( v102[0] )
      {
        *((_DWORD *)v102[0] + 9) |= 0x40u;
        v37 = *((_QWORD *)v102[0] + 135);
        v38 = _mm_srli_si128(*(__m128i *)((char *)v102[0] + 1080), 8).m128i_u64[0];
        if ( (_DWORD)v37 != (_DWORD)v38
          && (int)v37 < (int)v38
          && HIDWORD(v37) != HIDWORD(v38)
          && SHIDWORD(v37) < SHIDWORD(v38) )
        {
          *((_DWORD *)v102[0] + 270) = 0x7FFFFFFF;
          *((_DWORD *)v102[0] + 271) = 0x7FFFFFFF;
          *((_DWORD *)v102[0] + 272) = 0x80000000;
          *((_DWORD *)v102[0] + 273) = 0x80000000;
        }
      }
      DCOBJA::~DCOBJA((HDC **)v102);
      if ( v36 )
      {
        GreSelectVisRgn((struct HOBJ__ *)i[1], 0LL, 1);
      }
    }
    if ( (i[8] & 2) == 0 )
    {
      goto LABEL_133;
    }
    if ( !(unsigned int)GreSetDCOwnerEx((struct HOBJ__ *)i[1], -2147483646, 0, 0) )
    {
      *((_DWORD *)i + 16) &= ~0x1000u;
      DestroyCacheDC((char *)gpDispInfo + 24, 0LL);
      goto LABEL_278;
    }
    if ( !IS_USERCRIT_OWNED_AT_ALL() )
    {
      v105 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v39 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v39 = *ThreadWin32Thread;
    }
    i[9] = v39;
    i[10] = 0LL;
    --gnDCECount;
    v41 = i[9];
    if ( v41 )
    {
      v42 = *(_DWORD **)(v41 + 432);
    }
    else
    {
      v42 = (_DWORD *)i[10];
    }
    if ( !bDCEInUseTelemetryDisabled )
    {
      if ( (dword_1C0286990 & 1) == 0 )
      {
        dword_1C0286990 |= 1u;
        qword_1C0286998 = 60 * llEventIntervalMinute * gliQpcFreq.QuadPart;
      }
      ++v42[278];
      ++gnInUseDCECount;
      v43 = v42[278];
      if ( v42[279] < v43 )
      {
        v42[279] = v43;
      }
      if ( unk_1C0286888 < (unsigned int)gnInUseDCECount )
      {
        unk_1C0286888 = gnInUseDCECount;
      }
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v45 = PerformanceCounter;
      v46 = v42[279];
      if ( ulProcessThresholdDCEInUse == 100 )
      {
        v47 = v46 % 0x64;
      }
      else
      {
        v47 = v46 % ulProcessThresholdDCEInUse;
      }
      if ( !v47 && PerformanceCounter.QuadPart - unk_1C0286880 >= qword_1C0286998 )
      {
        if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
        {
          v105 = v42[14];
          v103 = v93;
          v106 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1C027E2F8,
            byte_1C024DC15,
            v93,
            v94,
            (__int64)&v106,
            (__int64)&v103,
            (__int64)&v105);
        }
        unk_1C0286880 = v45.QuadPart;
      }
      if ( ulGlobalThresholdDCEInUse == 1000 )
      {
        v48 = unk_1C0286888 % 0x3E8u;
      }
      else
      {
        v48 = unk_1C0286888 % ulGlobalThresholdDCEInUse;
      }
      if ( !v48 && v45.QuadPart - unk_1C0286878 >= qword_1C0286998 )
      {
        if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
        {
          v103 = (unsigned int)v95;
          v106 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            (__int64)&dword_1C027E2F8,
            byte_1C024DC51,
            v95,
            v96,
            (__int64)&v106,
            (__int64)&v103);
        }
        unk_1C0286878 = v45.QuadPart;
      }
    }
    if ( !v97 || !qword_1C028CEA8 || (int)qword_1C028CEA8() < 0 )
    {
LABEL_133:
      if ( (*(_BYTE *)(v33[5] + 26LL) & 0x40) != 0 && (a3 & 0x40000000) == 0 )
      {
        GreSetLayout((struct HOBJ__ *)i[1], -1, 1);
      }
      GreValidateVisrgn((struct HOBJ__ *)i[1], 1);
      if ( qword_1C028CEB8 && (int)qword_1C028CEB8() >= 0 && qword_1C028CEC0 )
      {
        qword_1C028CEC0(i[1], *v33, 0LL, 0LL, 0);
      }
      if ( v35 )
      {
        if ( (*(_BYTE *)(v35[5] + 26LL) & 8) != 0 )
        {
          if ( qword_1C028CEB8 )
          {
            if ( (int)qword_1C028CEB8() >= 0 )
            {
              v61 = v35[5];
              v58 = *(_WORD *)(v61 + 42) & 0x2FFF;
              if ( qword_1C028CEC0 )
              {
                qword_1C028CEC0(i[1], *v33, *v35, (*(_BYTE *)(v61 + 27) & 2) == 0, v58 == 669);
              }
            }
          }
        }
      }
      if ( *((int *)i + 16) < 0 )
      {
        v82 = PsGetCurrentProcessWin32Process(v59, v58, v60);
        if ( v82 && !*(_QWORD *)v82 )
        {
          v82 = 0LL;
        }
        *(_DWORD *)(v82 + 12) |= 0x200u;
        i[9] = 0LL;
        v86 = (_QWORD *)PsGetCurrentProcessWin32Process(v84, v83, v85);
        if ( v86 && !*v86 )
        {
          v86 = 0LL;
        }
        i[10] = (__int64)v86;
        UpdateDCEInUseCount(1, (__int64)v86);
      }
      v62 = *(__int64 **)(SGDGetSessionState() + 24);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", v62[11]);
      v63 = (_ERESOURCE *)v62[11];
      if ( v63 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v63);
        PsLeavePriorityRegion(v64);
      }
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v62[15]);
      v65 = (_ERESOURCE *)v62[15];
      if ( v65 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v65);
        PsLeavePriorityRegion(v66);
      }
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v62[10]);
      v67 = (_ERESOURCE *)v62[10];
      if ( v67 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v67);
        PsLeavePriorityRegion(v68);
      }
      return i[1];
    }
    LOBYTE(v49) = 18;
    v50 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v50 )
    {
      v54 = *v50;
      if ( *v50 )
      {
        if ( *(_QWORD *)(v54 + 360) )
        {
          CaptureAndValidateUserModeDpiAwarenessContext(*v50);
        }
        if ( *(_DWORD *)(v54 + 340) )
        {
          LOBYTE(v49) = *(_DWORD *)(v54 + 340);
        }
        else
        {
          v55 = PsGetCurrentProcessWin32Process(v52, v51, v53);
          if ( v55 )
          {
            if ( !*(_QWORD *)v55 )
            {
              v56 = *(_QWORD *)(SGDGetSessionState() + 24);
              goto LABEL_130;
            }
            v49 = *(_DWORD *)(v55 + 280);
          }
        }
      }
    }
    v56 = *(_QWORD *)(SGDGetSessionState() + 24);
    if ( (v49 & 0xF) == 0 )
    {
      v57 = *(_QWORD *)(*(_QWORD *)(v56 + 3176) + 104LL);
      if ( v57 )
      {
LABEL_131:
        if ( qword_1C028CEB0 )
        {
          qword_1C028CEB0(i[1], v57);
        }
        goto LABEL_133;
      }
    }
LABEL_130:
    v57 = *(_QWORD *)(*(_QWORD *)(v56 + 3168) + 104LL);
    goto LABEL_131;
  }
  while ( 2 )
  {
    v26 = (__int64 *)((char *)gpDispInfo + 24);
    for ( i = (__int64 *)*((_QWORD *)gpDispInfo + 3); i; i = (__int64 *)*i )
    {
      if ( i[3] != v13 )
      {
        goto LABEL_54;
      }
      v35 = v98;
      if ( (_QWORD *)i[4] != v98 || i[11] )
      {
        goto LABEL_54;
      }
      DCOBJA::DCOBJA((DCOBJA *)v102, (struct HOBJ__ *)i[1]);
      if ( v102[0] )
      {
        v70 = *((_DWORD *)v102[0] + 10);
        DCOBJA::~DCOBJA((HDC **)v102);
        v71 = (v70 & 1) != 0;
        v25 = v105;
        if ( v71 )
        {
          goto LABEL_54;
        }
      }
      else
      {
        DCOBJA::~DCOBJA((HDC **)v102);
      }
      v72 = *((_DWORD *)i + 16);
      if ( v25 == (v72 & 0x80C05C1F)
        && ((*(_BYTE *)(*(_QWORD *)(v13 + 40) + 31LL) & 0x20) == 0 || i[2] == i[3])
        && (!v101 || (v72 & 0x10000000) == 0) )
      {
        v33 = (_QWORD *)v103;
        *((_DWORD *)i + 16) = v72 | 0x1000;
        if ( v33 != (_QWORD *)i[2] )
        {
          if ( (int)IsSpbCheckDceSupported() >= 0 && qword_1C028DAF0 )
          {
            qword_1C028DAF0(i);
          }
          i[2] = (__int64)v33;
          ResetOrg(0LL, (struct tagDCE *)i, 0);
        }
        goto LABEL_81;
      }
LABEL_54:
      v26 = i;
    }
    v26 = 0LL;
    v28 = (char *)gpDispInfo + 24;
    v29 = (char *)*((_QWORD *)gpDispInfo + 3);
    if ( !v29 )
    {
      goto LABEL_65;
    }
    do
    {
      if ( (*((_DWORD *)v29 + 16) & 0x400002) != 2 )
      {
        goto LABEL_63;
      }
      DCOBJA::DCOBJA((DCOBJA *)v102, *((struct HOBJ__ **)v29 + 1));
      if ( v102[0] )
      {
        v30 = *((_DWORD *)v102[0] + 10);
        DCOBJA::~DCOBJA((HDC **)v102);
        if ( (v30 & 1) != 0 )
        {
          goto LABEL_63;
        }
      }
      else
      {
        DCOBJA::~DCOBJA((HDC **)v102);
      }
      if ( !*((_QWORD *)v29 + 11) )
      {
        v31 = *((_DWORD *)v29 + 16);
        if ( (v31 & 0x800) != 0 )
        {
          break;
        }
        if ( (v31 & 0x1000) == 0 )
        {
          v26 = (__int64 *)v28;
        }
      }
LABEL_63:
      v28 = v29;
      v29 = *(char **)v29;
    }
    while ( v29 );
    v32 = v29 == 0LL;
    if ( v29 )
    {
LABEL_67:
      v25 = v105;
      if ( !v32 )
      {
        v26 = (__int64 *)v28;
      }
      v33 = (_QWORD *)v103;
      i = (__int64 *)*v26;
      goto LABEL_70;
    }
LABEL_65:
    if ( v26 )
    {
      v32 = v29 == 0LL;
      goto LABEL_67;
    }
    if ( CreateCacheDC(v103, a3 & 0x4000 | 0x802, 0LL) )
    {
      v25 = v105;
      continue;
    }
    break;
  }
LABEL_278:
  GreUnlockVisRgn();
  return 0LL;
}
