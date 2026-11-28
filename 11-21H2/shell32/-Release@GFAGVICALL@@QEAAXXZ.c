/*
 * XREFs of ?Release@GFAGVICALL@@QEAAXXZ @ 0x180519A88
 * Callers:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x18051A5C4 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 *     ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z @ 0x18051A720 (-_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1GFAGVICALL@@QEAA@XZ @ 0x1805192F4 (--1GFAGVICALL@@QEAA@XZ.c)
 */

void __fastcall GFAGVICALL::Release(GFAGVICALL *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF) == 1 )
  {
    if ( this )
    {
      GFAGVICALL::~GFAGVICALL(this);
      operator delete(this);
    }
  }
}
