/*
 * XREFs of ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     _guard_dispatch_icall_nop
 *     FixupGlobalCursor
 *     GreGetObjectOwner
 *     HMAssignmentUnlockWorker
 *     HMChangeOwnerPheProcessWorker
 */

void __fastcall DestroyProcessesObjects(struct tagPROCESSINFO *a1)
{
  _BOOL8 v2; // r14
  char *v3; // rbx
  __int64 v4; // rsi
  __int64 *v5; // rdi
  struct _HANDLEENTRY *v6; // rbx
  __int64 *v7; // rdi
  struct _HANDLEENTRY *v8; // rsi
  __int64 v9; // rdx
  char v10; // al
  unsigned int CurrentProcessId; // ebx

  v2 = *(_QWORD *)a1 == (_QWORD)gpepCSRSS;
  if ( qword_1C0287E78 )
  {
    CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
    if ( (unsigned int)GreGetObjectOwner((unsigned int)qword_1C0287E70, 1) == (CurrentProcessId & 0xFFFFFFFC) )
    {
      if ( qword_1C028E000 )
      {
        qword_1C028E000();
      }
    }
  }
  v3 = (char *)&gcachedCaptions;
  v4 = 5LL;
  v5 = (__int64 *)&gcachedCaptions;
  do
  {
    if ( *(_QWORD *)v3 && *(struct tagPROCESSINFO **)(*(_QWORD *)v3 + 24LL) == a1 )
    {
      HMAssignmentUnlockWorker(v5);
    }
    v5 += 2;
    v3 += 16;
    --v4;
  }
  while ( v4 );
  v6 = qword_1C0285EA8;
  v7 = (__int64 *)gpKernelHandleTable;
  v8 = (struct _HANDLEENTRY *)((char *)qword_1C0285EA8 + 32 * (unsigned int)giheLast);
  if ( qword_1C0285EA8 <= v8 )
  {
    do
    {
      v9 = *((unsigned __int8 *)v6 + 24);
      if ( (_BYTE)v9 && (*((_BYTE *)&unk_1C0239D6C + 24 * v9) & 2) != 0 && (struct tagPROCESSINFO *)v7[1] == a1 )
      {
        if ( v2 && (_BYTE)v9 == 3 )
        {
          FixupGlobalCursor(*v7, (__int64)a1);
        }
        if ( (*((_BYTE *)v6 + 25) & 1) == 0 )
        {
          HMDestroyUnlockedObjectWorker(v6);
        }
        v10 = *((_BYTE *)v6 + 24);
        if ( v10 && gptiRit )
        {
          if ( v10 == 3 )
          {
            if ( qword_1C028DC88 && (int)qword_1C028DC88() >= 0 )
            {
              if ( qword_1C028DC90 )
              {
                qword_1C028DC90(*v7);
              }
            }
          }
          else
          {
            HMChangeOwnerPheProcessWorker((__int64)v6, (__int64)gptiRit);
          }
        }
      }
      v6 = (struct _HANDLEENTRY *)((char *)v6 + 32);
      v7 += 3;
    }
    while ( v6 <= v8 );
  }
}
