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
  __int64 v9; // r8
  PVOID *p_Next; // rdi
  void *v11; // rsp
  unsigned int v12; // esi
  unsigned int v13; // r14d
  unsigned int v14; // r15d
  ULONG v15; // r8d
  __int64 v16; // r9
  PVOID *v17; // rcx
  unsigned int v18; // r15d
  unsigned int v19; // r14d
  unsigned int v20; // ebx
  bool v21; // zf
  int v22; // r8d
  __int64 v23; // rdx
  char v25; // [rsp+10h] [rbp-600h] BYREF
  unsigned int v26; // [rsp+610h] [rbp+0h] BYREF
  char *v27; // [rsp+618h] [rbp+8h] BYREF
  unsigned __int64 v28; // [rsp+620h] [rbp+10h] BYREF
  __int64 v29; // [rsp+628h] [rbp+18h]
  _QWORD *v30; // [rsp+630h] [rbp+20h]
  __int128 v31; // [rsp+638h] [rbp+28h] BYREF
  __int64 v32; // [rsp+648h] [rbp+38h]
  _QWORD v33[3]; // [rsp+650h] [rbp+40h] BYREF
  int v34; // [rsp+668h] [rbp+58h]
  int v35; // [rsp+66Ch] [rbp+5Ch]

  v29 = a3;
  v26 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v30 = a4;
  v32 = 0LL;
  v31 = 0LL;
  LOBYTE(StackLookasideListEntry) = KeQueryCurrentStackInformation(&v26, &v27, &v28);
  if ( (_BYTE)StackLookasideListEntry )
  {
    LOBYTE(StackLookasideListEntry) = v26;
    if ( v26 > 9 || (v7 = 929, !_bittest(&v7, v26)) )
    {
      v8 = 256;
      StackLookasideListEntry = EtwpGetStackLookasideListEntry();
      p_Next = (PVOID *)&StackLookasideListEntry->Next;
      if ( !StackLookasideListEntry )
      {
        StackLookasideListEntry = (PSLIST_ENTRY)(KeGetCurrentStackPointer() - v27);
        if ( (unsigned __int64)StackLookasideListEntry <= 0x1438 )
        {
          return (char)StackLookasideListEntry;
        }
        v11 = alloca(1536LL);
        p_Next = (PVOID *)&v25;
        LOBYTE(StackLookasideListEntry) = v25;
        v8 = 192;
      }
      v12 = 0;
      v13 = 0;
      if ( (*(_DWORD *)(a1 + 816) & 0x40000000) != 0 && (a2 & 0x800) != 0 )
      {
        LOBYTE(StackLookasideListEntry) = (_BYTE)PsNtosImageBase;
        v12 = 1;
        *p_Next = PsNtosImageBase;
        a2 &= ~0x800u;
      }
      if ( (a2 & 0x800) != 0 )
      {
        v14 = (a2 >> 20) & 0xF;
        v15 = (v14 << 8) | 2;
        if ( (a2 & 0x2000000) == 0 )
        {
          v15 = ((a2 >> 20) & 0xF) << 8;
        }
        LODWORD(StackLookasideListEntry) = RtlWalkFrameChain(p_Next, v14 + v8, v15);
        if ( (unsigned int)StackLookasideListEntry > v14 )
        {
          v12 = (_DWORD)StackLookasideListEntry - v14;
        }
        else
        {
          v12 = 0;
        }
      }
      if ( (a2 & 0x1000) != 0 )
      {
        v16 = v8 - v12;
        v17 = &p_Next[v12];
        if ( *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].Affinity.Count )
        {
          LODWORD(StackLookasideListEntry) = PsPicoWalkUserStack((__int64)v17, v16, v9, v16);
          v13 = (unsigned int)StackLookasideListEntry;
        }
        else
        {
          v18 = HIWORD(a2) & 0xF;
          LODWORD(StackLookasideListEntry) = RtlWalkFrameChain(v17, v16 + v18, (v18 << 8) | 1);
          if ( (unsigned int)StackLookasideListEntry > v18 )
          {
            v13 = (_DWORD)StackLookasideListEntry - v18;
          }
          else
          {
            v13 = 0;
          }
        }
      }
      v19 = v12 + v13;
      if ( v19 )
      {
        v20 = a2 & 0xFFFFE600 | 2;
        v33[1] = 16LL;
        v21 = (*(_DWORD *)(a1 + 816) & 0x1000000) == 0;
        DWORD2(v31) = *(_DWORD *)(v29 + 1224);
        HIDWORD(v31) = *(_DWORD *)(v29 + 1232);
        *(_QWORD *)&v31 = *v30;
        v33[0] = &v31;
        if ( v21
          || v19 < 4
          || (LOBYTE(StackLookasideListEntry) = EtwpTraceStackKey(
                                                  a1,
                                                  v20,
                                                  6182 - (v12 != 0),
                                                  (__int64)v33,
                                                  (__int64)p_Next,
                                                  v19),
              !(_BYTE)StackLookasideListEntry) )
        {
          v22 = *(_DWORD *)a1;
          v23 = *(_QWORD *)(a1 + 1096);
          v34 = 8 * v19;
          v33[2] = p_Next;
          v35 = 0;
          LOBYTE(StackLookasideListEntry) = EtwpLogKernelEvent((unsigned int)v33, v23, v22, 2, 6176, v20);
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
