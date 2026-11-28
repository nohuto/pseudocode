/*
 * XREFs of ??1CMtPtRemote@@EEAA@XZ @ 0x180519250
 * Callers:
 *     ??_ECMtPtRemote@@EEAAPEAXI@Z @ 0x180519330 (--_ECMtPtRemote@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CShare@@QEAAKXZ @ 0x180519A40 (-Release@CShare@@QEAAKXZ.c)
 */

void __fastcall CMtPtRemote::~CMtPtRemote(CMtPtRemote *this)
{
  CShare *v2; // rcx
  __int64 v3; // rax

  *(_QWORD *)this = &CMtPtRemote::`vftable';
  v2 = (CShare *)*((_QWORD *)this + 72);
  if ( v2 )
    CShare::Release(v2);
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  --*(_DWORD *)(v3 + 1460);
  *(_QWORD *)this = &CMountPoint::`vftable';
}
