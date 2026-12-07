/*
 * XREFs of bDeleteBrush
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     GreDeleteObject
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0HANDLELOCK@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?bPEBCacheHandle@@YAHW4_HANDLECACHETYPE@@PEAT_OBJECTATTR@@PEAU_ENTRY@@PEAVHANDLELOCK@@PEAPEAU_BASEOBJECT@@@Z
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     bDeleteSurface
 *     HmgFreeObjectAttr
 *     HmgRemoveObject
 *     Win32FreePool
 */

__int64 __fastcall bDeleteBrush(struct HOBJ__ *a1, int a2, int a3)
{
  struct OBJECT *v5; // rbx
  unsigned int v6; // esi
  int v7; // r14d
  __int64 v8; // r15
  __int64 v9; // r15
  _DWORD *v10; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rsi
  __int64 ProcessWow64Process; // rax
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // ecx
  int v17; // edx
  struct OBJECT *v18; // rax
  int v19; // eax
  char *v20; // rcx
  struct HOBJ__ *v21; // rcx
  int v22; // r8d
  void *v23; // rcx
  int v24; // r8d
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v25; // rdx
  __int64 v27; // [rsp+40h] [rbp-C8h]
  struct OBJECT *v28; // [rsp+78h] [rbp-90h]
  _DWORD *v29; // [rsp+80h] [rbp-88h] BYREF
  int v30; // [rsp+88h] [rbp-80h]
  _QWORD v31[13]; // [rsp+A0h] [rbp-68h] BYREF

  v5 = 0LL;
  v6 = 1;
  v7 = 1;
  v8 = 0LL;
  if ( !a2 )
  {
    HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v29);
    HANDLELOCK::bLockHobj((HANDLELOCK *)&v29, a1, 16);
    if ( !v30 )
    {
LABEL_26:
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v29);
      goto LABEL_27;
    }
    v28 = HANDLELOCK::pObj((HANDLELOCK *)&v29);
    v9 = *((_QWORD *)v29 + 2);
    if ( v9 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      v12 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      if ( v12 )
      {
        ProcessWow64Process = PsGetProcessWow64Process(*(_QWORD *)v12);
        v14 = *(unsigned int *)(v12 + 292);
        v15 = *(_DWORD *)(v12 + 292);
        if ( ProcessWow64Process )
        {
          v10 = (_DWORD *)(v14 ^ (unsigned int)__ROR4__(v9, 32 - (v15 & 0x1F)));
        }
        else
        {
          v10 = (_DWORD *)(__ROR8__(v9, 64 - (v15 & 0x3Fu)) ^ v14);
        }
LABEL_12:
        v8 = (__int64)v10;
        if ( *((_DWORD *)HANDLELOCK::pObj((HANDLELOCK *)&v29) + 2) )
        {
          **((_DWORD **)v28 + 6) = 2;
          v16 = 1;
LABEL_14:
          v7 = 0;
LABEL_23:
          if ( v16 )
          {
            HANDLELOCK::vUnlock((HANDLELOCK *)&v29);
          }
          v6 = 1;
          goto LABEL_26;
        }
        if ( v10 )
        {
          v16 = 1;
          if ( (*v10 & 1) != 0 )
          {
            goto LABEL_14;
          }
          v17 = *((_DWORD *)v28 + 10) & 0x400;
          if ( (*((_DWORD *)v28 + 10) & 0x10) != 0
            && (!v17 || ((unsigned int)a1 & 0x7F0000) != 0x500000)
            && (unsigned int)bPEBCacheHandle(v17 != 0, v10, v29, (HANDLELOCK *)&v29, 0LL) )
          {
            v7 = 0;
          }
        }
        v16 = v7;
        goto LABEL_23;
      }
      LODWORD(v27) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v27);
    }
    v10 = 0LL;
    goto LABEL_12;
  }
LABEL_27:
  if ( !v7 )
  {
    return v6;
  }
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      goto LABEL_33;
    }
    v18 = HmgRemoveObjectImpl(a1, 0, 1, 2, 16, 0LL);
  }
  else
  {
    v18 = HmgRemoveObject(a1, 0, 0, 0, 16, 0LL);
  }
  v5 = v18;
LABEL_33:
  if ( v5 )
  {
    v19 = *((_DWORD *)v5 + 10);
    if ( (v19 & 0x400) != 0 )
    {
      v20 = (char *)*((_QWORD *)v5 + 19);
      if ( v20 )
      {
        if ( (v19 & 0x4000) == 0 )
        {
          Win32FreePool(v20);
        }
      }
    }
    v21 = (struct HOBJ__ *)*((_QWORD *)v5 + 3);
    if ( v21 )
    {
      bDeleteSurface(v21);
    }
    if ( *((_DWORD *)v5 + 25) != -1 )
    {
      v22 = *((_DWORD *)v5 + 10);
      if ( v22 >= 0 )
      {
        v23 = (void *)*((_QWORD *)v5 + 15);
        v24 = v22 & 0x40000000;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23, 0xFFFFFFFF) == 1 )
        {
          RBRUSH::vFreeOrCacheRBrush(v23, v24 != 0);
        }
        *((_QWORD *)v5 + 15) = 0LL;
      }
    }
    if ( (*((_DWORD *)v5 + 10) & 0x80u) != 0 )
    {
      BRUSH::vDeleteIcmDIBs(v5);
    }
    v25 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v5 + 17);
    if ( v25 )
    {
      ReleaseReferenceCountedObjectHandle(2u, v25);
    }
    FreeBrushMemory(v5);
    if ( !a2 && v8 )
    {
      HmgFreeObjectAttr(v8);
    }
  }
  else
  {
    BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v31, a1);
    if ( !v31[0] || (*(_DWORD *)(v31[0] + 40LL) & 0x200) == 0 )
    {
      v6 = 0;
    }
    BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v31);
  }
  return v6;
}
