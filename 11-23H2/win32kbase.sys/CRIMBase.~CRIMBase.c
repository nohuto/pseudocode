/*
 * XREFs of ??1CRIMBase@@UEAA@XZ
 * Callers:
 *     ??_GCBaseInput@@UEAAPEAXI@Z
 *     ??_GCHidInput@@UEAAPEAXI@Z
 *     ??_GCRIMBase@@UEAAPEAXI@Z
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 */

void __fastcall CRIMBase::~CRIMBase(CRIMBase *this)
{
  *(_QWORD *)this = &CRIMBase::`vftable';
  `vector destructor iterator'(
    (char *)this + 168,
    64LL,
    17LL,
    (void (__fastcall *)(char *))CRIMBase::SensorDispatcherObject::~SensorDispatcherObject);
}
