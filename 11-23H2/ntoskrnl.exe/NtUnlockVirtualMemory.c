/*
 * XREFs of NtUnlockVirtualMemory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiDemoteCombinedPte
 *     MiFreeWsleList
 *     MiInsertTbFlushEntry
 *     MiLocateAddress
 *     MiLockLowestValidPageTable
 *     MiLockUnlockCommon
 *     MiLockVadRange
 *     MiLockWorkingSetShared
 *     MiPageTableLockIsContended
 *     MiPteInShadowRange
 *     MiRotatedToFrameBuffer
 *     MiUnlockPageTableInternal
 *     MiUnlockVa
 *     MiUnlockVadRange
 *     MiUnlockWorkingSetShared
 *     MiVadPagesTradable
 *     MiWorkingSetIsContended
 *     ObfDereferenceObjectWithTag
 */

NTSTATUS NtUnlockVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG MapType)
{
  NTSTATUS result; // eax
  unsigned __int64 v9; // r12
  int v10; // edi
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rsi
  bool v14; // zf
  char *v15; // r14
  _QWORD *v16; // rbx
  __int64 v17; // rax
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // r14
  unsigned __int64 v22; // rbx
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rsi
  __int64 k; // r12
  unsigned __int64 v28; // r13
  _KPROCESS *v29; // r15
  void *v30; // rax
  unsigned __int64 v31; // rbx
  __int64 v32; // r15
  __int64 v33; // rbx
  __int64 v34; // r9
  unsigned __int64 valid; // rax
  __int64 Address; // rbx
  __int64 v37; // rcx
  _QWORD **v38; // rax
  _QWORD *i; // rcx
  struct _LIST_ENTRY *Flink; // r8
  __int64 v41; // rax
  __int64 v42; // r8
  int v43; // eax
  struct _LIST_ENTRY *v44; // rax
  __int64 v45; // rax
  char v46; // rdx^7
  __int64 v47; // rcx
  _QWORD **v48; // rax
  _QWORD *j; // rcx
  unsigned __int8 v50; // [rsp+40h] [rbp-1A8h]
  _KPROCESS *v51; // [rsp+48h] [rbp-1A0h]
  unsigned __int64 v52; // [rsp+50h] [rbp-198h]
  unsigned __int64 v53; // [rsp+50h] [rbp-198h]
  NTSTATUS v54; // [rsp+58h] [rbp-190h]
  char v55; // [rsp+5Ch] [rbp-18Ch]
  __int64 v56; // [rsp+60h] [rbp-188h] BYREF
  _QWORD *v57; // [rsp+68h] [rbp-180h]
  PVOID Object; // [rsp+70h] [rbp-178h] BYREF
  __int64 v59; // [rsp+78h] [rbp-170h] BYREF
  __int64 v60; // [rsp+80h] [rbp-168h] BYREF
  unsigned __int64 v61; // [rsp+88h] [rbp-160h]
  __int64 v62; // [rsp+90h] [rbp-158h]
  unsigned __int64 v63; // [rsp+98h] [rbp-150h]
  PSIZE_T v64; // [rsp+A0h] [rbp-148h]
  PVOID *v65; // [rsp+A8h] [rbp-140h]
  _OWORD v66[3]; // [rsp+B0h] [rbp-138h] BYREF
  int v67; // [rsp+E0h] [rbp-108h] BYREF
  __int16 v68; // [rsp+E4h] [rbp-104h]
  __int16 v69; // [rsp+E6h] [rbp-102h]
  __int64 v70; // [rsp+E8h] [rbp-100h]
  __int64 v71; // [rsp+F0h] [rbp-F8h]
  __int64 v72; // [rsp+F8h] [rbp-F0h]
  _BYTE v73[152]; // [rsp+100h] [rbp-E8h] BYREF

  v64 = RegionSize;
  v65 = BaseAddress;
  v56 = 0LL;
  v59 = 0LL;
  Object = 0LL;
  memset(v66, 0, sizeof(v66));
  v69 = 0;
  memset(v73, 0, sizeof(v73));
  result = MiLockUnlockCommon(
             (ULONG_PTR)ProcessHandle,
             BaseAddress,
             (__int64 *)RegionSize,
             MapType,
             &v59,
             &v56,
             &Object);
  v54 = result;
  if ( result < 0 )
  {
    return result;
  }
  v9 = 0LL;
  v61 = 0LL;
  v10 = 0;
  v55 = 0;
  v11 = v59;
  v12 = (v59 + v56 - 1) & 0xFFFFFFFFFFFFF000uLL;
  v56 = v12;
  v63 = v59 & 0xFFFFFFFFFFFFF000uLL;
  v13 = v59 & 0xFFFFFFFFFFFFF000uLL;
  v14 = (char *)ProcessHandle + 1 == 0LL;
  v15 = (char *)Object;
  if ( !v14 )
  {
    KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v66);
    v10 = 2;
    v55 = 2;
  }
  v70 = 20LL;
  v67 = 1;
  v68 = 4;
  v71 = 0LL;
  v72 = 0LL;
  v16 = 0LL;
  v57 = 0LL;
  v17 = MiLockVadRange((__int64)v15, v13, v12, 0);
  v62 = v17;
  if ( !v17 )
  {
    goto LABEL_64;
  }
  v52 = 0LL;
  v51 = (_KPROCESS *)(v15 + 1664);
  v50 = MiLockWorkingSetShared((_KPROCESS *)(v15 + 1664));
  if ( v13 > v12 )
  {
    goto LABEL_17;
  }
  v18 = 0xFFFFF68000000000uLL;
  v19 = 0xFFFFF6FB40000000uLL;
  v20 = 0LL;
  do
  {
    if ( (((unsigned __int8)(v13 >> 12) + 1) & 0xF) == 0 )
    {
      if ( !MiWorkingSetIsContended((__int64)v51) )
      {
        if ( (!v20 || !(unsigned int)MiPageTableLockIsContended(v34, v20)) && !KeShouldYieldProcessor() )
        {
LABEL_54:
          v19 = 0xFFFFF6FB40000000uLL;
          v18 = 0xFFFFF68000000000uLL;
          goto LABEL_8;
        }
        v34 = (__int64)v51;
      }
      if ( HIDWORD(v70) )
      {
        MiFreeWsleList(v34, (__int64)&v67, 0);
      }
      if ( v20 )
      {
        MiUnlockPageTableInternal((__int64)v51, v20);
        v20 = 0LL;
        v52 = 0LL;
      }
      MiUnlockWorkingSetShared((__int64)v51, v50);
      MiLockWorkingSetShared(v51);
      goto LABEL_54;
    }
LABEL_8:
    if ( v13 > v9 || !v16 )
    {
      if ( v16 )
      {
        v37 = (__int64)v16;
        v38 = (_QWORD **)v16[1];
        if ( v38 )
        {
          Address = v16[1];
          v57 = v38;
          for ( i = *v38; i; i = (_QWORD *)*i )
          {
            Address = (__int64)i;
            v57 = i;
          }
        }
        else
        {
          Address = v16[2] & 0xFFFFFFFFFFFFFFFCuLL;
          v57 = (_QWORD *)Address;
          if ( Address )
          {
            do
            {
              if ( *(_QWORD *)Address == v37 )
              {
                break;
              }
              v37 = Address;
              Address = *(_QWORD *)(Address + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            }
            while ( Address );
            v57 = (_QWORD *)Address;
          }
        }
      }
      else
      {
        Address = (__int64)MiLocateAddress(v13);
        v57 = (_QWORD *)Address;
      }
      v10 &= ~4u;
      v55 = v10;
      if ( (*(_DWORD *)(Address + 48) & 0x70) == 0x40 )
      {
        v10 |= 4u;
        v55 = v10;
      }
      else if ( !(unsigned int)MiVadPagesTradable(Address) )
      {
        break;
      }
      v61 = (*(unsigned int *)(Address + 28) | ((unsigned __int64)*(unsigned __int8 *)(Address + 33) << 32)) << 12;
    }
    v21 = v18 + ((v13 >> 9) & 0x7FFFFFFFF8LL);
    v22 = v19 + ((v13 >> 18) & 0x3FFFFFF8);
    if ( v20 == v22 )
    {
      goto LABEL_11;
    }
    if ( v20 )
    {
      if ( HIDWORD(v70) )
      {
        MiFreeWsleList((__int64)v51, (__int64)&v67, 0);
      }
      MiUnlockPageTableInternal((__int64)v51, v20);
    }
    valid = MiLockLowestValidPageTable((__int64)v51, v21, (unsigned __int64 *)&v60);
    v20 = valid;
    v52 = valid;
    if ( valid == v22 )
    {
LABEL_11:
      v23 = *(_QWORD *)v21;
      if ( v21 >= 0xFFFFF6FB7DBED000uLL
        && v21 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v23 & 1) != 0
        && ((v23 & 0x20) == 0 || (v23 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v41 = *((_QWORD *)&Flink->Flink + ((v21 >> 3) & 0x1FF));
          v42 = v23 | 0x20;
          if ( (v41 & 0x20) == 0 )
          {
            v42 = *(_QWORD *)v21;
          }
          v23 = v42;
          if ( (v41 & 0x42) != 0 )
          {
            v23 = v42 | 0x42;
          }
        }
      }
      v60 = v23;
      if ( (v23 & 1) != 0 )
      {
        v31 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v60) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        v32 = *(_QWORD *)(v31 + 8);
        if ( (v10 & 4) == 0 || (LOBYTE(v43) = MiRotatedToFrameBuffer(v21), !v43) )
        {
          if ( (*(_QWORD *)(v31 + 40) & 0x10000000000LL) == 0 && v32 >= 0 && v32 )
          {
            MiDemoteCombinedPte((__int64)v51, v21, v32 | 0x8000000000000000uLL);
          }
          v33 = *(_QWORD *)v21;
          if ( MiPteInShadowRange(v21)
            && (MiFlags & 0x600000) != 0
            && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
            && (v33 & 1) != 0
            && ((v33 & 0x20) == 0 || (v33 & 0x42) == 0) )
          {
            v44 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
            if ( v44 )
            {
              v45 = *((_QWORD *)&v44->Flink + ((v21 >> 3) & 0x1FF));
              v46 = HIBYTE(v33);
              if ( (v45 & 0x20) == 0 )
              {
                v46 = HIBYTE(v33);
              }
              HIBYTE(v33) = v46;
              if ( (v45 & 0x42) != 0 )
              {
                HIBYTE(v33) = v46;
              }
            }
          }
          if ( (HIBYTE(v33) & 0xF) != 8 )
          {
            MiInsertTbFlushEntry((__int64)&v67, v13, 1LL, 0);
            if ( HIDWORD(v70) == (_DWORD)v70 )
            {
              MiFreeWsleList((__int64)v51, (__int64)&v67, 0);
            }
            v54 = STATUS_NOT_LOCKED;
          }
        }
        v12 = v56;
      }
      else
      {
        v54 = STATUS_NOT_LOCKED;
      }
      v18 = 0xFFFFF68000000000uLL;
      v13 += 4096LL;
    }
    else
    {
      MiUnlockPageTableInternal((__int64)v51, valid);
      v20 = 0LL;
      v52 = 0LL;
      v18 = 0xFFFFF68000000000uLL;
      v13 = (__int64)((v22 << 25) + 0x10000000) >> 16 << 25 >> 16;
      v54 = STATUS_NOT_LOCKED;
    }
    v9 = v61;
    v16 = v57;
    v19 = 0xFFFFF6FB40000000uLL;
  }
  while ( v13 <= v12 );
  v15 = (char *)Object;
  v11 = v59;
