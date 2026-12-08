/*
 * XREFs of ?InsertQueueHead@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 * Callers:
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 * Callees:
 *     McTemplateK0xqdtq_EtwWriteTransfer
 */

LONG __fastcall BLTQUEUE::InsertQueueHead(__int64 a1, struct _LIST_ENTRY *a2, __int64 a3, __int64 a4)
{
  _KMUTANT *v4; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+28h] [rbp-20h]

  v4 = (_KMUTANT *)(a1 + 160);
  KeWaitForSingleObject((PVOID)(a1 + 160), Executive, 0, 0, 0LL);
  if ( a2 == (struct _LIST_ENTRY *)(a1 + 216) && a3 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v15 = *(_DWORD *)(a3 + 60);
    LODWORD(v14) = *(_DWORD *)(a1 + 260);
    McTemplateK0xqdtq_EtwWriteTransfer(v9, v8, v10, *(_QWORD *)(a1 + 248), v14, v15);
  }
  Flink = a2->Flink;
  v12 = (_LIST_ENTRY *)(a3 + 8);
  if ( a2->Flink->Blink != a2 )
  {
    __fastfail(3u);
  }
  v12->Flink = Flink;
  *(_QWORD *)(a3 + 16) = a2;
  Flink->Blink = v12;
  a2->Flink = v12;
  return KeReleaseMutex(v4, 0);
}
