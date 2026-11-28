/*
 * XREFs of ?CloseHeapString@wilp@@YAXPEA_W@Z @ 0x180169880
 * Callers:
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011658C (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEA_W@Z$1?CloseHeapString@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18016985C (--1-$unique_storage@U-$resource_policy@PEA_W$$A6AXPEA_W@Z$1-CloseHeapString@wilp@@YAX0@ZU-$integ.c)
 * Callees:
 *     <none>
 */

void __fastcall wilp::CloseHeapString(wilp *this, wchar_t *a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
}
