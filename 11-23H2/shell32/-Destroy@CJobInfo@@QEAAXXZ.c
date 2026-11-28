/*
 * XREFs of ?Destroy@CJobInfo@@QEAAXXZ @ 0x18059CAA4
 * Callers:
 *     ??1CEnumJobInfo@@UEAA@XZ @ 0x18059C380 (--1CEnumJobInfo@@UEAA@XZ.c)
 *     ??1CMCJob@@UEAA@XZ @ 0x18059C3FC (--1CMCJob@@UEAA@XZ.c)
 *     ??_GCJobInfo@@UEAAPEAXI@Z @ 0x18059C5A0 (--_GCJobInfo@@UEAAPEAXI@Z.c)
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x18059CBD8 (-DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CJobInfo::Destroy(CJobInfo *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
}
