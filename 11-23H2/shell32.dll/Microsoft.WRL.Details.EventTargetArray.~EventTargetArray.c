/*
 * XREFs of ??1EventTargetArray@Details@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     ??_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_E?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QEAAPEAXI@Z
 */

void __fastcall Microsoft::WRL::Details::EventTargetArray::~EventTargetArray(
        Microsoft::WRL::Details::EventTargetArray *this)
{
  char *v2; // rcx

  *(_QWORD *)this = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  v2 = (char *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::`vector deleting destructor'(v2);
  }
  CZeroInitNew::operator delete(*((void **)this + 4));
  *((_DWORD *)this + 3) = -1073741823;
}
