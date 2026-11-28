/*
 * XREFs of ?Release@CShare@@QEAAKXZ @ 0x1805B2120
 * Callers:
 *     ??$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z @ 0x1805B15A0 (--$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z.c)
 *     ??1CMtPtRemote@@EEAA@XZ @ 0x1805B16F0 (--1CMtPtRemote@@EEAA@XZ.c)
 *     ??1GFAGVICALL@@QEAA@XZ @ 0x1805B1794 (--1GFAGVICALL@@QEAA@XZ.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x1805B272C (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CShare@@AEAA@XZ @ 0x1805B1740 (--1CShare@@AEAA@XZ.c)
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
