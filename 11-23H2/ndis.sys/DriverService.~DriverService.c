/*
 * XREFs of ??1DriverService@@QEAA@XZ
 * Callers:
 *     ??_GKModule@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall DriverService::~DriverService(DriverService *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  v3 = *(void **)this;
  *(_QWORD *)this = 0LL;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
}
