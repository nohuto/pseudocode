/*
 * XREFs of EtwpTiVadQueryEventWrite
 * Callers:
 *     EtwTiLogInsertQueueUserApc
 *     EtwTiLogSetContextThread
 * Callees:
 *     EtwpTiAsyncVadQueryEventWrite
 *     EtwpTiFillVadEventWrite
 */

void __fastcall EtwpTiVadQueryEventWrite(
        struct _EVENT_DATA_DESCRIPTOR *a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        void *a5,
        unsigned int a6,
        const EVENT_DESCRIPTOR *a7,
        char a8)
{
  __int64 v8; // rax
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v8 = a3;
  a1[v8].Ptr = (ULONGLONG)&v9;
  *(_QWORD *)&a1[v8].Size = 8LL;
  if ( a8 )
  {
    EtwpTiAsyncVadQueryEventWrite((__int64)a1, a2, a3 + 1, a4, a5, a6, (__int64)a7);
  }
  else
  {
    EtwpTiFillVadEventWrite(a1, a3 + 1, 0, 0LL, 0, a6, a7);
  }
}
