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
  _ERESOURCE *v7; // rdi
  _ERESOURCE *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r15
  __int64 v12; // r13
  __int64 v13; // rcx
  char v14; // al
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v16; // edx
  _QWORD *v17; // r10
  unsigned int v18; // r8d
  char v19; // r9
  int v20; // ecx
  char v21; // dl
  __int64 v22; // rdi
  __int64 v23; // rdx
  unsigned int v24; // edi
  __int64 *v25; // rsi
  __int64 *i; // rbx
  char *v27; // r14
  char *v28; // rdi
  int v29; // ebx
  int v30; // eax
  bool v31; // zf
  _QWORD *v32; // r15
  struct HOBJ__ *v33; // rcx
  _QWORD *v34; // r14
  int v35; // edi
  __int64 v36; // rdx
  unsigned __int64 v37; // xmm0_8
  __int64 v38; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v40; // rdi
  _DWORD *v41; // rdi
  unsigned int v42; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v44; // rsi
  unsigned int v45; // r8d
  unsigned int v46; // edx
  unsigned int v47; // edx
  int v48; // esi
  __int64 *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rdi
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rax
  __int64 *v61; // rdi
  _ERESOURCE *v62; // rcx
  _ERESOURCE *v63; // rcx
  _ERESOURCE *v64; // rcx
  int v66; // edi
  bool v67; // cf
  int v68; // edx
  struct HOBJ__ *v69; // rsi
  struct HOBJ__ *RectRgnIndirect; // rax
  struct HOBJ__ *v71; // rdx
  struct HOBJ__ *v72; // rdi
  struct HOBJ__ *v73; // rax
  struct HOBJ__ *v74; // rdi
  __int64 v75; // rdx
  __int64 v76; // r9
  unsigned __int8 v77; // cl
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  _QWORD *v82; // rax
  struct HOBJ__ *v83; // rbx
  __int64 v84; // rax
  struct HOBJ__ *v85; // rdi
  struct HOBJ__ *v86; // rax
  struct HOBJ__ *v87; // rcx
  struct HOBJ__ *v88; // rax
  __int64 v89; // r8
  __int64 v90; // r9
  __int64 v91; // r8
  __int64 v92; // r9
  int v93; // [rsp+40h] [rbp-59h]
  _QWORD *v94; // [rsp+48h] [rbp-51h]
  HRGN v95; // [rsp+50h] [rbp-49h] BYREF
  __int64 v96; // [rsp+58h] [rbp-41h]
  __int64 v97; // [rsp+60h] [rbp-39h]
  DC *v98[16]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v99; // [rsp+100h] [rbp+67h] BYREF
  struct HOBJ__ *EmptyRgnPublic; // [rsp+108h] [rbp+6Fh]
  unsigned int v101; // [rsp+110h] [rbp+77h] BYREF
  __int64 v102; // [rsp+118h] [rbp+7Fh] BYREF

  EmptyRgnPublic = a2;
  v99 = a1;
  v3 = 0LL;
  v95 = 0LL;
  v5 = a1;
  v94 = 0LL;
  v96 = 0LL;
  LODWORD(v102) = 0;
  v93 = 0;
  v6 = *(__int64 **)(SGDGetSessionState(a1) + 24);
  if ( v6[10] )
  {
    ExEnterPriorityRegionAndAcquireResourceShared();
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v6[10]);
  v7 = (_ERESOURCE *)v6[15];
  if ( v7 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v7);
  }
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", v6[15], 2);
  v8 = (_ERESOURCE *)v6[11];
  if ( v8 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v8);
  }
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", v6[11], 3);
  if ( !v5 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 24LL);
    v99 = v5;
  }
  v11 = 0LL;
  v12 = v5;
  v13 = v5;
  if ( v5 )
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(v13 + 40);
      v14 = *(_BYTE *)(v9 + 31);
      if ( (v14 & 0x10) == 0 || (v14 & 0x20) != 0 && v13 != v5 )
      {
        break;
      }
      if ( (*(_WORD *)(v9 + 42) & 0x2FFF) != 0x29D )
      {
        v13 = *(_QWORD *)(v13 + 104);
        if ( v13 )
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
  v97 = v3;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13, v9, v10);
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
    v16 = a3 & 0xFFFFFFC7;
    if ( (a3 & 1) != 0 )
    {
      a3 = v16 | 0x10;
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 4) == 0 )
      {
        a3 = v16;
      }
    }
    else
    {
      v17 = *(_QWORD **)(v5 + 136);
      v18 = v16 | 0x20;
      v19 = *(_BYTE *)(v17[1] + 8LL);
      if ( v19 >= 0 )
      {
        v18 = a3 & 0xFFFFFFC7;
      }
      if ( (((v18 & 2) == 0) & (unsigned __int8)~((unsigned __int8)v19 >> 5)) != 0 )
      {
        if ( (v19 & 0x40) != 0 )
        {
          v84 = v17[5];
          if ( v84 )
          {
            v11 = *(_QWORD *)(v84 + 8);
          }
        }
        else
        {
          v18 |= 2u;
        }
      }
      v20 = v18 | 8;
      v21 = *(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL);
      if ( (v21 & 2) == 0 )
      {
        v20 = v18;
      }
      a3 = v20 | 0x10;
      if ( (v21 & 4) == 0 )
      {
        a3 = v20;
      }
      if ( (v21 & 0x20) == 0 )
      {
        goto LABEL_32;
      }
      a3 &= ~8u;
      if ( !v17[10] )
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
    v22 = qword_1C028DA90 ? qword_1C028DA90(v5) : 0LL;
    if ( v22 && (*(_DWORD *)(*(_QWORD *)(v22 + 40) + 24LL) & 0x20000000) != 0 )
    {
      if ( qword_1C028DA98 && (int)qword_1C028DA98() >= 0 )
      {
        if ( qword_1C028DAA0 )
        {
          v23 = qword_1C028DAA0(v22);
        }
        else
        {
          v23 = 0LL;
        }
        v96 = v23;
        if ( v23 )
        {
LABEL_45:
          a3 |= 0x4000u;
          v94 = (_QWORD *)v22;
          if ( v5 == v22 && (a3 & 0x20) != 0 )
          {
            a3 = a3 & 0xFFFFFFDD | 2;
          }
          if ( (unsigned __int64)EmptyRgnPublic > 2 )
          {
            if ( (a3 & 0x40000) != 0 )
            {
              v83 = EmptyRgnPublic;
              EmptyRgnPublic = CreateEmptyRgnPublic();
              GreCombineRgn((HRGN)EmptyRgnPublic, (HRGN)v83, 0LL, 5);
              a3 &= ~0x40000u;
            }
            GreOffsetRgn(
              EmptyRgnPublic,
              -*(_DWORD *)(*(_QWORD *)(v22 + 40) + 88LL),
              -*(_DWORD *)(*(_QWORD *)(v22 + 40) + 92LL));
          }
          goto LABEL_49;
        }
      }
      else
      {
        v96 = 0LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v22 + 40) + 26LL) & 0x20) == 0 )
      {
        goto LABEL_49;
      }
      goto LABEL_45;
    }
  }
