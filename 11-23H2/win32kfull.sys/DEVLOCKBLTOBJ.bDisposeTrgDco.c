/*
 * XREFs of ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXH@Z
 *     NtGdiBitBltInternal
 * Callees:
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 *     ?vClearRenderState@DEVLOCKBLTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 */

__int64 __fastcall DEVLOCKBLTOBJ::bDisposeTrgDco(DEVLOCKBLTOBJ *this)
{
  char *v1; // rbx
  __int64 v3; // r8
  __int64 v4; // rdx
  DC *v5; // rax
  __int64 v6; // rdi
  bool v7; // al
  __int64 v8; // rdx
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 120;
  v3 = *((_QWORD *)this + 15);
  if ( v3 && *((_BYTE *)this + 185) )
  {
    v4 = *(_QWORD *)(v3 + 48);
    if ( (*((_DWORD *)this + 28) & 0x10) != 0 )
    {
      *(_DWORD *)(v3 + 36) &= ~0x4000u;
      DC::pSurface(*(DC **)v1, *(struct SURFACE **)(v4 + 2528));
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
      v5 = *(DC **)v1;
      v10 = 0;
      v6 = *(_QWORD *)v5;
      v7 = IsGlobalsOptimizationFeatureEnabled();
      v8 = *((unsigned int *)v1 + 6);
      if ( v7 )
      {
        HmgDecrementExclusiveReferenceCountExFastOpt(
          *((_QWORD *)v1 + 2),
          *(_QWORD *)v1,
          (unsigned int)v8,
          (__int64)&v10);
      }
      else
      {
        HmgDecrementExclusiveReferenceCountEx(*(_QWORD *)v1, v8, (__int64)&v10);
      }
      if ( v10 )
      {
        GrepDeleteDC(v6, 0x2000000LL);
      }
    }
    *(_QWORD *)v1 = 0LL;
  }
  return 1LL;
}
