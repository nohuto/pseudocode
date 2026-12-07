/*
 * XREFs of ?OnProcessCreation@CChannel@DirectComposition@@SAJPEAVCProcessData@2@@Z
 * Callers:
 *     ?OnProcessCreation@CProcessData@DirectComposition@@SAJPEAU_W32PROCESS@@@Z
 * Callees:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     memset
 */

__int64 __fastcall DirectComposition::CChannel::OnProcessCreation(
        struct DirectComposition::CProcessData *a1,
        unsigned __int64 a2)
{
  _ERESOURCE *v2; // rsi
  RTL_GENERIC_TABLE *QuotaZInit; // rax
  char *v5; // rdi
  _ERESOURCE *v6; // rax
  NTSTATUS v7; // ebx
  __int64 result; // rax

  v2 = 0LL;
  QuotaZInit = (RTL_GENERIC_TABLE *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                      a1,
                                      a2,
                                      0x48uLL,
                                      0x74634344u);
  v5 = (char *)QuotaZInit;
  if ( !QuotaZInit )
  {
    v5 = 0LL;
    v7 = STATUS_NO_MEMORY;
    goto LABEL_4;
  }
  RtlInitializeGenericTable(
    QuotaZInit,
    DirectComposition::CGenericTable<unsigned int,DirectComposition::CChannel,1952662340,1>::CompareTableEntries,
    DirectComposition::CGenericTable<unsigned int,DirectComposition::CChannel,1952662340,1>::AllocateTableEntry,
    DirectComposition::CGenericTable<MaterialProperty::MaterialPropertyId,MaterialProperty,1953645380,0>::FreeTableEntry,
    0LL);
  v6 = (_ERESOURCE *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                       gpLeakTrackingAllocator,
                       68LL,
                       0x68uLL,
                       0x73634344u);
  v2 = v6;
  if ( v6 )
  {
    memset(v6, 0, sizeof(_ERESOURCE));
    v7 = ExInitializeResourceLite(v2);
    if ( v7 >= 0 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    v2 = 0LL;
    v7 = STATUS_NO_MEMORY;
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
  v5 = 0LL;
  if ( v2 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v2);
    v2 = 0LL;
  }
LABEL_4:
  *(_QWORD *)a1 = v5;
  result = (unsigned int)v7;
  *((_QWORD *)a1 + 1) = v2;
  return result;
}