LABEL_49:
  if ( (a3 & 0x20) != 0 )
  {
    v75 = *(_QWORD *)(v5 + 104);
    if ( !v75 )
    {
      v75 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 24LL);
    }
    a3 |= 2u;
    if ( (a3 & 0x18) == 0 )
    {
      v76 = *(_QWORD *)(v5 + 40);
      if ( (*(_BYTE *)(v76 + 21) & 1) != 0 || (*(_BYTE *)(*(_QWORD *)(v75 + 40) + 31LL) & 2) == 0 )
      {
        v77 = *(_BYTE *)(*(_QWORD *)(v75 + 40) + 31LL);
        if ( ((*(_BYTE *)(v76 + 31) ^ v77) & 0x10) == 0 )
        {
          a3 &= 0xFFFFFFE7;
          v12 = v75;
          if ( (v77 & 4) != 0 )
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
  v24 = a3 & 0x8080441F;
  v101 = a3 & 0x8080441F;
  if ( (a3 & 2) == 0 )
  {
    v25 = (__int64 *)((char *)gpDispInfo + 24);
    i = (__int64 *)*((_QWORD *)gpDispInfo + 3);
    if ( !i )
    {
      goto LABEL_278;
    }
    while ( (i[8] & 0x400002) != 0 || (unsigned int)GreIsRendering((struct HOBJ__ *)i[1]) || i[2] != v99 && i[1] != v11 )
    {
      v25 = i;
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
    v32 = (_QWORD *)v99;
    if ( i[2] != v99
      || (_QWORD *)i[4] != v94
      || i[3] != v12
      || !(_DWORD)v3
      || ((a3 ^ *((_DWORD *)i + 16)) & 0x4000) != 0
      || (i[8] & 0x10000000) != 0 )
    {
      goto LABEL_70;
    }
    v34 = v94;
LABEL_81:
    while ( (i[8] & 0x8080441F) != v24 )
    {
LABEL_70:
      v93 = 1;
      if ( (i[8] & 0x800) == 0 && qword_1C028DAE8 && (int)qword_1C028DAE8() >= 0 && qword_1C028DAF0 )
      {
        qword_1C028DAF0(i);
      }
      v33 = (struct HOBJ__ *)i[1];
      *((_DWORD *)i + 16) = v24 | 0x1000;
      GreValidateVisrgn(v33, 0);
      v95 = 0LL;
      if ( !qword_1C028DAA8
        || (int)qword_1C028DAA8() < 0
        || !qword_1C028DAB0
        || !(unsigned int)qword_1C028DAB0(&v95, v32, v12, v24) )
      {
        *((_DWORD *)i + 16) |= 0x10000000u;
      }
      v34 = v94;
      i[2] = (__int64)v32;
      i[3] = v12;
      i[4] = (__int64)v94;
      i[5] = 0LL;
      i[6] = 0LL;
      ResetOrg(v95, (struct tagDCE *)i, 1);
      if ( !v95 )
      {
        LODWORD(v102) = 1;
      }
    }
    if ( i != *((__int64 **)gpDispInfo + 3) )
    {
      *v25 = *i;
      *i = *((_QWORD *)gpDispInfo + 3);
      *((_QWORD *)gpDispInfo + 3) = i;
    }
    GreValidateVisrgn((struct HOBJ__ *)i[1], 0);
    if ( (a3 & 0x80u) != 0 )
    {
      v69 = EmptyRgnPublic;
      if ( EmptyRgnPublic != (struct HOBJ__ *)1 )
      {
        GreSetRectRgn((struct HOBJ__ *)ghrgnGDC, gZero.LowPart, gZero.HighPart, 0, 0);
        RectRgnIndirect = GreCreateRectRgnIndirect((struct _RECTL *)&gZero);
        v71 = (struct HOBJ__ *)i[1];
        v72 = RectRgnIndirect;
        i[7] = (__int64)RectRgnIndirect;
        DCOBJA::DCOBJA((DCOBJA *)v98, v71);
        GreSelectVisRgnInternal(v98, v72, 4);
        DCOBJA::~DCOBJA((HDC **)v98);
        i[5] = (__int64)v69;
        if ( (a3 & 0x40000) != 0 )
        {
          *((_DWORD *)i + 16) |= 0x40000u;
        }
        *((_DWORD *)i + 16) |= 0x80u;
        if ( v69 )
        {
          GreCombineRgn(ghrgnGDC, (HRGN)i[7], (HRGN)v69, 1);
          v73 = CreateEmptyRgnPublic();
          i[6] = (__int64)v73;
          GreCombineRgn((HRGN)v73, (HRGN)v69, 0LL, 5);
          if ( (unsigned __int64)v69 > 2 && (i[8] & 0x40000) == 0 )
          {
            PsGetCurrentProcessId();
            HmgMarkUndeletable(v69, 4);
          }
        }
        else
        {
          i[6] = 0LL;
        }
        *((_DWORD *)i + 16) &= ~0x2000u;
        v74 = (struct HOBJ__ *)ghrgnGDC;
        DCOBJA::DCOBJA((DCOBJA *)v98, (struct HOBJ__ *)i[1]);
        GreSelectVisRgnInternal(v98, v74, 4);
        DCOBJA::~DCOBJA((HDC **)v98);
      }
    }
    else if ( (a3 & 0x40) != 0 )
    {
      v85 = EmptyRgnPublic;
      if ( EmptyRgnPublic )
      {
        GreSetRectRgn((struct HOBJ__ *)ghrgnGDC, gZero.LowPart, gZero.HighPart, 0, 0);
        v86 = GreCreateRectRgnIndirect((struct _RECTL *)&gZero);
        v87 = (struct HOBJ__ *)i[1];
        i[7] = (__int64)v86;
        GreSelectVisRgn(v87, v86, 4);
        i[5] = (__int64)v85;
        if ( (a3 & 0x40000) != 0 )
        {
          *((_DWORD *)i + 16) |= 0x40000u;
        }
        *((_DWORD *)i + 16) |= 0x40u;
        if ( v85 == (struct HOBJ__ *)1 )
        {
          i[6] = 1LL;
        }
        else
        {
          GreCombineRgn(ghrgnGDC, (HRGN)i[7], (HRGN)v85, 4);
          v88 = CreateEmptyRgnPublic();
          i[6] = (__int64)v88;
          GreCombineRgn((HRGN)v88, (HRGN)v85, 0LL, 5);
          if ( (unsigned __int64)v85 > 2 && (i[8] & 0x40000) == 0 )
          {
            PsGetCurrentProcessId();
            HmgMarkUndeletable(v85, 4);
          }
        }
        *((_DWORD *)i + 16) &= ~0x2000u;
        GreSelectVisRgn((struct HOBJ__ *)i[1], (struct HOBJ__ *)ghrgnGDC, 4);
      }
    }
    if ( (i[8] & 0x4000) != 0 )
    {
      if ( !qword_1C028CE98 || (int)qword_1C028CE98() < 0 || qword_1C028CEA0 && (unsigned int)qword_1C028CEA0(i[1], v96) )
      {
        v35 = v102;
      }
      else
      {
        v35 = 1;
      }
      DCOBJA::DCOBJA((DCOBJA *)v98, (struct HOBJ__ *)i[1]);
      if ( v98[0] )
      {
        *((_DWORD *)v98[0] + 9) |= 0x40u;
        v36 = *((_QWORD *)v98[0] + 135);
        v37 = _mm_srli_si128(*(__m128i *)((char *)v98[0] + 1080), 8).m128i_u64[0];
        if ( (_DWORD)v36 != (_DWORD)v37
          && (int)v36 < (int)v37
          && HIDWORD(v36) != HIDWORD(v37)
          && SHIDWORD(v36) < SHIDWORD(v37) )
        {
          *((_DWORD *)v98[0] + 270) = 0x7FFFFFFF;
          *((_DWORD *)v98[0] + 271) = 0x7FFFFFFF;
          *((_DWORD *)v98[0] + 272) = 0x80000000;
          *((_DWORD *)v98[0] + 273) = 0x80000000;
        }
      }
      DCOBJA::~DCOBJA((HDC **)v98);
      if ( v35 )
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
      v101 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v38 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v38 = *ThreadWin32Thread;
    }
    i[9] = v38;
    i[10] = 0LL;
    --gnDCECount;
    v40 = i[9];
    if ( v40 )
    {
      v41 = *(_DWORD **)(v40 + 432);
    }
    else
    {
      v41 = (_DWORD *)i[10];
    }
    if ( !bDCEInUseTelemetryDisabled )
    {
      if ( (dword_1C0286990 & 1) == 0 )
      {
        dword_1C0286990 |= 1u;
        qword_1C0286998 = 60 * llEventIntervalMinute * gliQpcFreq.QuadPart;
      }
      ++v41[278];
      ++gnInUseDCECount;
      v42 = v41[278];
      if ( v41[279] < v42 )
      {
        v41[279] = v42;
      }
      if ( unk_1C0286888 < (unsigned int)gnInUseDCECount )
      {
        unk_1C0286888 = gnInUseDCECount;
      }
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v44 = PerformanceCounter;
      v45 = v41[279];
      if ( ulProcessThresholdDCEInUse == 100 )
      {
        v46 = v45 % 0x64;
      }
      else
      {
        v46 = v45 % ulProcessThresholdDCEInUse;
      }
      if ( !v46 && PerformanceCounter.QuadPart - unk_1C0286880 >= qword_1C0286998 )
      {
        if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
        {
          v101 = v41[14];
          v99 = v89;
          v102 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1C027E2F8,
            byte_1C024DC15,
            v89,
            v90,
            (__int64)&v102,
            (__int64)&v99,
            (__int64)&v101);
        }
        unk_1C0286880 = v44.QuadPart;
      }
      if ( ulGlobalThresholdDCEInUse == 1000 )
      {
        v47 = unk_1C0286888 % 0x3E8u;
      }
      else
      {
        v47 = unk_1C0286888 % ulGlobalThresholdDCEInUse;
      }
      if ( !v47 && v44.QuadPart - unk_1C0286878 >= qword_1C0286998 )
      {
        if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
        {
          v99 = (unsigned int)v91;
          v102 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            (__int64)&dword_1C027E2F8,
            byte_1C024DC51,
            v91,
            v92,
            (__int64)&v102,
            (__int64)&v99);
        }
        unk_1C0286878 = v44.QuadPart;
      }
    }
    if ( !v93 || !qword_1C028CEA8 || (int)qword_1C028CEA8() < 0 )
    {
LABEL_133:
      if ( (*(_BYTE *)(v32[5] + 26LL) & 0x40) != 0 && (a3 & 0x40000000) == 0 )
      {
        GreSetLayout((struct HOBJ__ *)i[1], -1, 1);
      }
      GreValidateVisrgn((struct HOBJ__ *)i[1], 1);
      if ( qword_1C028CEB8 && (int)qword_1C028CEB8() >= 0 && qword_1C028CEC0 )
      {
        qword_1C028CEC0(i[1], *v32, 0LL, 0LL, 0);
      }
      if ( v34 )
      {
        if ( (*(_BYTE *)(v34[5] + 26LL) & 8) != 0 )
        {
          if ( qword_1C028CEB8 )
          {
            if ( (int)qword_1C028CEB8() >= 0 )
            {
              v60 = v34[5];
              v57 = *(_WORD *)(v60 + 42) & 0x2FFF;
              if ( qword_1C028CEC0 )
              {
                qword_1C028CEC0(i[1], *v32, *v34, (*(_BYTE *)(v60 + 27) & 2) == 0, v57 == 669);
              }
            }
          }
        }
      }
      if ( *((int *)i + 16) < 0 )
      {
        v78 = PsGetCurrentProcessWin32Process(v58, v57, v59);
        if ( v78 && !*(_QWORD *)v78 )
        {
          v78 = 0LL;
        }
        *(_DWORD *)(v78 + 12) |= 0x200u;
        i[9] = 0LL;
        v82 = (_QWORD *)PsGetCurrentProcessWin32Process(v80, v79, v81);
        if ( v82 && !*v82 )
        {
          v82 = 0LL;
        }
        i[10] = (__int64)v82;
        UpdateDCEInUseCount(1, (__int64)v82);
      }
      v61 = *(__int64 **)(SGDGetSessionState(v58) + 24);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", v61[11]);
      v62 = (_ERESOURCE *)v61[11];
      if ( v62 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v62);
        PsLeavePriorityRegion();
      }
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v61[15]);
      v63 = (_ERESOURCE *)v61[15];
      if ( v63 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v63);
        PsLeavePriorityRegion();
      }
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v61[10]);
      v64 = (_ERESOURCE *)v61[10];
      if ( v64 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v64);
        PsLeavePriorityRegion();
      }
      return i[1];
    }
    LOBYTE(v48) = 18;
    v49 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v49 )
    {
      v53 = *v49;
      if ( *v49 )
      {
        if ( *(_QWORD *)(v53 + 360) )
        {
          CaptureAndValidateUserModeDpiAwarenessContext(*v49);
        }
        if ( *(_DWORD *)(v53 + 340) )
        {
          LOBYTE(v48) = *(_DWORD *)(v53 + 340);
        }
        else
        {
          v54 = PsGetCurrentProcessWin32Process(v51, v50, v52);
          if ( v54 )
          {
            if ( !*(_QWORD *)v54 )
            {
              v55 = *(_QWORD *)(SGDGetSessionState(v51) + 24);
              goto LABEL_130;
            }
            v48 = *(_DWORD *)(v54 + 280);
          }
        }
      }
    }
    v55 = *(_QWORD *)(SGDGetSessionState(v51) + 24);
    if ( (v48 & 0xF) == 0 )
    {
      v56 = *(_QWORD *)(*(_QWORD *)(v55 + 3176) + 104LL);
      if ( v56 )
      {
LABEL_131:
        if ( qword_1C028CEB0 )
        {
          qword_1C028CEB0(i[1], v56);
        }
        goto LABEL_133;
      }
    }
