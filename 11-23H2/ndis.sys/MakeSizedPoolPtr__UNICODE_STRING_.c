/*
 * XREFs of ??$MakeSizedPoolPtr@U_UNICODE_STRING@@@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@K_K@Z
 * Callers:
 *     ?DuplicateUnicodeString@Rtl@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@AEBU_UNICODE_STRING@@K@Z
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 *     ?ndisLWMGetServiceKeyFromServiceName@@YAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 *     BuildServicePath
 *     ndisMiniportQueryDeviceProperty
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MakeSizedPoolPtr<_UNICODE_STRING>(_QWORD *a1, ULONG a2, SIZE_T a3)
{
  _OWORD *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a3, a2);
  if ( Pool2 )
  {
    *a1 = Pool2;
    *Pool2 = 0LL;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
