/*
 * XREFs of ?Destroy@CPhysicalMonitorHandle@@UEAAJXZ
 * Callers:
 *     ??1CPhysicalMonitorHandle@@UEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CPhysicalMonitorHandle::Destroy(CPhysicalMonitorHandle *this)
{
  unsigned int v2; // edi
  void *v3; // rcx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = OPM::CMonitorPDO::Destroy(this);
  OPM::CAutoMutex::CAutoMutex((__int64)&v5, (__int64)this + 72);
  v3 = (void *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'c2iG');
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  OPM::CAutoMutex::~CAutoMutex((__int64)&v5);
  return v2;
}
