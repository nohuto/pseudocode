/*
 * XREFs of ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z @ 0x180016B00
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x18000F0F0 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CServiceModule::AddScmEvent(CServiceModule *this, int a2, int a3, int a4, _SLIST_ENTRY *a5)
{
  _SLIST_ENTRY *v9; // rax

  v9 = (_SLIST_ENTRY *)_aligned_malloc(0x30uLL, 0x10uLL);
  if ( !v9 )
    return 2147942414LL;
  v9[2].Next = a5;
  LODWORD(v9[1].Next) = a2;
  HIDWORD(v9[1].Next) = a3;
  *((_DWORD *)&v9[1].Next + 2) = a4;
  InterlockedPushEntrySList((PSLIST_HEADER)this + 38, v9);
  SetEvent(*((HANDLE *)this + 18));
  return 0LL;
}
