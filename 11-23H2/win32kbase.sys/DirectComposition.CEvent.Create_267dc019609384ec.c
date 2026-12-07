/*
 * XREFs of ?Create@CEvent@DirectComposition@@SAJPEAXHPEAPEAV12@@Z
 * Callers:
 *     ?Connect@CConnection@DirectComposition@@QEAAJPEAX@Z
 *     ?SetCommitCompletionEvent@CApplicationChannel@DirectComposition@@QEAAJPEAX_N@Z
 *     ?SetHandleProperty@CBatchDeferralMarshaler@DirectComposition@@UEAAJIPEAXPEA_N@Z
 *     ?SetHandleProperty@CCompiledEffectTemplateMarshaler@DirectComposition@@UEAAJIPEAXPEA_N@Z
 * Callees:
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Initialize@CEvent@DirectComposition@@AEAAJPEAX_N@Z
 */

__int64 __fastcall DirectComposition::CEvent::Create(
        NSInstrumentation::CLeakTrackingAllocator *a1,
        unsigned __int64 a2,
        struct DirectComposition::CEvent **a3)
{
  DirectComposition::CEvent *QuotaZInit; // rax
  DirectComposition::CEvent *v6; // rdi
  NTSTATUS v7; // ebx

  QuotaZInit = (DirectComposition::CEvent *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                              a1,
                                              a2,
                                              0x10uLL,
                                              0x76654344u);
  v6 = QuotaZInit;
  if ( QuotaZInit )
  {
    v7 = DirectComposition::CEvent::Initialize(QuotaZInit, a1, 0);
    if ( v7 < 0 )
    {
      DirectComposition::CEvent::`scalar deleting destructor'(v6);
    }
    else
    {
      *a3 = v6;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v7;
}
