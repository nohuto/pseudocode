/*
 * XREFs of ?OnProcessCreation@CConnection@DirectComposition@@SAJPEAVCProcessData@2@@Z
 * Callers:
 *     ?OnProcessCreation@CProcessData@DirectComposition@@SAJPEAU_W32PROCESS@@@Z
 * Callees:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     memset
 */

__int64 __fastcall DirectComposition::CConnection::OnProcessCreation(struct DirectComposition::CProcessData *a1)
{
  _ERESOURCE *v2; // rax
  _ERESOURCE *v3; // rbx
  NTSTATUS v4; // esi
  __int64 result; // rax

  v2 = (_ERESOURCE *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                       gpLeakTrackingAllocator,
                       68LL,
                       0x68uLL,
                       0x73634344u);
  v3 = v2;
  if ( !v2 )
  {
    v4 = STATUS_NO_MEMORY;
    goto LABEL_6;
  }
  memset(v2, 0, sizeof(_ERESOURCE));
  v4 = ExInitializeResourceLite(v3);
  if ( v4 < 0 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v3);
LABEL_6:
    v3 = 0LL;
  }
  *((_QWORD *)a1 + 3) = 0LL;
  result = (unsigned int)v4;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 4) = v3;
  return result;
}
