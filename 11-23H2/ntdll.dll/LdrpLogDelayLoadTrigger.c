/*
 * XREFs of LdrpLogDelayLoadTrigger
 * Callers:
 *     LdrpGetDelayloadExportDll
 * Callees:
 *     __security_check_cookie
 *     LdrpEventAddAnsiString
 *     LdrpEventAddUnicodeString
 *     LdrpGetDelayloadAPIInfo
 *     NtTraceEvent
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlInitAnsiString
 *     sprintf_s
 */

int __fastcall LdrpLogDelayLoadTrigger(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 *v8; // rdi
  _BYTE *v9; // rcx
  _BYTE *v10; // rbx
  struct _PEB *Heap; // rax
  _BYTE *v12; // rcx
  char *v13; // rcx
  char *v14; // rdx
  _UNICODE_STRING *v15; // r13
  unsigned int v16; // esi
  unsigned int v17; // r15d
  struct _PEB *v18; // r14
  unsigned int v19; // esi
  _WORD *v20; // rbx
  unsigned int v21; // esi
  __int64 v22; // rbx
  unsigned int v24; // [rsp+30h] [rbp-39h] BYREF
  int v25; // [rsp+34h] [rbp-35h] BYREF
  CHAR *v26; // [rsp+38h] [rbp-31h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-29h] BYREF
  _STRING v28; // [rsp+50h] [rbp-19h] BYREF
  char Buffer[16]; // [rsp+60h] [rbp-9h] BYREF

  v8 = (_BYTE *)(&SharedUserData + 900);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  v10 = (_BYTE *)(&SharedUserData + 901);
  if ( *v9 )
  {
    v13 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v13 & 0x10) != 0 )
    {
      goto LABEL_19;
    }
  }
  LODWORD(Heap) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)Heap )
  {
    Heap = NtCurrentPeb();
    v12 = (char *)Heap->SharedData + 554;
  }
  else
  {
    v12 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v12 )
  {
    Heap = NtCurrentPeb();
    if ( (Heap->TracingFlags & 4) != 0 )
    {
      LODWORD(Heap) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)Heap )
      {
        Heap = NtCurrentPeb();
        v10 = (char *)Heap->SharedData + 555;
      }
      if ( (*v10 & 0x20) != 0 )
      {
LABEL_19:
        v26 = (CHAR *)(*(_QWORD *)(a1 + 48) + *(unsigned int *)(a2 + 4));
        RtlInitAnsiString(&DestinationString, v26);
        LdrpGetDelayloadAPIInfo(a1, a2, a4, (__int64 *)&v26, &v25);
        v14 = v26;
        if ( !v26 )
        {
          sprintf_s(Buffer, 0xCuLL, "#%u", v25);
          v14 = Buffer;
        }
        RtlInitAnsiString(&v28, v14);
        v15 = (_UNICODE_STRING *)(a1 + 72);
        v16 = *(unsigned __int16 *)(a1 + 72)
            + *(unsigned __int16 *)(a3 + 72)
            + 2 * (DestinationString.Length + v28.Length + 4);
        v17 = v16 + 36;
        Heap = (struct _PEB *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, v16 + 36);
        v18 = Heap;
        if ( Heap )
        {
          LODWORD(Heap->ProcessParameters) = 3;
          *(_WORD *)&Heap->Padding0[2] = 5334;
          LdrpEventAddUnicodeString(v15, (_WORD *)&Heap->ProcessParameters + 2, v16, (int *)&v24);
          v19 = v16 - v24;
          v20 = (_WORD *)((char *)&v18->ProcessParameters + v24 + 4);
          LdrpEventAddUnicodeString((_UNICODE_STRING *)(a3 + 72), v20, v19, (int *)&v24);
          v21 = v19 - v24;
          v22 = (__int64)v20 + v24;
          LdrpEventAddAnsiString(&DestinationString.Length, v22, v21, &v24);
          LdrpEventAddAnsiString(&v28.Length, v22 + v24, v21 - v24, &v24);
          if ( RtlGetCurrentServiceSessionId() )
          {
            v8 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
          }
          NtTraceEvent((HANDLE)*v8, 0x402u, v17 - 32, v18);
          LODWORD(Heap) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
        }
      }
    }
  }
  return (int)Heap;
}