LABEL_130:
    v56 = *(_QWORD *)(*(_QWORD *)(v55 + 3168) + 104LL);
    goto LABEL_131;
  }
  while ( 2 )
  {
    v25 = (__int64 *)((char *)gpDispInfo + 24);
    for ( i = (__int64 *)*((_QWORD *)gpDispInfo + 3); i; i = (__int64 *)*i )
    {
      if ( i[3] != v12 )
      {
        goto LABEL_54;
      }
      v34 = v94;
      if ( (_QWORD *)i[4] != v94 || i[11] )
      {
        goto LABEL_54;
      }
      DCOBJA::DCOBJA((DCOBJA *)v98, (struct HOBJ__ *)i[1]);
      if ( v98[0] )
      {
        v66 = *((_DWORD *)v98[0] + 10);
        DCOBJA::~DCOBJA((HDC **)v98);
        v67 = (v66 & 1) != 0;
        v24 = v101;
        if ( v67 )
        {
          goto LABEL_54;
        }
      }
      else
      {
        DCOBJA::~DCOBJA((HDC **)v98);
      }
      v68 = *((_DWORD *)i + 16);
      if ( v24 == (v68 & 0x80C05C1F)
        && ((*(_BYTE *)(*(_QWORD *)(v12 + 40) + 31LL) & 0x20) == 0 || i[2] == i[3])
        && (!v97 || (v68 & 0x10000000) == 0) )
      {
        v32 = (_QWORD *)v99;
        *((_DWORD *)i + 16) = v68 | 0x1000;
        if ( v32 != (_QWORD *)i[2] )
        {
          if ( (int)IsSpbCheckDceSupported() >= 0 && qword_1C028DAF0 )
          {
            qword_1C028DAF0(i);
          }
          i[2] = (__int64)v32;
          ResetOrg(0LL, (struct tagDCE *)i, 0);
        }
        goto LABEL_81;
      }
LABEL_54:
      v25 = i;
    }
    v25 = 0LL;
    v27 = (char *)gpDispInfo + 24;
    v28 = (char *)*((_QWORD *)gpDispInfo + 3);
    if ( !v28 )
    {
      goto LABEL_65;
    }
    do
    {
      if ( (*((_DWORD *)v28 + 16) & 0x400002) != 2 )
      {
        goto LABEL_63;
      }
      DCOBJA::DCOBJA((DCOBJA *)v98, *((struct HOBJ__ **)v28 + 1));
      if ( v98[0] )
      {
        v29 = *((_DWORD *)v98[0] + 10);
        DCOBJA::~DCOBJA((HDC **)v98);
        if ( (v29 & 1) != 0 )
        {
          goto LABEL_63;
        }
      }
      else
      {
        DCOBJA::~DCOBJA((HDC **)v98);
      }
      if ( !*((_QWORD *)v28 + 11) )
      {
        v30 = *((_DWORD *)v28 + 16);
        if ( (v30 & 0x800) != 0 )
        {
          break;
        }
        if ( (v30 & 0x1000) == 0 )
        {
          v25 = (__int64 *)v27;
        }
      }
LABEL_63:
      v27 = v28;
      v28 = *(char **)v28;
    }
    while ( v28 );
    v31 = v28 == 0LL;
    if ( v28 )
    {
LABEL_67:
      v24 = v101;
      if ( !v31 )
      {
        v25 = (__int64 *)v27;
      }
      v32 = (_QWORD *)v99;
      i = (__int64 *)*v25;
      goto LABEL_70;
    }
LABEL_65:
    if ( v25 )
    {
      v31 = v28 == 0LL;
      goto LABEL_67;
    }
    if ( CreateCacheDC(v99, a3 & 0x4000 | 0x802, 0LL) )
    {
      v24 = v101;
      continue;
    }
    break;
  }
LABEL_278:
  GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
  return 0LL;
}
