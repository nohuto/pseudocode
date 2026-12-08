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
  unsigned int v5; // esi
  __int64 v6; // r15
  __int64 v7; // r10
  unsigned int v8; // ebx
  unsigned int v9; // r12d
  unsigned int v10; // edx
  __int64 v11; // r10
  __int64 v12; // r8
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  _ERESOURCE *v17; // rdi
  _DWORD *v18; // rdi
  int v19; // esi
  int v20; // eax
  _DWORD *v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r13
  unsigned int v25; // edi
  __int64 v26; // rsi
  unsigned int v27; // r15d
  __int64 v28; // r9
  unsigned int v29; // eax
  __int64 v30; // r14
  bool v31; // cc
  PVOID v32; // rdx
  __int64 v33; // rdi
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v35; // rsi
  __int64 ProcessWow64Process; // rax
  int v37; // ecx
  unsigned __int64 v38; // rdi
  int v39; // esi
  __int64 v40; // rdi
  __int64 v41; // rcx
  __int64 v42; // [rsp+40h] [rbp-59h]
  __int64 v43; // [rsp+50h] [rbp-49h] BYREF
  int v44; // [rsp+58h] [rbp-41h]
  struct OBJECT *v45; // [rsp+70h] [rbp-29h]
  PVOID Entry[8]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v47; // [rsp+100h] [rbp+67h] BYREF
  _ERESOURCE *v48; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned int v49; // [rsp+110h] [rbp+77h]
  PVOID v50; // [rsp+118h] [rbp+7Fh]

  if ( ((unsigned int)a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v3 = (unsigned int)a1 >> 16;
  v4 = BYTE2(a1) & 0x1F;
  v5 = (unsigned __int16)a1 | ((unsigned int)a1 >> 8) & 0xFF0000;
  v6 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 8008LL);
  if ( v5 >= 0x10000 )
  {
    if ( *(_DWORD *)v6 > 0x10000u )
    {
      if ( *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                  *(GdiHandleEntryDirectory **)(v6 + 16),
                                  (unsigned __int16)v5,
                                  1)
           + 13) == HIWORD(v5) )
      {
        v5 = (unsigned __int16)v5;
      }
    }
    else
    {
      v5 = (unsigned __int16)v5;
    }
  }
  v7 = *(_QWORD *)(v6 + 16);
  v8 = 0;
  v9 = 1;
  v10 = *(_DWORD *)(v7 + 2056);
  if ( v5 < v10 + ((*(unsigned __int16 *)(v7 + 2) + 0xFFFF) << 16) )
  {
    if ( v5 >= v10 )
    {
      v11 = *(_QWORD *)(v7 + 8LL * (((v5 - v10) >> 16) + 1) + 8);
      v5 += -65536 * ((v5 - v10) >> 16) - v10;
    }
    else
    {
      v11 = *(_QWORD *)(v7 + 8);
    }
    v12 = 0LL;
    if ( v5 < *(_DWORD *)(v11 + 20)
      && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v11 + 24) + 8 * ((unsigned __int64)v5 >> 8))
                   + 16LL * (unsigned __int8)v5
                   + 8) )
    {
      v12 = *(_QWORD *)v11 + 24LL * v5;
    }
    if ( v12
      && *(unsigned __int8 *)(v12 + 14) == v4
      && *(_WORD *)(v12 + 12) == (_WORD)v3
      && (*(_DWORD *)(v12 + 8) & 0xFFFFFFFE) == 0 )
    {
      LOBYTE(v8) = a1 != 0LL;
      return v8;
    }
  }
  if ( v4 == 5 )
  {
    v40 = *(_QWORD *)(SGDGetSessionState() + 24);
    v41 = *(_QWORD *)(v40 + 80);
    if ( v41 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v41);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v40 + 80));
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)&v43);
    v45 = 0LL;
    v45 = HmgShareLockCheckIgnoreStockBit(a1, 5);
    if ( v45 )
    {
      v8 = SURFREF::bDeleteSurface((SURFREF *)&v43);
    }
    SURFREF::~SURFREF((SURFREF *)&v43);
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v47);
    return v8;
  }
  v13 = v4 - 1;
  if ( !v13 )
  {
    return GrepDeleteDC(a1, 0);
  }
  v14 = v13 - 3;
  if ( !v14 )
  {
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)Entry, a1, 0, 0);
    if ( !Entry[0] || *((_DWORD *)Entry[0] + 19) )
    {
LABEL_89:
      v9 = 0;
LABEL_90:
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)Entry);
      return v9;
    }
    v18 = 0LL;
    HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v43);
    if ( !v44 )
    {
      v19 = *(_DWORD *)Entry[0];
      HANDLELOCK::vLockHandle(
        (HANDLELOCK *)&v43,
        (unsigned __int16)*(_DWORD *)Entry[0] | (*(_DWORD *)Entry[0] >> 8) & 0xFF0000,
        1,
        0,
        0);
      v20 = v44;
      if ( !v44 )
      {
        goto LABEL_86;
      }
      if ( *(_BYTE *)(v43 + 14) != 4 || *(_WORD *)(v43 + 12) != HIWORD(v19) )
      {
        HANDLELOCK::vUnlock((HANDLELOCK *)&v43);
        v20 = v44;
      }
      if ( !v20 )
      {
LABEL_86:
        if ( (unsigned int)RGNOBJAPI::bDeleteHandle((struct HOBJ__ **)Entry) )
        {
          REGION::vDeleteREGION((unsigned __int64)Entry[0]);
          Entry[0] = 0LL;
          if ( v18 )
          {
            HmgFreeObjectAttr((__int64)v18);
            RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)Entry);
            return 1LL;
          }
          goto LABEL_90;
        }
        goto LABEL_89;
      }
    }
    v21 = Entry[0];
    v50 = Entry[0];
    v22 = *(_QWORD *)(SGDGetSessionState() + 24);
    v24 = *(_QWORD *)(v22 + 8008);
    v25 = (unsigned __int16)*v21 | (*v21 >> 8) & 0xFF0000;
    if ( v25 >= 0x10000 )
    {
      if ( *(_DWORD *)v24 > 0x10000u )
      {
        v22 = *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                     *(GdiHandleEntryDirectory **)(v24 + 16),
                                     (unsigned __int16)v25,
                                     1)
              + 13);
        if ( (_DWORD)v22 == HIWORD(v25) )
        {
          v25 = (unsigned __int16)v25;
        }
      }
      else
      {
        v25 = (unsigned __int16)v25;
      }
    }
    v26 = *(_QWORD *)(v24 + 16);
    v27 = *(_DWORD *)(v26 + 2056);
    v49 = v27 + ((*(unsigned __int16 *)(v26 + 2) + 0xFFFF) << 16);
    if ( v25 >= v49 )
    {
      v30 = 0LL;
    }
    else
    {
      if ( v25 >= v27 )
      {
        v22 = ((v25 - v27) >> 16) + 1;
        v28 = *(_QWORD *)(v26 + 8 * v22 + 8);
        v29 = v25 + -65536 * ((v25 - v27) >> 16) - v27;
      }
      else
      {
        v28 = *(_QWORD *)(v26 + 8);
        v29 = v25;
      }
      v30 = 0LL;
      v23 = v29;
      if ( v29 < *(_DWORD *)(v28 + 20) )
      {
        v22 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v28 + 24) + 8 * ((unsigned __int64)v29 >> 8))
                        + 16LL * (unsigned __int8)v29
                        + 8);
        if ( v22 )
        {
          v22 = 3LL * v29;
          v30 = *(_QWORD *)v28 + 24LL * v29;
        }
      }
    }
    if ( v25 >= 0x10000 )
    {
      v31 = *(_DWORD *)v24 <= 0x10000u;
      LODWORD(v48) = (unsigned __int16)v25;
      if ( v31 )
      {
        v25 = (unsigned __int16)v25;
      }
      else
      {
        v22 = *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                     (GdiHandleEntryDirectory *)v26,
                                     (unsigned __int16)v25,
                                     1)
              + 13);
        if ( (_DWORD)v22 == HIWORD(v25) )
        {
          v25 = (unsigned int)v48;
        }
      }
    }
    if ( v25 >= v49
      || (v25 >= v27
        ? (v22 = ((v25 - v27) >> 16) + 1, v23 = *(_QWORD *)(v26 + 8 * v22 + 8),
                                          v25 += -65536 * ((v25 - v27) >> 16) - v27)
        : (v23 = *(_QWORD *)(v26 + 8)),
          v25 >= *(_DWORD *)(v23 + 20)) )
    {
      v32 = 0LL;
    }
    else
    {
      v22 = 2LL * (unsigned __int8)v25;
      v32 = *(PVOID *)(*(_QWORD *)(**(_QWORD **)(v23 + 24) + 8 * ((unsigned __int64)v25 >> 8))
                     + 16LL * (unsigned __int8)v25
                     + 8);
    }
    if ( v32 != v50 )
    {
      v30 = 0LL;
    }
    v33 = *(_QWORD *)(v30 + 16);
    if ( v33 )
    {
      CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process(v22, v32, v23);
      v35 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
      {
        ProcessWow64Process = PsGetProcessWow64Process(*CurrentProcessWin32Process);
        v37 = *((_DWORD *)v35 + 73);
        if ( ProcessWow64Process )
        {
          v38 = (unsigned int)__ROR4__(v33, 32 - (v37 & 0x1F));
        }
        else
        {
          v38 = __ROR8__(v33, 64 - (v37 & 0x3Fu));
        }
        v18 = (_DWORD *)(*((unsigned int *)v35 + 73) ^ v38);
        if ( v18 )
        {
          v39 = bPEBCacheHandle(2, v18, (_DWORD *)v30, (HANDLELOCK *)&v43, (__int64)Entry);
          if ( v39 )
          {
            goto LABEL_83;
          }
          goto LABEL_82;
        }
LABEL_81:
        v39 = 0;
LABEL_82:
        HANDLELOCK::vUnlock((HANDLELOCK *)&v43);
LABEL_83:
        if ( v44 )
        {
          HANDLELOCK::vUnlock((HANDLELOCK *)&v43);
        }
        if ( v39 )
        {
          goto LABEL_90;
        }
        goto LABEL_86;
      }
      LODWORD(v42) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v42);
    }
    v18 = 0LL;
    goto LABEL_81;
  }
  v15 = v14 - 4;
  if ( !v15 )
  {
    v17 = *(_ERESOURCE **)(*(_QWORD *)(SGDGetSessionState() + 24) + 40LL);
    v48 = v17;
    if ( v17 )
    {
      PsEnterPriorityRegion();
      ExEnterCriticalRegionAndAcquireResourceExclusive(v17);
    }
    EPALOBJ::EPALOBJ((EPALOBJ *)&v47, a1);
    if ( v47 && (*(_DWORD *)(v47 + 24) & 0x1000000) == 0 )
    {
      v8 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v47, 0);
    }
    EPALOBJ::~EPALOBJ((EPALOBJ *)&v47);
    SEMOBJ::vUnlock((SEMOBJ *)&v48);
    return v8;
  }
  v16 = v15 - 2;
  if ( !v16 )
  {
    return (__int64)bDeleteFont();
  }
  if ( v16 == 6 )
  {
    return bDeleteBrush(a1, 0, 0);
  }
  return 0LL;
}
