/*
 * XREFs of NtGdiDeleteObjectApp
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0HANDLELOCK@@QEAA@XZ
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     ?bPEBCacheHandle@@YAHW4_HANDLECACHETYPE@@PEAT_OBJECTATTR@@PEAU_ENTRY@@PEAVHANDLELOCK@@PEAPEAU_BASEOBJECT@@@Z
 *     ?GetEntry@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     bDeleteBrush
 *     bDeleteFont
 *     EtwTraceGreLockAcquireSemaphoreShared
 *     GrepDeleteDC
 *     HmgFreeObjectAttr
 *     HmgShareLockCheckIgnoreStockBit
 */

__int64 __fastcall NtGdiDeleteObjectApp(struct HOBJ__ *a1)
{
  unsigned int v3; // r13d
  int v4; // edi
  __int64 v5; // rcx
  unsigned int v6; // esi
  __int64 v7; // r15
  __int64 v8; // r10
  unsigned int v9; // ebx
  unsigned int v10; // r12d
  unsigned int v11; // edx
  __int64 v12; // r10
  __int64 v13; // r8
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  _ERESOURCE *v18; // rdi
  _DWORD *v19; // rdi
  __int64 v20; // rcx
  int v21; // esi
  int v22; // eax
  _DWORD *v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r13
  unsigned int v27; // edi
  __int64 v28; // rsi
  unsigned int v29; // r15d
  __int64 v30; // r9
  unsigned int v31; // eax
  __int64 v32; // r14
  bool v33; // cc
  PVOID v34; // rdx
  __int64 v35; // rdi
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v37; // rsi
  __int64 ProcessWow64Process; // rax
  int v39; // ecx
  unsigned __int64 v40; // rdi
  int v41; // esi
  __int64 v42; // rdi
  __int64 v43; // [rsp+40h] [rbp-59h]
  __int64 v44; // [rsp+50h] [rbp-49h] BYREF
  int v45; // [rsp+58h] [rbp-41h]
  struct OBJECT *v46; // [rsp+70h] [rbp-29h]
  PVOID Entry[8]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v48; // [rsp+100h] [rbp+67h] BYREF
  _ERESOURCE *v49; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned int v50; // [rsp+110h] [rbp+77h]
  PVOID v51; // [rsp+118h] [rbp+7Fh]

  if ( ((unsigned int)a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v3 = (unsigned int)a1 >> 16;
  v4 = BYTE2(a1) & 0x1F;
  v5 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  v6 = (unsigned __int16)a1 | ((unsigned int)a1 >> 8) & 0xFF0000;
  v7 = *(_QWORD *)(v5 + 8008);
  if ( v6 >= 0x10000 )
  {
    if ( *(_DWORD *)v7 > 0x10000u )
    {
      v5 = *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                  *(GdiHandleEntryDirectory **)(v7 + 16),
                                  (unsigned __int16)a1,
                                  1)
           + 13);
      if ( (_DWORD)v5 == HIWORD(v6) )
      {
        v6 = (unsigned __int16)a1;
      }
    }
    else
    {
      v6 = (unsigned __int16)a1;
    }
  }
  v8 = *(_QWORD *)(v7 + 16);
  v9 = 0;
  v10 = 1;
  v11 = *(_DWORD *)(v8 + 2056);
  if ( v6 < v11 + ((*(unsigned __int16 *)(v8 + 2) + 0xFFFF) << 16) )
  {
    if ( v6 >= v11 )
    {
      v5 = ((v6 - v11) >> 16) + 1;
      v12 = *(_QWORD *)(v8 + 8 * v5 + 8);
      v6 += -65536 * ((v6 - v11) >> 16) - v11;
    }
    else
    {
      v12 = *(_QWORD *)(v8 + 8);
    }
    v13 = 0LL;
    if ( v6 < *(_DWORD *)(v12 + 20) )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v12 + 24) + 8 * ((unsigned __int64)v6 >> 8))
                     + 16LL * (unsigned __int8)v6
                     + 8);
      if ( v5 )
      {
        v5 = 3LL * v6;
        v13 = *(_QWORD *)v12 + 24LL * v6;
      }
    }
    if ( v13 )
    {
      v5 = *(unsigned __int8 *)(v13 + 14);
      if ( (_DWORD)v5 == v4 && *(_WORD *)(v13 + 12) == (_WORD)v3 && (*(_DWORD *)(v13 + 8) & 0xFFFFFFFE) == 0 )
      {
        LOBYTE(v9) = a1 != 0LL;
        return v9;
      }
    }
  }
  if ( v4 == 5 )
  {
    v42 = *(_QWORD *)(SGDGetSessionState(v5) + 24);
    if ( *(_QWORD *)(v42 + 80) )
    {
      ExEnterPriorityRegionAndAcquireResourceShared();
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v42 + 80));
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)&v44);
    v46 = 0LL;
    v46 = HmgShareLockCheckIgnoreStockBit(a1, 5);
    if ( v46 )
    {
      v9 = SURFREF::bDeleteSurface((SURFREF *)&v44);
    }
    SURFREF::~SURFREF((SURFREF *)&v44);
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v48);
    return v9;
  }
  v14 = v4 - 1;
  if ( !v14 )
  {
    return GrepDeleteDC(a1, 0);
  }
  v15 = v14 - 3;
  if ( !v15 )
  {
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)Entry, a1, 0, 0);
    if ( !Entry[0] || *((_DWORD *)Entry[0] + 19) )
    {
LABEL_89:
      v10 = 0;
LABEL_90:
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)Entry);
      return v10;
    }
    v19 = 0LL;
    HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v44);
    if ( !v45 )
    {
      v21 = *(_DWORD *)Entry[0];
      HANDLELOCK::vLockHandle(
        (HANDLELOCK *)&v44,
        (unsigned __int16)*(_DWORD *)Entry[0] | (*(_DWORD *)Entry[0] >> 8) & 0xFF0000,
        1,
        0,
        0);
      v22 = v45;
      if ( !v45 )
      {
        goto LABEL_86;
      }
      v20 = v44;
      if ( *(_BYTE *)(v44 + 14) != 4 || *(_WORD *)(v44 + 12) != HIWORD(v21) )
      {
        HANDLELOCK::vUnlock((HANDLELOCK *)&v44);
        v22 = v45;
      }
      if ( !v22 )
      {
LABEL_86:
        if ( (unsigned int)RGNOBJAPI::bDeleteHandle((struct HOBJ__ **)Entry) )
        {
          REGION::vDeleteREGION((unsigned __int64)Entry[0]);
          Entry[0] = 0LL;
          if ( v19 )
          {
            HmgFreeObjectAttr((__int64)v19);
            RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)Entry);
            return 1LL;
          }
          goto LABEL_90;
        }
        goto LABEL_89;
      }
    }
    v23 = Entry[0];
    v51 = Entry[0];
    v24 = *(_QWORD *)(SGDGetSessionState(v20) + 24);
    v26 = *(_QWORD *)(v24 + 8008);
    v27 = (unsigned __int16)*v23 | (*v23 >> 8) & 0xFF0000;
    if ( v27 >= 0x10000 )
    {
      if ( *(_DWORD *)v26 > 0x10000u )
      {
        v24 = *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                     *(GdiHandleEntryDirectory **)(v26 + 16),
                                     (unsigned __int16)v27,
                                     1)
              + 13);
        if ( (_DWORD)v24 == HIWORD(v27) )
        {
          v27 = (unsigned __int16)v27;
        }
      }
      else
      {
        v27 = (unsigned __int16)v27;
      }
    }
    v28 = *(_QWORD *)(v26 + 16);
    v29 = *(_DWORD *)(v28 + 2056);
    v50 = v29 + ((*(unsigned __int16 *)(v28 + 2) + 0xFFFF) << 16);
    if ( v27 >= v50 )
    {
      v32 = 0LL;
    }
    else
    {
      if ( v27 >= v29 )
      {
        v24 = ((v27 - v29) >> 16) + 1;
        v30 = *(_QWORD *)(v28 + 8 * v24 + 8);
        v31 = v27 + -65536 * ((v27 - v29) >> 16) - v29;
      }
      else
      {
        v30 = *(_QWORD *)(v28 + 8);
        v31 = v27;
      }
      v32 = 0LL;
      v25 = v31;
      if ( v31 < *(_DWORD *)(v30 + 20) )
      {
        v24 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v30 + 24) + 8 * ((unsigned __int64)v31 >> 8))
                        + 16LL * (unsigned __int8)v31
                        + 8);
        if ( v24 )
        {
          v24 = 3LL * v31;
          v32 = *(_QWORD *)v30 + 24LL * v31;
        }
      }
    }
    if ( v27 >= 0x10000 )
    {
      v33 = *(_DWORD *)v26 <= 0x10000u;
      LODWORD(v49) = (unsigned __int16)v27;
      if ( v33 )
      {
        v27 = (unsigned __int16)v27;
      }
      else
      {
        v24 = *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                     (GdiHandleEntryDirectory *)v28,
                                     (unsigned __int16)v27,
                                     1)
              + 13);
        if ( (_DWORD)v24 == HIWORD(v27) )
        {
          v27 = (unsigned int)v49;
        }
      }
    }
    if ( v27 >= v50
      || (v27 >= v29
        ? (v24 = ((v27 - v29) >> 16) + 1, v25 = *(_QWORD *)(v28 + 8 * v24 + 8),
                                          v27 += -65536 * ((v27 - v29) >> 16) - v29)
        : (v25 = *(_QWORD *)(v28 + 8)),
          v27 >= *(_DWORD *)(v25 + 20)) )
    {
      v34 = 0LL;
    }
    else
    {
      v24 = 2LL * (unsigned __int8)v27;
      v34 = *(PVOID *)(*(_QWORD *)(**(_QWORD **)(v25 + 24) + 8 * ((unsigned __int64)v27 >> 8))
                     + 16LL * (unsigned __int8)v27
                     + 8);
    }
    if ( v34 != v51 )
    {
      v32 = 0LL;
    }
    v35 = *(_QWORD *)(v32 + 16);
    if ( v35 )
    {
      CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process(v24, v34, v25);
      v37 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
      {
        ProcessWow64Process = PsGetProcessWow64Process(*CurrentProcessWin32Process);
        v39 = *((_DWORD *)v37 + 73);
        if ( ProcessWow64Process )
        {
          v40 = (unsigned int)__ROR4__(v35, 32 - (v39 & 0x1F));
        }
        else
        {
          v40 = __ROR8__(v35, 64 - (v39 & 0x3Fu));
        }
        v19 = (_DWORD *)(*((unsigned int *)v37 + 73) ^ v40);
        if ( v19 )
        {
          v41 = bPEBCacheHandle(2, v19, (_DWORD *)v32, (HANDLELOCK *)&v44, (__int64)Entry);
          if ( v41 )
          {
            goto LABEL_83;
          }
          goto LABEL_82;
        }
LABEL_81:
        v41 = 0;
LABEL_82:
        HANDLELOCK::vUnlock((HANDLELOCK *)&v44);
LABEL_83:
        if ( v45 )
        {
          HANDLELOCK::vUnlock((HANDLELOCK *)&v44);
        }
        if ( v41 )
        {
          goto LABEL_90;
        }
        goto LABEL_86;
      }
      LODWORD(v43) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v43);
    }
    v19 = 0LL;
    goto LABEL_81;
  }
  v16 = v15 - 4;
  if ( !v16 )
  {
    v18 = *(_ERESOURCE **)(*(_QWORD *)(SGDGetSessionState(v5) + 24) + 40LL);
    v49 = v18;
    if ( v18 )
    {
      PsEnterPriorityRegion();
      ExEnterCriticalRegionAndAcquireResourceExclusive(v18);
    }
    EPALOBJ::EPALOBJ((EPALOBJ *)&v48, a1);
    if ( v48 && (*(_DWORD *)(v48 + 24) & 0x1000000) == 0 )
    {
      v9 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v48, 0);
    }
    EPALOBJ::~EPALOBJ((EPALOBJ *)&v48);
    SEMOBJ::vUnlock((SEMOBJ *)&v49);
    return v9;
  }
  v17 = v16 - 2;
  if ( !v17 )
  {
    return (__int64)bDeleteFont((__int64)a1, 0LL);
  }
  if ( v17 == 6 )
  {
    return bDeleteBrush(a1, 0, 0);
  }
  return 0LL;
}