LABEL_17:
  if ( HIDWORD(v70) )
  {
    MiFreeWsleList((__int64)v51, (__int64)&v67, 0);
  }
  v24 = v52;
  if ( v52 )
  {
    MiUnlockPageTableInternal((__int64)v51, v52);
    v24 = 0LL;
    v52 = 0LL;
  }
  if ( v54 == STATUS_NOT_LOCKED )
  {
    MiUnlockWorkingSetShared((__int64)v51, v50);
    v17 = v62;
LABEL_64:
    MiUnlockVadRange((__int64)v15, v11, v17, 0);
    if ( (v10 & 2) != 0 )
    {
      KiUnstackDetachProcess((__int64 *)v66, 0);
    }
    ObfDereferenceObjectWithTag(v15, 'mVmM');
    return STATUS_NOT_LOCKED;
  }
  v25 = v63;
  v26 = 0LL;
  k = 0LL;
  if ( v63 > v12 )
  {
    goto LABEL_36;
  }
  v28 = v52;
  while ( 2 )
  {
    if ( v25 <= v26 && k )
    {
LABEL_29:
      if ( v28 == ((v25 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
      {
        v29 = v51;
      }
      else
      {
        if ( v28 )
        {
          MiUnlockPageTableInternal((__int64)v51, v28);
        }
        v29 = v51;
        v28 = MiLockLowestValidPageTable(
                (__int64)v51,
                ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                (unsigned __int64 *)&v60);
      }
      MiUnlockVa((__int64)v29, v25);
      v25 += 4096LL;
      if ( (v25 & 0xF000) == 0
        && (MiWorkingSetIsContended((__int64)v29)
         || (unsigned int)MiPageTableLockIsContended((__int64)v29, v28)
         || KeShouldYieldProcessor()) )
      {
        MiUnlockPageTableInternal((__int64)v29, v28);
        v28 = 0LL;
        MiUnlockWorkingSetShared((__int64)v29, v50);
        MiLockWorkingSetShared(v29);
      }
      v12 = v56;
      if ( v25 > v56 )
      {
        goto LABEL_35;
      }
      continue;
    }
    break;
  }
  if ( k )
  {
    v47 = k;
    v48 = *(_QWORD ***)(k + 8);
    if ( v48 )
    {
      k = *(_QWORD *)(k + 8);
      for ( j = *v48; j; j = (_QWORD *)*j )
      {
        k = (__int64)j;
      }
    }
    else
    {
      for ( k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL; k; k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL )
      {
        if ( *(_QWORD *)k == v47 )
        {
          break;
        }
        v47 = k;
      }
    }
  }
  else
  {
    k = (__int64)MiLocateAddress(v25);
  }
  if ( (unsigned int)MiVadPagesTradable(k) )
  {
    v26 = (*(unsigned int *)(k + 28) | ((unsigned __int64)*(unsigned __int8 *)(k + 33) << 32)) << 12;
    goto LABEL_29;
  }
LABEL_35:
  v53 = v28;
  LOBYTE(v10) = v55;
  v15 = (char *)Object;
  v11 = v59;
  v24 = v53;
LABEL_36:
  if ( v24 )
  {
    MiUnlockPageTableInternal((__int64)v51, v24);
  }
  MiUnlockWorkingSetShared((__int64)v51, v50);
  MiUnlockVadRange((__int64)v15, v11, v62, 0);
  if ( (v10 & 2) != 0 )
  {
    KiUnstackDetachProcess((__int64 *)v66, 0);
  }
  ObfDereferenceObjectWithTag(v15, 'mVmM');
  v30 = (void *)v63;
  *v64 = v12 - v63 + 4096;
  *v65 = v30;
  return 0;
}
