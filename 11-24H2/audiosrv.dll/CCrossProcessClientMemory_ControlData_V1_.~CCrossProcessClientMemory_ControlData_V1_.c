/*
 * XREFs of ??1?$CCrossProcessClientMemory@UControlData_V1@@@@UEAA@XZ
 * Callers:
 *     ??_G?$CCrossProcessClientMemory@UControlData_V1@@@@UEAAPEAXI@Z
 * Callees:
 *     ??1CCrossProcessBaseMemory@@IEAA@XZ
 *     ?AERTUnlockMemory@@YAJPEAX_K@Z
 */

void __fastcall CCrossProcessClientMemory<ControlData_V1>::~CCrossProcessClientMemory<ControlData_V1>(
        CCrossProcessBaseMemory *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCrossProcessClientMemory<ControlData_V1>::`vftable';
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    AERTUnlockMemory(v2, *((unsigned int *)this + 6));
  }
  *((_DWORD *)this + 11) = -1073741823;
  CCrossProcessBaseMemory::~CCrossProcessBaseMemory(this);
}
