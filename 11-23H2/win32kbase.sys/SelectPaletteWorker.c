/*
 * XREFs of ?SelectPaletteWorker@@YAPEAUHPALETTE__@@PEAVXDCOBJ@@PEAU1@H@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     GreSelectPalette
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?vAddToList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vMakeNoXlate@XEPALOBJ@@QEAAXXZ
 *     ?vRemoveFromList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheck
 */

HPALETTE __fastcall SelectPaletteWorker(struct XDCOBJ *a1, struct HOBJ__ *a2, int a3)
{
  _QWORD *v6; // rsi
  _ERESOURCE *v7; // rdi
  struct _BASEOBJECT *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  bool v12; // zf
  __int64 v13; // rbx
  struct HOBJ__ *v14; // rsi
  __int64 v15; // rcx
  __int64 v17; // r15
  __int64 CurrentProcessWin32Process; // rax
  struct Gre::Base::SESSION_GLOBALS *v19[7]; // [rsp+20h] [rbp-38h] BYREF
  struct _BASEOBJECT *v20; // [rsp+60h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+20h] BYREF

  v6 = *(_QWORD **)(SGDGetSessionState() + 24);
  v7 = (_ERESOURCE *)v6[5];
  if ( v7 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v7);
  }
  v8 = HmgShareLockCheck(a2, 8);
  v12 = *(_QWORD *)a1 == 0LL;
  v13 = (__int64)v8;
  v20 = v8;
  if ( v12 || !v8 || (*((_DWORD *)v8 + 6) & 0x100) == 0 )
  {
    goto LABEL_24;
  }
  if ( !a3 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v6[480] = CurrentProcessWin32Process;
    v6[479] = a2;
  }
  v14 = *(struct HOBJ__ **)(*(_QWORD *)a1 + 80LL);
  if ( v14 != a2 )
  {
    v21 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
    if ( XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v20) )
    {
      goto LABEL_17;
    }
    v17 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( *(_QWORD *)(v13 + 48) == v17 )
    {
      goto LABEL_17;
    }
    if ( !*(_DWORD *)(v13 + 56) )
    {
      XEPALOBJ::vMakeNoXlate((XEPALOBJ *)&v20);
      *(_QWORD *)(v13 + 48) = v17;
LABEL_17:
      MLOCKFAST::MLOCKFAST((MLOCKFAST *)v19);
      XEPALOBJ::vRemoveFromList((XEPALOBJ *)&v21, a1);
      *(_QWORD *)(*(_QWORD *)a1 + 80LL) = a2;
      *(_QWORD *)(*(_QWORD *)a1 + 88LL) = v13;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0xFu;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 496LL) && !XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v20) )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 176LL) = a2;
      }
      XEPALOBJ::vAddToList((XEPALOBJ *)&v20, (HDC **)a1);
      MLOCKFAST::~MLOCKFAST(v19);
      goto LABEL_8;
    }
LABEL_24:
    v14 = 0LL;
  }
LABEL_8:
  if ( v13 )
  {
    HmgDecrementShareReferenceCountEx(v13, 0LL);
  }
  if ( v7 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", (__int64)v7);
    ExReleaseResourceAndLeaveCriticalRegion(v7);
    PsLeavePriorityRegion(v15);
  }
  return (HPALETTE)v14;
}
