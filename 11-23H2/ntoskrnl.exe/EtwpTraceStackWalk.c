/*
 * XREFs of EtwpTraceStackWalk
 * Callers:
 *     EtwpStackTraceDispatcher
 *     EtwpStackWalkApc
 * Callees:
 *     __security_check_cookie
 *     EtwpGetStackLookasideListEntry
 *     EtwpLogKernelEvent
 *     EtwpTraceStackKey
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformation
 *     PsPicoWalkUserStack
 *     RtlpInterlockedPushEntrySList
 *     RtlWalkFrameChain
 */

char __fastcall EtwpTraceStackWalk(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  PSLIST_ENTRY StackLookasideListEntry; // rax
  int v7; // ecx
  int v8; // r13d
  PVOID *p_Next; // rdi
  void *v10; // rsp
  unsigned int v11; // esi
  unsigned int v12; // r14d
  unsigned int v13; // r15d
  ULONG v14; // r8d
  unsigned int v15; // r9d
  PVOID *v16; // rcx
  unsigned int v17; // r15d
  unsigned int v18; // r14d
  unsigned int v19; // ebx
  bool v20; // zf
  int v21; // r8d
  __int64 v22; // rdx
  char v24; // [rsp+10h] [rbp-600h] BYREF
  unsigned int v25; // [rsp+610h] [rbp+0h] BYREF
  char *v26; // [rsp+618h] [rbp+8h] BYREF
  unsigned __int64 v27; // [rsp+620h] [rbp+10h] BYREF
  __int64 v28; // [rsp+628h] [rbp+18h]
  _QWORD *v29; // [rsp+630h] [rbp+20h]
  __int128 v30; // [rsp+638h] [rbp+28h] BYREF
  __int64 v31; // [rsp+648h] [rbp+38h]
  _QWORD v32[3]; // [rsp+650h] [rbp+40h] BYREF
  int v33; // [rsp+668h] [rbp+58h]
  int v34; // [rsp+66Ch] [rbp+5Ch]

  v28 = a3;
  v25 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v29 = a4;
  v31 = 0LL;
  v30 = 0LL;
  LOBYTE(StackLookasideListEntry) = KeQueryCurrentStackInformation(&v25, &v26, &v27);
  if ( (_BYTE)StackLookasideListEntry )
  {
    LOBYTE(StackLookasideListEntry) = v25;
    if ( v25 > 9 || (v7 = 929, !_bittest(&v7, v25)) )
    {
      v8 = 256;
      StackLookasideListEntry = EtwpGetStackLookasideListEntry();
      p_Next = (PVOID *)&StackLookasideListEntry->Next;
      if ( !StackLookasideListEntry )
      {
        StackLookasideListEntry = (PSLIST_ENTRY)(KeGetCurrentStackPointer() - v26);
        if ( (unsigned __int64)StackLookasideListEntry <= 0x1438 )
        {
          return (char)StackLookasideListEntry;
        }
        v10 = alloca(1536LL);
        p_Next = (PVOID *)&v24;
        LOBYTE(StackLookasideListEntry) = v24;
        v8 = 192;
      }
      v11 = 0;
      v12 = 0;
      if ( (*(_DWORD *)(a1 + 816) & 0x40000000) != 0 && (a2 & 0x800) != 0 )
      {
        LOBYTE(StackLookasideListEntry) = (_BYTE)PsNtosImageBase;
        v11 = 1;
        *p_Next = PsNtosImageBase;
        a2 &= ~0x800u;
      }
      if ( (a2 & 0x800) != 0 )
      {
        v13 = (a2 >> 20) & 0xF;
        v14 = (v13 << 8) | 2;
        if ( (a2 & 0x2000000) == 0 )
        {
          v14 = ((a2 >> 20) & 0xF) << 8;
        }
        LODWORD(StackLookasideListEntry) = RtlWalkFrameChain(p_Next, v13 + v8, v14);
        if ( (unsigned int)StackLookasideListEntry > v13 )
        {
          v11 = (_DWORD)StackLookasideListEntry - v13;
        }
        else
        {
          v11 = 0;
        }
      }
      if ( (a2 & 0x1000) != 0 )
      {
        v15 = v8 - v11;
        v16 = &p_Next[v11];
        if ( *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].Affinity.Count )
        {
          LODWORD(StackLookasideListEntry) = PsPicoWalkUserStack((__int64)v16, v15);
          v12 = (unsigned int)StackLookasideListEntry;
        }
        else
        {
          v17 = HIWORD(a2) & 0xF;
          LODWORD(StackLookasideListEntry) = RtlWalkFrameChain(v16, v15 + v17, (v17 << 8) | 1);
          if ( (unsigned int)StackLookasideListEntry > v17 )
          {
            v12 = (_DWORD)StackLookasideListEntry - v17;
          }
          else
          {
            v12 = 0;
          }
        }
      }
      v18 = v11 + v12;
      if ( v18 )
      {
        v19 = a2 & 0xFFFFE600 | 2;
        v32[1] = 16LL;
        v20 = (*(_DWORD *)(a1 + 816) & 0x1000000) == 0;
        DWORD2(v30) = *(_DWORD *)(v28 + 1224);
        HIDWORD(v30) = *(_DWORD *)(v28 + 1232);
        *(_QWORD *)&v30 = *v29;
        v32[0] = &v30;
        if ( v20
          || v18 < 4
          || (LOBYTE(StackLookasideListEntry) = EtwpTraceStackKey(
                                                  a1,
                                                  v19,
                                                  6182 - (v11 != 0),
                                                  (__int64)v32,
                                                  (__int64)p_Next,
                                                  v18),
              !(_BYTE)StackLookasideListEntry) )
        {
          v21 = *(_DWORD *)a1;
          v22 = *(_QWORD *)(a1 + 1096);
          v33 = 8 * v18;
          v32[2] = p_Next;
          v34 = 0;
          LOBYTE(StackLookasideListEntry) = EtwpLogKernelEvent((unsigned int)v32, v22, v21, 2, 6176, v19);
        }
      }
      if ( v8 == 256 )
      {
        LOBYTE(StackLookasideListEntry) = (unsigned __int8)RtlpInterlockedPushEntrySList(
                                                             &EtwpStackLookAsideList,
                                                             (PSLIST_ENTRY)p_Next - 1);
      }
    }
  }
  return (char)StackLookasideListEntry;
}
