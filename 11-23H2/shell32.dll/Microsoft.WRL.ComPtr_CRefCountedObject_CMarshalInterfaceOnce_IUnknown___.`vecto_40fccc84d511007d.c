/*
 * XREFs of ??_E?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QEAAPEAXI@Z
 * Callers:
 *     ??1EventTargetArray@Details@WRL@Microsoft@@UEAA@XZ
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

char *__fastcall Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::`vector deleting destructor'(
        char *a1)
{
  char *v1; // rbx

  v1 = a1 - 8;
  `eh vector destructor iterator'(
    a1,
    8LL,
    *((_QWORD *)a1 - 1),
    (void (*)(void *))Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>);
  operator delete(v1);
  return v1;
}
