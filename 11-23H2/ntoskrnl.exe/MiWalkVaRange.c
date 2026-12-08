/*
 * XREFs of MiWalkVaRange
 * Callers:
 *     MiProcessVaRangesInfoClass
 *     MiResetVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     memset
 *     MI_PROTO_FORMAT_COMBINED
 *     MI_READ_PTE_LOCK_FREE
 *     MiActOnPte
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiFlushTbList
 *     MiGetNextPageTable
 *     MiGetProtoPteAddress
 *     MiInsertTbFlushEntry
 *     MiIsPrototypePteVadLookup
 *     MiLockProtoPoolPage
 *     MiLockWorkingSetShared
 *     MiMakeProtoLeafValid
 *     MiReleasePageFileInfo
 *     MiUnlockPageTableInternal
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 *     MmAccessFault
 */

__int64 __fastcall MiWalkVaRange(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // r13
  unsigned int v8; // edi
  __int64 v9; // r12
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r15
  _KPROCESS *v12; // rbx
  unsigned __int8 v13; // r14
  __int64 v14; // rax
  unsigned __int64 NextPageTable; // rbx
  int v16; // r14d
  __int64 ProtoPteAddress; // rdi
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // r13
  int v22; // eax
  int v23; // edi
  int v24; // ebx
  unsigned __int64 v25; // rdx
  int v26; // r13d
  __int64 v28; // rdi
  int v29; // r9d
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdi
  unsigned __int8 v33; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v34; // [rsp+41h] [rbp-BFh]
  int ProtoLeafValid; // [rsp+44h] [rbp-BCh]
  int v36; // [rsp+48h] [rbp-B8h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  int v38; // [rsp+58h] [rbp-A8h]
  int v39; // [rsp+5Ch] [rbp-A4h]
  __int64 v40; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+68h] [rbp-98h]
  _KPROCESS *v42; // [rsp+70h] [rbp-90h]
  unsigned __int64 v43; // [rsp+78h] [rbp-88h]
  int v44; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  __int64 v46; // [rsp+90h] [rbp-70h] BYREF
  _KPROCESS *Process; // [rsp+98h] [rbp-68h]
  _QWORD v48[24]; // [rsp+A0h] [rbp-60h] BYREF

  v41 = a3;
  v5 = a3;
  v45 = 0LL;
  v44 = 0;
  v46 = 0LL;
  v38 = a4;
  memset(v48, 0, 0xB8uLL);
  ProtoLeafValid = 0;
  v8 = 0;
  v37 = 0LL;
  v9 = 0LL;
  v33 = 17;
  v10 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  LODWORD(v48[0]) = 1;
  WORD2(v48[0]) = 0;
  v11 = 0LL;
  v48[2] = 0LL;
  LODWORD(v48[1]) = 20;
  v48[3] = 0LL;
  v43 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v12 = (_KPROCESS *)((char *)Process + 1664);
  v42 = (_KPROCESS *)((char *)Process + 1664);
  v13 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1664));
  v34 = v13;
  v14 = v43;
  if ( v10 <= v43 )
  {
    while ( 1 )
    {
      NextPageTable = MiGetNextPageTable(v10, v14, (__int64)v48, v13, 0, &v44);
      v16 = 1;
      if ( NextPageTable != v10 )
      {
        if ( (*(_DWORD *)(v5 + 48) & 0x200000) != 0
          || !*(_QWORD *)(v5 + 80)
          || !MiGetProtoPteAddress(v5, (unsigned __int64)((__int64)(v10 << 25) >> 16) >> 12, 0, &v40) )
        {
          v8 = -1073740748;
          ProtoLeafValid = -1073740748;
          if ( !NextPageTable )
          {
            v12 = v42;
            goto LABEL_28;
          }
          v10 = NextPageTable;
LABEL_4:
          v11 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          goto LABEL_5;
        }
        v16 = 0;
      }
      if ( NextPageTable )
      {
        goto LABEL_4;
      }
LABEL_5:
      while ( 1 )
      {
        ProtoPteAddress = 0LL;
        v39 = 0;
        v36 = 0;
        if ( !v16 )
        {
          break;
        }
        v18 = MI_READ_PTE_LOCK_FREE(v10);
        v19 = v18;
        if ( !v18 )
        {
          break;
        }
        if ( (v18 & 1) != 0 || (v18 & 0x400) == 0 )
        {
          v20 = v41;
          goto LABEL_9;
        }
        if ( v38 == 2 && MI_PROTO_FORMAT_COMBINED(v18) )
        {
          v28 = v19;
          if ( qword_140C65C00 && (v19 & 0x10) == 0 )
          {
            v28 = v19 & ~qword_140C65C00;
          }
          ProtoPteAddress = v28 >> 16;
          goto LABEL_52;
        }
        if ( MI_PROTO_FORMAT_COMBINED(v19) )
        {
          if ( v29 == 1 )
          {
            goto LABEL_64;
          }
          if ( v9 )
          {
            MiUnlockProtoPoolPage(v9, v33);
            v9 = 0LL;
            v37 = 0LL;
          }
          MiFlushTbList((__int64)v48);
          ProtoLeafValid = MiMakeProtoLeafValid(v10, 24LL, v34);
          if ( ProtoLeafValid < 0 )
          {
LABEL_64:
            ProtoLeafValid = -1073740748;
          }
          else
          {
            v10 -= 8LL;
          }
          v8 = ProtoLeafValid;
          goto LABEL_83;
        }
        v30 = ((__int64)(v10 << 25) >> 16) & 0xFFFFFFFFFFFFF000uLL;
        if ( (v30 == 2147352576 || v30 == qword_140C65AF8 && qword_140C65AF8)
          && (HIDWORD(Process[2].Header.WaitListHead.Flink) & 1) == 0 )
        {
          goto LABEL_82;
        }
        if ( (*(_DWORD *)(v41 + 48) & 0x200000) == 0 && *(_QWORD *)(v41 + 80) )
        {
          ProtoPteAddress = MiGetProtoPteAddress(v41, (unsigned __int64)((__int64)(v10 << 25) >> 16) >> 12, 0, &v40);
          if ( MiIsPrototypePteVadLookup(v19) )
          {
            goto LABEL_52;
          }
          v31 = v19;
          if ( qword_140C65C00 && (v19 & 0x10) == 0 )
          {
            v31 = v19 & ~qword_140C65C00;
          }
          if ( ProtoPteAddress == v31 >> 16 )
          {
            goto LABEL_52;
          }
          v29 = v38;
        }
        v32 = v19;
        if ( qword_140C65C00 && (v19 & 0x10) == 0 )
        {
          v32 = v19 & ~qword_140C65C00;
        }
        ProtoPteAddress = v32 >> 16;
        if ( v29 != 2 )
        {
LABEL_82:
          v8 = -1073740748;
          ProtoLeafValid = -1073740748;
LABEL_83:
          v26 = v36;
          v10 += 8LL;
          goto LABEL_17;
        }
LABEL_52:
        v20 = v41;
        if ( ProtoPteAddress )
        {
          goto LABEL_53;
        }
LABEL_9:
        if ( v9 )
        {
          MiUnlockProtoPoolPage(v9, v33);
          v9 = 0LL;
          v21 = 0LL;
          v37 = 0LL;
        }
        else
        {
          v21 = v37;
        }
LABEL_11:
        v22 = MiActOnPte(v20, v16, v10, (__int64 *)ProtoPteAddress, v38, a5, &v46, (__int64 *)&v45);
        if ( v22 )
        {
          if ( v22 == 274 )
          {
            v23 = 1;
            MiInsertTbFlushEntry((__int64)v48, (__int64)(v10 << 25) >> 16, 1LL, 0);
            MiFlushTbList((__int64)v48);
            v36 = MiCopyOnWrite((__int64)(v10 << 25) >> 16, v10, 0xFFFFFFFFFFFFFFFFuLL, 0);
            v10 -= 8LL;
            goto LABEL_13;
          }
          if ( v22 != -1073741791 )
          {
            v23 = v39;
            v24 = v22;
            ProtoLeafValid = v22;
            goto LABEL_14;
          }
          MiInsertTbFlushEntry((__int64)v48, (__int64)(v10 << 25) >> 16, 1LL, 0);
        }
        v23 = v39;
LABEL_13:
        v24 = ProtoLeafValid;
LABEL_14:
        v25 = v45;
        if ( v45 )
        {
          if ( v9 )
          {
            MiUnlockProtoPoolPage(v9, v33);
            v25 = v45;
            v9 = 0LL;
            v21 = 0LL;
            v37 = 0LL;
          }
          MiReleasePageFileInfo(v46, v25, 1);
        }
        v10 += 8LL;
        if ( v23 )
        {
          v26 = v36;
          goto LABEL_96;
        }
        v37 = v21;
        v26 = v36;
        ProtoLeafValid = v24;
        v8 = v24;
        if ( v36 < 0 )
        {
          goto LABEL_21;
        }
LABEL_17:
        if ( v10 > v43
          || (v10 & 0xFFF) == 0
          || (v10 & 0x78) == 0 && MiWorkingSetIsContended((__int64)v42)
          || KeShouldYieldProcessor() )
        {
          goto LABEL_21;
        }
      }
      v20 = v41;
      if ( (*(_DWORD *)(v41 + 48) & 0x200000) != 0 || !*(_QWORD *)(v41 + 80) )
      {
        goto LABEL_9;
      }
      ProtoPteAddress = MiGetProtoPteAddress(v41, (unsigned __int64)((__int64)(v10 << 25) >> 16) >> 12, 0, &v40);
      if ( !ProtoPteAddress )
      {
        if ( !v16 )
        {
          v26 = v36;
LABEL_96:
          v8 = ProtoLeafValid;
LABEL_21:
          if ( v9 )
          {
            MiUnlockProtoPoolPage(v9, v33);
            v9 = 0LL;
            v37 = 0LL;
          }
          MiFlushTbList((__int64)v48);
          v12 = v42;
          if ( v11 )
          {
            MiUnlockPageTableInternal((__int64)v42, v11);
            v11 = 0LL;
          }
          v13 = v34;
          MiUnlockWorkingSetShared((__int64)v12, v34);
          if ( v26 == -1073740748 )
          {
            MiCopyOnWriteCheckConditions((__int64)v12, -1073740748);
          }
          goto LABEL_27;
        }
        goto LABEL_9;
      }
LABEL_53:
      v21 = v37;
      if ( ((ProtoPteAddress ^ v37) & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        goto LABEL_11;
      }
      if ( v9 )
      {
        MiUnlockProtoPoolPage(v9, v33);
        v37 = 0LL;
      }
      v9 = MiLockProtoPoolPage(ProtoPteAddress, &v33);
      if ( v9 )
      {
        v21 = ProtoPteAddress;
        v37 = ProtoPteAddress;
        goto LABEL_11;
      }
      MiFlushTbList((__int64)v48);
      v12 = v42;
      if ( v11 )
      {
        MiUnlockPageTableInternal((__int64)v42, v11);
        v11 = 0LL;
      }
      v13 = v34;
      MiUnlockWorkingSetShared((__int64)v12, v34);
      MmAccessFault(2uLL, ProtoPteAddress, 0, 0LL);
      v8 = ProtoLeafValid;
LABEL_27:
      MiLockWorkingSetShared(v12);
      v14 = v43;
      v5 = v41;
      if ( v10 > v43 )
      {
LABEL_28:
        v13 = v34;
        break;
      }
    }
  }
  MiFlushTbList((__int64)v48);
  MiUnlockWorkingSetShared((__int64)v12, v13);
  return v8;
}
