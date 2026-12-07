/*
 * XREFs of MiGetPageProtection
 * Callers:
 *     MiCommitExistingVad
 *     MiProtectPrivateMemory
 *     MiQueryAddressState
 * Callees:
 *     KeBugCheckEx
 *     MI_PROTO_FORMAT_COMBINED
 *     MiCaptureProtectionFromLockedProto
 *     MiGetImageProtoProtection
 *     MiGetProtectionFromPte
 *     MiGetProtoPteAddress
 *     MiGetValidAwePartitionId
 *     MiGetValidAweProtection
 *     MiIsPrototypePteVadLookup
 *     MiLocateCloneAddress
 *     MiLockTransitionLeafPageEx
 *     MiRotatedToFrameBuffer
 *     MiTryLockProtoPoolPageAtDpc
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiGetPageProtection(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, __int64 **a3, _DWORD *a4, _WORD *a5)
{
  _WORD *v5; // rbp
  unsigned __int64 v9; // rdi
  unsigned int v11; // esi
  int v12; // r9d
  unsigned __int64 v13; // rax
  __int64 v14; // r15
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rax
  __int64 result; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  _KPROCESS *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 v25; // rdx
  int v26; // r9d
  unsigned __int64 v27; // r10
  _KPROCESS *Process; // rcx
  __int64 v29; // rdi
  unsigned __int64 v30; // rbx
  __int64 *ProtoPteAddress; // rsi
  _QWORD *v32; // rdx
  __int64 v33; // rbx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v35; // rax
  __int64 v36; // rdx
  unsigned int v37; // esi
  int v38; // eax
  int v39; // edx
  struct _LIST_ENTRY *v40; // r9
  __int64 v41; // rcx
  _WORD *v42; // rcx
  _QWORD *CloneAddress; // rax
  __int64 v44; // [rsp+60h] [rbp+8h] BYREF

  v5 = a5;
  v44 = 0LL;
  a5 = 0LL;
  v9 = *(_QWORD *)a2;
  *v5 = 0;
  *a3 = 0LL;
  *a4 = 0;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v9 & 1) != 0
    && ((v9 & 0x20) == 0 || (v9 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v35 = *((_QWORD *)&Flink->Flink + ((a2 >> 3) & 0x1FF));
      v36 = v9 | 0x20;
      if ( (v35 & 0x20) == 0 )
      {
        v36 = v9;
      }
      v9 = v36;
      if ( (v35 & 0x42) != 0 )
      {
        v9 = v36 | 0x42;
      }
    }
  }
  v11 = *(_DWORD *)(BugCheckParameter2 + 48);
  v12 = v11 & 0x70;
  if ( v12 == 48 && (v11 & 0x6200000) != 0x4200000 )
  {
    *v5 = MiGetValidAwePartitionId(v9);
    result = MiGetValidAweProtection(BugCheckParameter2, v9);
    if ( (v11 & 0x2200000) == 0x2200000 )
    {
      *a4 = 0;
    }
    return result;
  }
  if ( (v9 & 1) == 0 )
  {
    if ( (v9 & 0x400) == 0 )
    {
      if ( (v9 & 0x800) != 0 && (v22 = MiLockTransitionLeafPageEx(a2, 0LL, 2)) != 0 )
      {
        v23 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v22 + 40) >> 43) & 0x3FFLL));
        if ( (*(_DWORD *)(v23 + 4) & 0x80u) != 0 )
        {
          v23 = **(_QWORD **)(v23 + 16944);
        }
        *v5 = *(_WORD *)v23;
        _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        *v5 = **(_WORD **)(qword_140C67488 + 8LL * KeGetCurrentThread()->ApcState.Process[1].IdealProcessor[25]);
      }
      v24 = (v9 >> 5) & 0x1F;
      if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x2200000) == 0x2200000 )
      {
        *a4 = 0;
      }
      return (unsigned int)v24;
    }
    if ( !MiIsPrototypePteVadLookup(v9) )
    {
      if ( MI_PROTO_FORMAT_COMBINED(v9, v25) )
      {
        v42 = **(_WORD ***)(((v27 - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
      }
      else
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( !Process[1].Affinity.StaticBitmap[12]
          || (CloneAddress = MiLocateCloneAddress((__int64)Process, v27)) == 0LL )
        {
          if ( v26 != 32 || (v11 & 0xF80) != 0x380 )
          {
            KeBugCheckEx(0x1Au, 0x41202uLL, a2, v9, BugCheckParameter2);
          }
          *v5 = **(_WORD **)(qword_140C67488 + 8LL * (*(_WORD *)(**(_QWORD **)(BugCheckParameter2 + 72) + 60LL) & 0x3FF));
          return MiGetImageProtoProtection(BugCheckParameter2, v27, 1023LL);
        }
        v42 = *(_WORD **)(CloneAddress[7] + 24LL);
      }
      *v5 = *v42;
      return (unsigned int)MmMakeProtectNotWriteCopy[(unsigned int)MiCaptureProtectionFromLockedProto(v27)];
    }
    v29 = (v9 >> 5) & 0x1F;
    if ( (v11 & 0x200000) == 0 )
    {
      *v5 = **(_WORD **)(qword_140C67488 + 8LL * (*(_WORD *)(**(_QWORD **)(BugCheckParameter2 + 72) + 60LL) & 0x3FF));
      v30 = (unsigned __int64)((__int64)(a2 << 25) >> 16) >> 12;
      ProtoPteAddress = (__int64 *)MiGetProtoPteAddress(BugCheckParameter2, v30, 4, &a5);
      if ( !ProtoPteAddress )
      {
        return 0LL;
      }
      v32 = *(_QWORD **)(BugCheckParameter2 + 120);
      if ( (__int64)v32 < 0
        && v30
         - (*(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32)) > (unsigned __int64)(*v32 - 1LL) >> 12 )
      {
        return 0LL;
      }
      if ( !*(_QWORD *)(*(_QWORD *)a5 + 64LL) && (*(_DWORD *)(*(_QWORD *)a5 + 56LL) & 0x2000) == 0 )
      {
        if ( (int)MiTryLockProtoPoolPageAtDpc(ProtoPteAddress, (__int64)v32, &v44, 0LL) < 0 )
        {
          *a3 = ProtoPteAddress;
          LODWORD(v29) = 256;
        }
        else
        {
          v33 = *ProtoPteAddress;
          MiUnlockProtoPoolPage(v44, 2u);
          if ( !v33 )
          {
            return 0LL;
          }
        }
      }
    }
    return (unsigned int)v29;
  }
  v13 = (v9 >> 12) & 0xFFFFFFFFFFLL;
  v14 = 6 * v13;
  if ( v12 == 16 )
  {
    if ( v13 <= qword_140C65C60 && ((*(_QWORD *)(48 * v13 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      *v5 = (*(_QWORD *)(48 * v13 - 0x220000000000LL + 40) >> 43) & 0x3FF;
    }
    v37 = (v11 >> 7) & 0x1F;
    if ( (v9 & 0x18) == 8 )
    {
      v37 |= 0x18u;
    }
    else if ( (v9 & 0x10) != 0 )
    {
      v37 |= 8u;
    }
    return v37;
  }
  else
  {
    if ( v12 == 64 )
    {
      LOBYTE(v38) = MiRotatedToFrameBuffer(a2);
      if ( v38 )
      {
        LODWORD(v20) = 4;
        if ( (v9 & 0x800) == 0 )
        {
          LODWORD(v20) = 1;
        }
        v39 = v11 & 0xC00;
        if ( (v11 & 0x380) != 0 && v39 == 3072 )
        {
          LODWORD(v20) = v20 | 0x18;
        }
        else if ( v39 == 1024 )
        {
          LODWORD(v20) = v20 | 8;
        }
        return (unsigned int)v20;
      }
    }
    v15 = *(_QWORD *)(8 * v14 - 0x220000000000LL + 40);
    *v5 = ((unsigned __int64)v15 >> 43) & 0x3FF;
    if ( (v15 & 0x10000000000LL) != 0 )
    {
      result = MiGetProtectionFromPte(BugCheckParameter2, v9);
      if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x2200000) == 0x2200000 )
      {
        *a4 = 0;
      }
    }
    else
    {
      if ( v15 < 0 )
      {
        v16 = ((((__int64)(a2 << 25) >> 16) & 0xFFFFFFFFF000uLL) >> 9) - 0x98000000000LL;
        v17 = *(_QWORD *)v16;
        if ( v16 >= 0xFFFFF6FB7DBED000uLL
          && v16 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
          && (v17 & 1) != 0
          && ((v17 & 0x20) == 0 || (v17 & 0x42) == 0) )
        {
          v40 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( v40 )
          {
            v41 = *((_QWORD *)&v40->Flink + ((v16 >> 3) & 0x1FF));
            if ( (v41 & 0x20) != 0 )
            {
              v17 |= 0x20uLL;
            }
            if ( (v41 & 0x42) != 0 )
            {
              v17 |= 0x42uLL;
            }
          }
        }
        result = (v17 >> 60) & 7;
        if ( (_DWORD)result )
        {
          if ( (*(_QWORD *)v16 & 0x18) == 8 )
          {
            result = (unsigned int)result | 0x18;
          }
          else
          {
            if ( (*(_QWORD *)v16 & 0x10) == 0 )
            {
              return result;
            }
            result = (unsigned int)result | 8;
          }
        }
        if ( (_DWORD)result )
        {
          return result;
        }
        v19 = *(_QWORD *)(8 * v14 - 0x220000000000LL + 8);
        v20 = (*(_DWORD *)(8 * v14 - 0x220000000000LL + 16) >> 5) & 0x1F;
        if ( v19 > 0 )
        {
          return (unsigned int)MmMakeProtectNotWriteCopy[v20];
        }
        v21 = KeGetCurrentThread()->ApcState.Process;
        if ( v21[1].Affinity.StaticBitmap[12] )
        {
          if ( MiLocateCloneAddress((__int64)v21, v19 | 0x8000000000000000uLL) )
          {
            LODWORD(v20) = MmMakeProtectNotWriteCopy[v20];
          }
        }
        return (unsigned int)v20;
      }
      result = (*(_DWORD *)(8 * v14 - 0x220000000000LL + 16) >> 5) & 0x1F;
      if ( (v11 & 0x2200000) == 0x2200000 )
      {
        *a4 = 0;
      }
    }
  }
  return result;
}
