/*
 * XREFs of ?Destroy@CJobInfo@@QEAAXXZ
 * Callers:
 *     ??1CEnumJobInfo@@UEAA@XZ
 *     ??1CMCJob@@UEAA@XZ
 *     ??_GCJobInfo@@UEAAPEAXI@Z
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z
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
