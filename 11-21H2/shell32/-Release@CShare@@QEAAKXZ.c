/*
 * XREFs of ?Release@CShare@@QEAAKXZ @ 0x180519A40
 * Callers:
 *     ??$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z @ 0x180519100 (--$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z.c)
 *     ??1CMtPtRemote@@EEAA@XZ @ 0x180519250 (--1CMtPtRemote@@EEAA@XZ.c)
 *     ??1GFAGVICALL@@QEAA@XZ @ 0x1805192F4 (--1GFAGVICALL@@QEAA@XZ.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x180519FAC (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CShare@@AEAA@XZ @ 0x1805192A0 (--1CShare@@AEAA@XZ.c)
 */

__int64 __fastcall CShare::Release(CShare *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 46);
  if ( !v2 && this )
  {
    CShare::~CShare((HLOCAL *)this);
    operator delete(this);
  }
  return v2;
}
