/*
 * XREFs of ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18000FC30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000FFE8 (--3@YAXPEAX@Z.c)
 */

void __fastcall CServiceModule::s_LogonCallback(_QWORD *a1)
{
  __int64 v1; // rdi
  _SLIST_ENTRY *v3; // rax

  v1 = a1[2];
  v3 = (_SLIST_ENTRY *)_aligned_malloc(0x30uLL, 0x10uLL);
  if ( v3 )
  {
    *((_DWORD *)&v3[1].Next + 2) = *((_DWORD *)a1 + 2);
    v3[2].Next = (_SLIST_ENTRY *)*a1;
    v3[1].Next = (_SLIST_ENTRY *)128;
    InterlockedPushEntrySList((PSLIST_HEADER)(v1 + 608), v3);
    SetEvent(*(HANDLE *)(v1 + 144));
  }
  operator delete(a1);
}
