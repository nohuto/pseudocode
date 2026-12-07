/*
 * XREFs of TppWorkpExecuteCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     TppETWCallbackDequeue
 *     TppWorkCallbackPrologRelease
 */

int __fastcall TppWorkpExecuteCallback(_QWORD *Instance, __int64 a2)
{
  __int64 *v2; // rbx
  _BYTE *v5; // rdi
  _DWORD *SharedData; // r8
  _BYTE *v7; // rcx
  struct _PEB *v8; // rax
  _DWORD *v9; // rcx
  _BYTE *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r10
  _DWORD *ThreadPoolData; // rcx
  int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // r9
  __int64 *v18; // rsi
  _DWORD *v19; // rcx

  v2 = (__int64 *)(a2 - 200);
  v5 = (_BYTE *)(&SharedUserData + 902);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v7 )
  {
    TppETWCallbackDequeue(v2[18], a2, v2[10], v2[11], v2[13]);
  }
  LODWORD(v8) = TppWorkCallbackPrologRelease(Instance, (__int64)v2, 0);
  if ( (_DWORD)v8 )
  {
    v9 = NtCurrentPeb()->SharedData;
    if ( v9 && *v9 )
    {
      v10 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v10 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v10 )
    {
      RtlpTpETWCallbackStart(v2[18], a2, v2[10], v2[11], v2[13]);
    }
    v11 = v2[13];
    v12 = v2[11];
    v13 = v2[10];
    ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
    if ( ThreadPoolData )
    {
      v15 = ThreadPoolData[3];
      ++*((_QWORD *)ThreadPoolData + 2);
      v16 = ((_BYTE)v15 - 1) & 1;
      ThreadPoolData[3] = v16;
      v17 = 8LL * v16;
      v18 = (__int64 *)&ThreadPoolData[v17 + 8];
      *(_QWORD *)&ThreadPoolData[v17 + 10] = v12;
      *v18 = v13;
      *(_QWORD *)&ThreadPoolData[v17 + 12] = v11;
      *(_QWORD *)&ThreadPoolData[v17 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                           - SharedUserData.InterruptTimeBias;
    }
    else
    {
      v18 = 0LL;
    }
    Instance[11] = v2[10];
    Instance[12] = v2[11];
    ((void (__fastcall *)(_QWORD *, __int64, __int64 *))v2[10])(Instance, v2[11], v2);
    v8 = NtCurrentPeb();
    v19 = v8->SharedData;
    if ( v19 && *v19 )
    {
      v8 = NtCurrentPeb();
      v5 = (char *)v8->SharedData + 556;
    }
    if ( *v5 )
    {
      LODWORD(v8) = RtlpTpETWCallbackStop(v2[18], a2, v2[10], v2[11], v2[13]);
    }
    if ( v18 )
    {
      v8 = (struct _PEB *)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias);
      if ( (signed __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) >= v18[3] )
      {
        v8 = (struct _PEB *)((char *)v8 - v18[3]);
        v18[3] = (__int64)v8;
      }
    }
  }
  return (int)v8;
}
