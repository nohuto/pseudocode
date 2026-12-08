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
  unsigned __int64 v19; // rbx
  __int64 v20; // rbx
  unsigned __int64 v21; // r13
  int v22; // eax
  int v23; // edi
  int v24; // ebx
  unsigned __int64 v25; // rdx
  int v26; // r13d
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v30; // rdi
  int v31; // r9d
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // rdx
  unsigned __int8 v36; // [rsp+40h] [rbp-C0h] BYREF
  char v37; // [rsp+41h] [rbp-BFh]
  int ProtoLeafValid; // [rsp+44h] [rbp-BCh]
  int v39; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v40; // [rsp+50h] [rbp-B0h]
  int v41; // [rsp+58h] [rbp-A8h]
  int v42; // [rsp+5Ch] [rbp-A4h]
  __int64 v43; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h]
  unsigned __int64 *v45; // [rsp+70h] [rbp-90h]
  unsigned __int64 v46; // [rsp+78h] [rbp-88h]
  int v47; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v48; // [rsp+88h] [rbp-78h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h] BYREF
  _KPROCESS *Process; // [rsp+98h] [rbp-68h]
  _QWORD v51[24]; // [rsp+A0h] [rbp-60h] BYREF

  v44 = a3;
  v5 = a3;
  v48 = 0LL;
  v47 = 0;
  v49 = 0LL;
  v41 = a4;
  memset(v51, 0, 0xB8uLL);
  ProtoLeafValid = 0;
  v8 = 0;
  v40 = 0LL;
  v9 = 0LL;
  v36 = 17;
  v10 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  LODWORD(v51[0]) = 1;
  WORD2(v51[0]) = 0;
  v11 = 0LL;
  v51[2] = 0LL;
  LODWORD(v51[1]) = 20;
  v51[3] = 0LL;
  v46 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v12 = (__int64)&Process[1].ActiveProcessors.StaticBitmap[26];
  v45 = &Process[1].ActiveProcessors.StaticBitmap[26];
  v13 = MiLockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26]);
  v37 = v13;
  v14 = v46;
  if ( v10 <= v46 )
  {
    while ( 1 )
    {
      NextPageTable = MiGetNextPageTable(v10, v14, (__int64)v51, v13, 0, &v47);
      v16 = 1;
      if ( NextPageTable != v10 )
      {
        if ( (*(_DWORD *)(v5 + 48) & 0x200000) != 0
          || !*(_QWORD *)(v5 + 80)
          || !MiGetProtoPteAddress(v5, (unsigned __int64)((__int64)(v10 << 25) >> 16) >> 12, 0, &v43) )
        {
          v8 = -1073740748;
          ProtoLeafValid = -1073740748;
          if ( !NextPageTable )
          {
            v12 = (__int64)v45;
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
        v42 = 0;
        v39 = 0;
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
          v20 = v44;
          goto LABEL_9;
        }
        if ( v41 == 2 && MI_PROTO_FORMAT_COMBINED(v18) )
        {
          v30 = v19;
          if ( qword_140C65C00 && (v19 & 0x10) == 0 )
          {
            v30 = v19 & ~qword_140C65C00;
          }
          ProtoPteAddress = v30 >> 16;
          goto LABEL_52;
        }
        if ( MI_PROTO_FORMAT_COMBINED(v19) )
        {
          if ( v31 == 1 )
          {
            goto LABEL_64;
          }
          if ( v9 )
          {
            MiUnlockProtoPoolPage(v9, v36);
            v9 = 0LL;
            v40 = 0LL;
          }
          MiFlushTbList(v51);
          ProtoLeafValid = MiMakeProtoLeafValid(v10, 24LL, v37);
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
        v32 = ((__int64)(v10 << 25) >> 16) & 0xFFFFFFFFFFFFF000uLL;
        if ( (v32 == 2147352576 || v32 == qword_140C65AF8 && qword_140C65AF8)
          && (HIDWORD(Process[2].Header.WaitListHead.Flink) & 1) == 0 )
        {
          goto LABEL_82;
        }
        if ( (*(_DWORD *)(v44 + 48) & 0x200000) == 0 && *(_QWORD *)(v44 + 80) )
        {
          ProtoPteAddress = MiGetProtoPteAddress(v44, (unsigned __int64)((__int64)(v10 << 25) >> 16) >> 12, 0, &v43);
          if ( MiIsPrototypePteVadLookup(v19) )
          {
            goto LABEL_52;
          }
          v33 = v19;
          if ( qword_140C65C00 && (v19 & 0x10) == 0 )
          {
            v33 = v19 & ~qword_140C65C00;
          }
          if ( ProtoPteAddress == v33 >> 16 )
          {
            goto LABEL_52;
          }
          v31 = v41;
        }
        v34 = v19;
        if ( qword_140C65C00 && (v19 & 0x10) == 0 )
        {
          v34 = v19 & ~qword_140C65C00;
        }
        ProtoPteAddress = v34 >> 16;
        if ( v31 != 2 )
        {
LABEL_82:
          v8 = -1073740748;
          ProtoLeafValid = -1073740748;
LABEL_83:
          v26 = v39;
          v10 += 8LL;
          goto LABEL_17;
        }
LABEL_52:
        v20 = v44;
        if ( ProtoPteAddress )
        {
          goto LABEL_53;
        }
LABEL_9:
        if ( v9 )
        {
          MiUnlockProtoPoolPage(v9, v36);
          v9 = 0LL;
          v21 = 0LL;
          v40 = 0LL;
        }
        else
        {
          v21 = v40;
        }
LABEL_11:
        v22 = MiActOnPte(v20, v16, v10, (__int64 *)ProtoPteAddress, v41, a5, &v49, (__int64 *)&v48);
        if ( v22 )
        {
          if ( v22 == 274 )
          {
            v23 = 1;
            MiInsertTbFlushEntry((__int64)v51, (__int64)(v10 << 25) >> 16, 1LL, 0);
            MiFlushTbList(v51);
            v39 = MiCopyOnWrite((__int64)(v10 << 25) >> 16, v10, 0xFFFFFFFFFFFFFFFFuLL, 0);
            v10 -= 8LL;
            goto LABEL_13;
          }
          if ( v22 != -1073741791 )
          {
            v23 = v42;
            v24 = v22;
            ProtoLeafValid = v22;
            goto LABEL_14;
          }
          MiInsertTbFlushEntry((__int64)v51, (__int64)(v10 << 25) >> 16, 1LL, 0);
        }
        v23 = v42;
LABEL_13:
        v24 = ProtoLeafValid;
LABEL_14:
        v25 = v48;
        if ( v48 )
        {
          if ( v9 )
          {
            MiUnlockProtoPoolPage(v9, v36);
            v25 = v48;
            v9 = 0LL;
            v21 = 0LL;
            v40 = 0LL;
          }
          MiReleasePageFileInfo(v49, v25, 1);
        }
        v10 += 8LL;
        if ( v23 )
        {
          v26 = v39;
          goto LABEL_96;
        }
        v40 = v21;
        v26 = v39;
        ProtoLeafValid = v24;
        v8 = v24;
        if ( v39 < 0 )
        {
          goto LABEL_21;
        }
LABEL_17:
        if ( v10 > v46
          || (v10 & 0xFFF) == 0
          || (v10 & 0x78) == 0 && MiWorkingSetIsContended((__int64)v45)
          || KeShouldYieldProcessor() )
        {
          goto LABEL_21;
        }
      }
      v20 = v44;
      if ( (*(_DWORD *)(v44 + 48) & 0x200000) != 0 || !*(_QWORD *)(v44 + 80) )
      {
        goto LABEL_9;
      }
      ProtoPteAddress = MiGetProtoPteAddress(v44, (unsigned __int64)((__int64)(v10 << 25) >> 16) >> 12, 0, &v43);
      if ( !ProtoPteAddress )
      {
        if ( !v16 )
        {
          v26 = v39;
LABEL_96:
          v8 = ProtoLeafValid;
LABEL_21:
          if ( v9 )
          {
            MiUnlockProtoPoolPage(v9, v36);
            v9 = 0LL;
            v40 = 0LL;
          }
          MiFlushTbList(v51);
          v12 = (__int64)v45;
          if ( v11 )
          {
            MiUnlockPageTableInternal((__int64)v45, v11);
            v11 = 0LL;
          }
          v13 = v37;
          LOBYTE(v27) = v37;
          MiUnlockWorkingSetShared(v12, v27);
          if ( v26 == -1073740748 )
          {
            MiCopyOnWriteCheckConditions(v12, -1073740748);
          }
          goto LABEL_27;
        }
        goto LABEL_9;
      }
LABEL_53:
      v21 = v40;
      if ( ((ProtoPteAddress ^ v40) & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        goto LABEL_11;
      }
      if ( v9 )
      {
        MiUnlockProtoPoolPage(v9, v36);
        v40 = 0LL;
      }
      v9 = MiLockProtoPoolPage(ProtoPteAddress, &v36);
      if ( v9 )
      {
        v21 = ProtoPteAddress;
        v40 = ProtoPteAddress;
        goto LABEL_11;
      }
      MiFlushTbList(v51);
      v12 = (__int64)v45;
      if ( v11 )
      {
        MiUnlockPageTableInternal((__int64)v45, v11);
        v11 = 0LL;
      }
      v13 = v37;
      LOBYTE(v35) = v37;
      MiUnlockWorkingSetShared(v12, v35);
      MmAccessFault(2uLL, ProtoPteAddress);
      v8 = ProtoLeafValid;
LABEL_27:
      MiLockWorkingSetShared(v12);
      v14 = v46;
      v5 = v44;
      if ( v10 > v46 )
      {
LABEL_28:
        v13 = v37;
        break;
      }
    }
  }
  MiFlushTbList(v51);
  LOBYTE(v28) = v13;
  MiUnlockWorkingSetShared(v12, v28);
  return v8;
}
