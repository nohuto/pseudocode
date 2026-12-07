/*
 * XREFs of TtmiSessionTerminalListWorker
 * Callers:
 *     TtmpSessionWorker
 * Callees:
 *     ObfDereferenceObject
 *     TtmiEvacuateDevices
 *     TtmiLogTerminalCleanup
 *     TtmiPurgeSessionPowerRequestEntries
 *     TtmiUpdateActiveTerminalCount
 *     TtmpDereferenceSessionMaybeLast
 *     TtmpUpdateTerminalState
 *     TtmpWriteDisplayStateChangedEvent
 */

void __fastcall TtmiSessionTerminalListWorker(unsigned int *a1, char *a2, _BYTE *a3)
{
  unsigned int *v3; // r15
  __int64 v4; // rbx
  char v5; // bp
  char v9; // r10
  unsigned int *v10; // r14
  _DWORD *v11; // rsi
  int v12; // eax
  __int64 v13; // r8
  void ***v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // zf
  char v18; // dl
  char v19; // al
  _QWORD *v20; // rcx
  void **v21; // rax
  _BYTE *v22; // rdx
  unsigned int v23; // eax
  unsigned int *i; // rcx
  char v25; // [rsp+70h] [rbp+8h] BYREF
  char v26; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v27; // [rsp+80h] [rbp+18h]
  void ***v28; // [rsp+88h] [rbp+20h]

  v3 = a1 + 10;
  v26 = 0;
  v4 = *((_QWORD *)a1 + 5);
  v5 = 0;
  v25 = 0;
  *a2 = 0;
  *a3 = 0;
  if ( (unsigned int *)v4 != a1 + 10 )
  {
    v9 = 1;
    do
    {
      v10 = (unsigned int *)(v4 + 36);
      v11 = (_DWORD *)v4;
      v12 = *(_DWORD *)(v4 + 36);
      if ( ((unsigned __int8)v12 & (unsigned __int8)v9) != 0 )
      {
        v13 = *(unsigned int *)(v4 + 28);
        v14 = (void ***)(v4 + 8);
        v15 = *a1;
        v16 = v4;
        v4 = *(_QWORD *)(v4 + 8);
        v28 = v14;
        v27 = v13;
        TtmiLogTerminalCleanup(v16, v15, v13);
        if ( (*v10 & 0x10) != 0 )
        {
          v17 = TtmiUpdateActiveTerminalCount(a1, 0, 26) == 0;
          v19 = v18 + 1;
          if ( !v17 )
          {
            *a2 = v19;
          }
        }
        else
        {
          v19 = 1;
        }
        if ( v11[8] )
        {
          v5 = v19;
        }
        if ( TtmiEvacuateDevices((__int64)a1, (__int64)v11) )
        {
          *a3 = 1;
        }
        v20 = *(_QWORD **)v11;
        if ( *(_DWORD **)(*(_QWORD *)v11 + 8LL) != v11 || (v21 = *v28, **v28 != v11) )
        {
          __fastfail(3u);
        }
        *v21 = v20;
        v20[1] = v21;
        *((_QWORD *)v11 + 2) = 0LL;
        TtmpDereferenceSessionMaybeLast((volatile signed __int32 *)a1);
        v22 = (_BYTE *)(*((_QWORD *)a1 + 8) + ((unsigned __int64)v27 >> 3));
        *v22 &= ~(1 << (v27 & 7));
        v23 = *v10;
        *((_QWORD *)v11 + 2) = 0LL;
        v11[6] = 1417180244;
        *v10 = v23 & 0xFFFFFFFC | 2;
        ObfDereferenceObject(v11);
        v9 = 1;
      }
      else if ( (v12 & 4) != 0 )
      {
        *v10 = v12 & 0xFFFFFFFB;
        TtmpUpdateTerminalState((__int64)a1, v4, &v26, &v25);
        if ( v25 )
        {
          for ( i = (unsigned int *)*((_QWORD *)a1 + 12); i != a1 + 24; i = *(unsigned int **)i )
          {
            if ( i[149] == *(_DWORD *)(v4 + 28) )
            {
              i[150] |= 0x40u;
            }
          }
          TtmpWriteDisplayStateChangedEvent((__int64)a1, (_DWORD *)v4);
          v9 = 1;
          *a3 = 1;
        }
        else
        {
          v9 = 1;
        }
        if ( v26 && TtmiUpdateActiveTerminalCount(a1, (*v10 & 0x10) != 0, *(_DWORD *)(v4 + 44)) )
        {
          *a2 = v9;
        }
      }
      v4 = *(_QWORD *)v4;
    }
    while ( (unsigned int *)v4 != v3 );
    if ( v5 )
    {
      TtmiPurgeSessionPowerRequestEntries((__int64)a1);
    }
  }
}
