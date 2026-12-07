/*
 * XREFs of ?ndisExpandStackAllocationLikely@@YAJP6AXPEAX@Z0@Z
 * Callers:
 *     ??$ndisExpandDataPathStack@$00$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAJPEAU_NET_BUFFER_LIST@@KKKPEAX1P6AX10K@Z@Z
 *     ??$ndisExpandDataPathStack@$01$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z@@YAJPEAU_NET_BUFFER_LIST@@KKKPEAX1P6AX10KKK@Z@Z
 *     ??$ndisExpandDataPathStack@$02$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAJPEAU_NET_BUFFER_LIST@@KKKPEAX1P6AX10K@Z@Z
 *     ??$ndisExpandDataPathStack@$0A@$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KK@Z@@YAJPEAU_NET_BUFFER_LIST@@KKKPEAX1P6AX10KK@Z@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ndisExpandStackAllocationLikely(void (__cdecl *a1)(PVOID Parameter), void *a2)
{
  int v2; // r8d

  v2 = 24576;
  if ( (unsigned int)Size > 0x6000 )
  {
    v2 = Size;
  }
  return KeExpandKernelStackAndCalloutEx(a1, a2, v2, 0, 0LL);
}
