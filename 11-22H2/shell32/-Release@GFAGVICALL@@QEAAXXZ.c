/*
 * XREFs of ?Release@GFAGVICALL@@QEAAXXZ @ 0x1805B2168
 * Callers:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x1805B2D6C (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 *     ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z @ 0x1805B2EC0 (-_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1GFAGVICALL@@QEAA@XZ @ 0x1805B1794 (--1GFAGVICALL@@QEAA@XZ.c)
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
