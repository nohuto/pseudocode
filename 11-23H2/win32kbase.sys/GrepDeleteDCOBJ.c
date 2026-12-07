/*
 * XREFs of ?GrepDeleteDCOBJ@@YAHAEAVXDCOBJ@@KPEAH@Z
 * Callers:
 *     ??1DCMEMOBJ@@QEAA@XZ
 *     GrepDeleteDC
 * Callees:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?HmgQueryRemoveAttempted@@YAHPEAUHOBJ__@@E@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     EngSetLastError
 */

__int64 __fastcall GrepDeleteDCOBJ(struct XDCOBJ *this, unsigned int a2, int *a3)
{
  int v3; // esi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int v7; // eax

  v3 = 0;
  v5 = *(_QWORD *)this;
  v6 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v6 = *(_DWORD *)(v5 + 36) & 0x3C00000;
  }
  else
  {
    *(_DWORD *)(v5 + 36) |= a2 & 0x3C00000;
  }
  v7 = *(_DWORD *)(*(_QWORD *)this + 36LL);
  if ( (v7 & 8) != 0 )
  {
    if ( (v6 & 0x400000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)this + 36LL) = v7 & 0xFFFFFFF7;
    }
    else
    {
      v3 = 1;
    }
  }
  *a3 = v3;
  if ( (v6 & 0x2000000) == 0 || (unsigned int)HmgQueryRemoveAttempted(**(struct HOBJ__ ***)this) )
  {
    if ( v3 )
    {
      XDCOBJ::bCleanDC(this, HIBYTE(v6) & 1);
    }
    else
    {
      XDCOBJ::vDelete((GdiHandleEntryDirectory ****)this, v6);
    }
    return 1LL;
  }
  else
  {
    EngSetLastError(0x139Fu);
    return 0LL;
  }
}
