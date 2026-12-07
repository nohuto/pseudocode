/*
 * XREFs of ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXH@Z
 *     NtGdiBitBltInternal
 * Callees:
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 *     ?vClearRenderState@DEVLOCKBLTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 */

__int64 __fastcall DEVLOCKBLTOBJ::bDisposeSrcDco(DEVLOCKBLTOBJ *this)
{
  char *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 CurrentProcess; // rax
  DC *v8; // rax
  __int64 v9; // rbx
  bool v10; // al
  __int64 v11; // rdx
  int v13; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 192;
  v3 = *((_QWORD *)this + 24);
  if ( v3 && v1[65] )
  {
    v4 = *(_QWORD *)(v3 + 48);
    if ( (*((_DWORD *)this + 28) & 0x20) != 0 )
    {
      *(_DWORD *)(v3 + 36) &= ~0x4000u;
      DC::pSurface(*(DC **)v1, *(struct SURFACE **)(v4 + 2528));
    }
    v5 = *((_QWORD *)this + 33);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 72);
      CurrentProcess = PsGetCurrentProcess(v3, v4);
      MmUnmapViewOfSection(CurrentProcess, v6);
    }
    DEVLOCKBLTOBJ::vClearRenderState(this, (DC **)v1);
    if ( *(_QWORD *)v1 && v1[64] )
    {
      *(_DWORD *)(*(_QWORD *)v1 + 40LL) &= ~2u;
      v1[64] = 0;
    }
    if ( *(_QWORD *)v1 )
    {
      if ( *((_DWORD *)v1 + 2) && (*(_DWORD *)(*(_QWORD *)v1 + 44LL) & 2) != 0 )
      {
        XDCOBJ::RestoreAttributesHelper((XDCOBJ *)v1);
        *(_DWORD *)(*(_QWORD *)v1 + 44LL) &= ~2u;
        *((_DWORD *)v1 + 2) = 0;
      }
      v8 = *(DC **)v1;
      v13 = 0;
      v9 = *(_QWORD *)v8;
      v10 = IsGlobalsOptimizationFeatureEnabled();
      v11 = *((unsigned int *)v1 + 6);
      if ( v10 )
      {
        HmgDecrementExclusiveReferenceCountExFastOpt(
          *((_QWORD *)v1 + 2),
          *(_QWORD *)v1,
          (unsigned int)v11,
          (__int64)&v13);
      }
      else
      {
        HmgDecrementExclusiveReferenceCountEx(*(_QWORD *)v1, v11, (__int64)&v13);
      }
      if ( v13 )
      {
        GrepDeleteDC(v9, 0x2000000LL);
      }
    }
    *(_QWORD *)v1 = 0LL;
  }
  return 1LL;
}
