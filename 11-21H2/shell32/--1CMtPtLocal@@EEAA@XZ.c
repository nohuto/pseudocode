/*
 * XREFs of ??1CMtPtLocal@@EEAA@XZ @ 0x1803BFC30
 * Callers:
 *     ??_GCMtPtLocal@@EEAAPEAXI@Z @ 0x1803BFEA0 (--_GCMtPtLocal@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ @ 0x1803C2EFC (-Release@CVolume@@QEAAKXZ.c)
 */

void __fastcall CMtPtLocal::~CMtPtLocal(CMtPtLocal *this)
{
  CVolume *v2; // rcx
  __int64 v3; // rax

  *(_QWORD *)this = &CMtPtLocal::`vftable';
  v2 = (CVolume *)*((_QWORD *)this + 72);
  if ( v2 )
    CVolume::Release(v2);
  v3 = Global_WindowsStorage_Untyped_MountPoint();
  --*(_DWORD *)(v3 + 1456);
  *(_QWORD *)this = &CMountPoint::`vftable';
}
