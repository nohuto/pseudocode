/*
 * XREFs of DeleteFiber @ 0x1800FA3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall DeleteFiber(LPVOID lpFiber)
{
  __int64 v1; // rdi
  struct _TEB *v3; // rcx

  v3 = NtCurrentTeb();
  if ( (v3->SameTebFlags & 4) != 0 && v3->NtTib.FiberData == lpFiber )
  {
    RtlExitUserThread(1);
LABEL_8:
    RtlProcessFlsData(v1, 1LL);
    RtlProcessFlsData(v1, 2LL);
    goto LABEL_5;
  }
  RtlFreeUserStack(*((PVOID *)lpFiber + 4));
  if ( *((_QWORD *)lpFiber + 165) )
    RtlFreeUserFiberShadowStack();
  v1 = *((_QWORD *)lpFiber + 162);
  if ( v1 )
    goto LABEL_8;
LABEL_5:
  RtlFreeActivationContextStack(*((PACTIVATION_CONTEXT_STACK *)lpFiber + 161));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpFiber);
}
