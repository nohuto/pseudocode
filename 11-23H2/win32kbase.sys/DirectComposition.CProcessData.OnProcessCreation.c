/*
 * XREFs of ?OnProcessCreation@CProcessData@DirectComposition@@SAJPEAU_W32PROCESS@@@Z
 * Callers:
 *     DCompositionProcessCallout
 * Callees:
 *     ??_GCProcessData@DirectComposition@@AEAAPEAXI@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?OnProcessCreation@CChannel@DirectComposition@@SAJPEAVCProcessData@2@@Z
 *     ?OnProcessCreation@CConnection@DirectComposition@@SAJPEAVCProcessData@2@@Z
 *     memset
 */

__int64 __fastcall DirectComposition::CProcessData::OnProcessCreation(struct _W32PROCESS *a1, unsigned __int64 a2)
{
  struct DirectComposition::CProcessData *QuotaZInit; // rax
  struct DirectComposition::CProcessData *v4; // rbx
  unsigned __int64 v5; // rdx
  int v6; // edi
  __int64 v7; // r8

  QuotaZInit = (struct DirectComposition::CProcessData *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                           a1,
                                                           a2,
                                                           0x48uLL,
                                                           0x64704344u);
  v4 = QuotaZInit;
  if ( !QuotaZInit )
  {
    v6 = -1073741801;
    goto LABEL_8;
  }
  memset(QuotaZInit, 0, 0x48uLL);
  *((_BYTE *)v4 + 48) = 0;
  v6 = DirectComposition::CConnection::OnProcessCreation(v4);
  if ( v6 >= 0 )
  {
    v6 = DirectComposition::CChannel::OnProcessCreation(v4, v5);
  }
  if ( v6 < 0 )
  {
    DirectComposition::CProcessData::`scalar deleting destructor'(v4, v5, v7);
LABEL_8:
    v4 = 0LL;
  }
  *((_QWORD *)a1 + 32) = v4;
  return (unsigned int)v6;
}
