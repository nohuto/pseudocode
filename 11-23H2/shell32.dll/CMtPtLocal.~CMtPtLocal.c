/*
 * XREFs of ??1CMtPtLocal@@EEAA@XZ
 * Callers:
 *     ??_GCMtPtLocal@@EEAAPEAXI@Z
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ
 */

void __fastcall CMtPtLocal::~CMtPtLocal(CMtPtLocal *this)
{
  CVolume *v2; // rcx
  __int64 v3; // rax

  *(_QWORD *)this = &CMtPtLocal::`vftable';
  v2 = (CVolume *)*((_QWORD *)this + 72);
  if ( v2 )
  {
    CVolume::Release(v2);
  }
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  --*(_DWORD *)(v3 + 1456);
  *(_QWORD *)this = &CMountPoint::`vftable';
}
