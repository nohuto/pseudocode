/*
 * XREFs of ?OnProcessDestruction@CChannel@DirectComposition@@SAXPEAVCProcessData@2@@Z
 * Callers:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall DirectComposition::CChannel::OnProcessDestruction(char **a1)
{
  char *v2; // rsi
  _QWORD *v3; // rax
  _ERESOURCE *v4; // rcx
  char *v5; // rdx
  __int64 v6; // rdi
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    while ( 1 )
    {
      v2 = *a1;
      RestartKey = 0LL;
      v3 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)v2, &RestartKey);
      if ( !v3 )
      {
        break;
      }
      v6 = v3[1];
      RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)v2, v3);
      if ( !v6 )
      {
        break;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    }
    if ( *a1 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *a1);
    }
  }
  v4 = (_ERESOURCE *)a1[1];
  if ( v4 )
  {
    ExDeleteResourceLite(v4);
    v5 = a1[1];
    if ( v5 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
    }
  }
}
