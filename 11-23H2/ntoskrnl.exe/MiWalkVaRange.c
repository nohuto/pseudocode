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
  __int64 v12; // rbx
  char v13; // r14
  __int64 v14; // rax
  unsigned __int64 NextPageTable; // rbx
  int v16; // r14d
  unsigned __int64 ProtoPteAddress; // rdi
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // rbx
  __int64 v21; // rbx
  unsigned __int64 v22; // r13
  int v23; // eax
  int v24; // edi
  int v25; // ebx
  unsigned __int64 v26; // rdx
  int v27; // r13d
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v31; // rdi
  int v32; // r9d
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // rdx
  unsigned __int8 v37; // [rsp+40h] [rbp-C0h] BYREF
  char v38; // [rsp+41h] [rbp-BFh]
  int ProtoLeafValid; // [rsp+44h] [rbp-BCh]
  int v40; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v41; // [rsp+50h] [rbp-B0h]
  int v42; // [rsp+58h] [rbp-A8h]
  int v43; // [rsp+5Ch] [rbp-A4h]
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+68h] [rbp-98h]
  unsigned __int64 *v46; // [rsp+70h] [rbp-90h]
  unsigned __int64 v47; // [rsp+78h] [rbp-88h]
  int v48; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v49; // [rsp+88h] [rbp-78h] BYREF
  __int64 v50; // [rsp+90h] [rbp-70h] BYREF
  _KPROCESS *Process; // [rsp+98h] [rbp-68h]
  _QWORD v52[24]; // [rsp+A0h] [rbp-60h] BYREF

  v45 = a3;
  v5 = a3;
  v49 = 0LL;
  v48 = 0;
  v50 = 0LL;
  v42 = a4;
  memset(v52, 0, 0xB8uLL);
  ProtoLeafValid = 0;
  v8 = 0;
  v41 = 0LL;
  v9 = 0LL;
  v37 = 17;
  v10 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  LODWORD(v52[0]) = 1;
  WORD2(v52[0]) = 0;
  v11 = 0LL;
  v52[2] = 0LL;
  LODWORD(v52[1]) = 20;
  v52[3] = 0LL;
  v47 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v12 = (__int64)&Process[1].ActiveProcessors.StaticBitmap[26];
  v46 = &Process[1].ActiveProcessors.StaticBitmap[26];
  v13 = MiLockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26]);
  v38 = v13;
  v14 = v47;
  if ( v10 <= v47 )
  {
    while ( 1 )
    {
      NextPageTable = MiGetNextPageTable(v10, v14, (__int64)v52, v13, 0, &v48);
      v16 = 1;
      if ( NextPageTable != v10 )
      {
        if ( (*(_DWORD *)(v5 + 48) & 0x200000) != 0
          || !*(_QWORD *)(v5 + 80)
          || !MiGetProtoPteAddress(v5, (unsigned __int64)((__int64)(v10 << 25) >> 16) >> 12, 0, &v44) )
        {
          v8 = -1073740748;
          ProtoLeafValid = -1073740748;
          if ( !NextPageTable )
          {
            v12 = (__int64)v46;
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
        v43 = 0;
        v40 = 0;
        if ( !v16 )
        {
          break;
        }
        v18 = MI_READ_PTE_LOCK_FREE(v10);
        v20 = v18;
        if ( !v18 )
        {
          break;
        }
        if ( (v18 & 1) != 0 || (v18 & 0x400) == 0 )
        {
          v21 = v45;
          goto LABEL_9;
        }
        if ( v42 == 2 && MI_PROTO_FORMAT_COMBINED(v18, v19) )
        {
          v31 = v20;
          if ( qword_140C65C00 && (v20 & 0x10) == 0 )
          {
            v31 = v20 & ~qword_140C65C00;
          }
          ProtoPteAddress = v31 >> 16;
          goto LABEL_52;
        }
        if ( MI_PROTO_FORMAT_COMBINED(v20, v19) )
        {
          if ( v32 == 1 )
          {
            goto LABEL_64;
          }
          if ( v9 )
          {
            MiUnlockProtoPoolPage(v9, v37);
            v9 = 0LL;
            v41 = 0LL;
          }
          MiFlushTbList(v52);
          ProtoLeafValid = MiMakeProtoLeafValid(v10, 24LL, v38);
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
        v33 = ((__int64)(v10 << 25) >> 16) & 0xFFFFFFFFFFFFF000uLL;
        if ( (v33 == 2147352576 || v33 == qword_140C65AF8 && qword_140C65AF8)
          && (HIDWORD(Process[2].Header.WaitListHead.Flink) & 1) == 0 )
        {
          goto LABEL_82;
        }
        if ( (*(_DWORD *)(v45 + 48) & 0x200000) == 0 && *(_QWORD *)(v45 + 80) )
        {
          ProtoPteAddress = MiGetProtoPteAddress(v45, (unsigned __int64)((__int64)(v10 << 25) >> 16) >> 12, 0, &v44);
          if ( MiIsPrototypePteVadLookup(v20) )
          {
            goto LABEL_52;
          }
          v34 = v20;
          if ( qword_140C65C00 && (v20 & 0x10) == 0 )
          {
            v34 = v20 & ~qword_140C65C00;
          }
          if ( ProtoPteAddress == v34 >> 16 )
          {
            goto LABEL_52;
          }
          v32 = v42;
        }
        v35 = v20;
        if ( qword_140C65C00 && (v20 & 0x10) == 0 )
        {
          v35 = v20 & ~qword_140C65C00;
        }
        ProtoPteAddress = v35 >> 16;
        if ( v32 != 2 )
        {
LABEL_82:
          v8 = -1073740748;
          ProtoLeafValid = -1073740748;
LABEL_83:
          v27 = v40;
          v10 += 8LL;
          goto LABEL_17;
        }
LABEL_52:
        v21 = v45;
        if ( ProtoPteAddress )
        {
          goto LABEL_53;
        }
LABEL_9:
        if ( v9 )
        {
          MiUnlockProtoPoolPage(v9, v37);
          v9 = 0LL;
          v22 = 0LL;
          v41 = 0LL;
        }
        else
        {
          v22 = v41;
        }
LABEL_11:
        v23 = MiActOnPte(v21, v16, v10, (__int64 *)ProtoPteAddress, v42, a5, &v50, (__int64 *)&v49);
        if ( v23 )
        {
          if ( v23 == 274 )
          {
            v24 = 1;
            MiInsertTbFlushEntry((__int64)v52, (__int64)(v10 << 25) >> 16, 1LL, 0);
            MiFlushTbList(v52);
            v40 = MiCopyOnWrite((__int64)(v10 << 25) >> 16, v10, 0xFFFFFFFFFFFFFFFFuLL, 0);
            v10 -= 8LL;
            goto LABEL_13;
          }
          if ( v23 != -1073741791 )
          {
            v24 = v43;
            v25 = v23;
            ProtoLeafValid = v23;
            goto LABEL_14;
          }
          MiInsertTbFlushEntry((__int64)v52, (__int64)(v10 << 25) >> 16, 1LL, 0);
        }
        v24 = v43;
LABEL_13:
        v25 = ProtoLeafValid;
LABEL_14:
        v26 = v49;
        if ( v49 )
        {
          if ( v9 )
          {
            MiUnlockProtoPoolPage(v9, v37);
            v26 = v49;
            v9 = 0LL;
            v22 = 0LL;
            v41 = 0LL;
          }
          MiReleasePageFileInfo(v50, v26, 1);
        }
        v10 += 8LL;
        if ( v24 )
        {
          v27 = v40;
          goto LABEL_96;
        }
        v41 = v22;
        v27 = v40;
        ProtoLeafValid = v25;
        v8 = v25;
        if ( v40 < 0 )
        {
          goto LABEL_21;
        }
LABEL_17:
        if ( v10 > v47
          || (v10 & 0xFFF) == 0
          || (v10 & 0x78) == 0 && MiWorkingSetIsContended((__int64)v46)
          || KeShouldYieldProcessor() )
        {
          goto LABEL_21;
        }
      }
      v21 = v45;
      if ( (*(_DWORD *)(v45 + 48) & 0x200000) != 0 || !*(_QWORD *)(v45 + 80) )
      {
        goto LABEL_9;
      }
      ProtoPteAddress = MiGetProtoPteAddress(v45, (unsigned __int64)((__int64)(v10 << 25) >> 16) >> 12, 0, &v44);
      if ( !ProtoPteAddress )
      {
        if ( !v16 )
        {
          v27 = v40;
LABEL_96:
          v8 = ProtoLeafValid;
LABEL_21:
          if ( v9 )
          {
            MiUnlockProtoPoolPage(v9, v37);
            v9 = 0LL;
            v41 = 0LL;
          }
          MiFlushTbList(v52);
          v12 = (__int64)v46;
          if ( v11 )
          {
            MiUnlockPageTableInternal((__int64)v46, v11);
            v11 = 0LL;
          }
          v13 = v38;
          LOBYTE(v28) = v38;
          MiUnlockWorkingSetShared(v12, v28);
          if ( v27 == -1073740748 )
          {
            MiCopyOnWriteCheckConditions(v12, -1073740748);
          }
          goto LABEL_27;
        }
        goto LABEL_9;
      }
LABEL_53:
      v22 = v41;
      if ( ((ProtoPteAddress ^ v41) & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        goto LABEL_11;
      }
      if ( v9 )
      {
        MiUnlockProtoPoolPage(v9, v37);
        v41 = 0LL;
      }
      v9 = MiLockProtoPoolPage(ProtoPteAddress, &v37);
      if ( v9 )
      {
        v22 = ProtoPteAddress;
        v41 = ProtoPteAddress;
        goto LABEL_11;
      }
      MiFlushTbList(v52);
      v12 = (__int64)v46;
      if ( v11 )
      {
        MiUnlockPageTableInternal((__int64)v46, v11);
        v11 = 0LL;
      }
      v13 = v38;
      LOBYTE(v36) = v38;
      MiUnlockWorkingSetShared(v12, v36);
      MmAccessFault(2uLL, ProtoPteAddress);
      v8 = ProtoLeafValid;
LABEL_27:
      MiLockWorkingSetShared(v12);
      v14 = v47;
      v5 = v45;
      if ( v10 > v47 )
      {
LABEL_28:
        v13 = v38;
        break;
      }
    }
  }
  MiFlushTbList(v52);
  LOBYTE(v29) = v13;
  MiUnlockWorkingSetShared(v12, v29);
  return v8;
}
