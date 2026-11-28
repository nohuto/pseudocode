/*
 * XREFs of ?AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z @ 0x1400237DC
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140022ED0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 */

unsigned __int16 *__fastcall AllocServerName(struct _UNICODE_STRING *a1)
{
  __int64 Length; // rbx
  HANDLE ProcessHeap; // rax
  _DWORD *v4; // rax
  _DWORD *v5; // rbx

  Length = a1->Length;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, Length + 6);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 6029404;
    memcpy_0(v4 + 1, a1->Buffer, a1->Length);
    *((_WORD *)v5 + ((unsigned __int64)a1->Length >> 1) + 2) = 0;
  }
  return (unsigned __int16 *)v5;
}
