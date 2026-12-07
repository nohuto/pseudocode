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
  bool v9; // zf
  __int64 v10; // rbx
  HPALETTE v11; // rsi
  __int64 v13; // r15
  __int64 CurrentProcessWin32Process; // rax
  struct Gre::Base::SESSION_GLOBALS *v15[7]; // [rsp+20h] [rbp-38h] BYREF
  struct _BASEOBJECT *v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v6 = *(_QWORD **)(SGDGetSessionState(a1) + 24);
  v7 = (_ERESOURCE *)v6[5];
  if ( v7 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v7);
  }
  v8 = HmgShareLockCheck(a2, 8);
  v9 = *(_QWORD *)a1 == 0LL;
  v10 = (__int64)v8;
  v16 = v8;
  if ( v9 || !v8 || (*((_DWORD *)v8 + 6) & 0x100) == 0 )
  {
    goto LABEL_24;
  }
  if ( !a3 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v6[480] = CurrentProcessWin32Process;
    v6[479] = a2;
  }
  v11 = *(HPALETTE *)(*(_QWORD *)a1 + 80LL);
  if ( v11 != (HPALETTE)a2 )
  {
    v17 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
    if ( XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v16) )
    {
      goto LABEL_17;
    }
    v13 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( *(_QWORD *)(v10 + 48) == v13 )
    {
      goto LABEL_17;
    }
    if ( !*(_DWORD *)(v10 + 56) )
    {
      XEPALOBJ::vMakeNoXlate((XEPALOBJ *)&v16);
      *(_QWORD *)(v10 + 48) = v13;
LABEL_17:
      MLOCKFAST::MLOCKFAST((MLOCKFAST *)v15);
      XEPALOBJ::vRemoveFromList((XEPALOBJ *)&v17, a1);
      *(_QWORD *)(*(_QWORD *)a1 + 80LL) = a2;
      *(_QWORD *)(*(_QWORD *)a1 + 88LL) = v10;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0xFu;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 496LL) && !XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v16) )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 176LL) = a2;
      }
      XEPALOBJ::vAddToList((XEPALOBJ *)&v16, (HDC **)a1);
      MLOCKFAST::~MLOCKFAST(v15);
      goto LABEL_8;
    }
LABEL_24:
    v11 = 0LL;
  }
LABEL_8:
  if ( v10 )
  {
    HmgDecrementShareReferenceCountEx(v10, 0LL);
  }
  if ( v7 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", (__int64)v7);
    ExReleaseResourceAndLeaveCriticalRegion(v7);
    PsLeavePriorityRegion();
  }
  return v11;
}
