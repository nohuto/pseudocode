/*
 * XREFs of MiLoadDataIntoVsmEnclave
 * Callers:
 *     NtLoadEnclaveData
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAllocatePool
 *     MiCommitExistingVad
 *     MiCountCommittedPages
 *     MiDecommitRegion
 *     MiMakeProtectionMask
 *     MmProbeAndLockPages
 *     MmSizeOfMdl
 *     MmUnlockPages
 *     PsLoadVsmEnclaveData
 */

void __fastcall MiLoadDataIntoVsmEnclave(
        __int64 a1,
        ULONG_PTR a2,
        ULONG_PTR a3,
        KPROCESSOR_MODE a4,
        unsigned __int64 a5,
        int a6,
        unsigned int *a7,
        unsigned __int64 Base,
        SIZE_T a9,
        unsigned int a10,
        _QWORD *a11)
{
  __int64 v12; // rdi
  unsigned int ProtectionMask; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  int v17; // esi
  SIZE_T v18; // rax
  _WORD *Pool; // rax
  int v20; // ecx
  unsigned int *v21; // r14
  __int16 v23; // [rsp+64h] [rbp-C4h] BYREF
  int v24; // [rsp+68h] [rbp-C0h] BYREF
  SIZE_T Length; // [rsp+70h] [rbp-B8h]
  unsigned int *v26; // [rsp+78h] [rbp-B0h]
  _QWORD *v27; // [rsp+80h] [rbp-A8h]
  ULONG_PTR BugCheckParameter1; // [rsp+88h] [rbp-A0h]
  _WORD *v29; // [rsp+90h] [rbp-98h]
  ULONG_PTR v30; // [rsp+98h] [rbp-90h]
  unsigned __int64 v31; // [rsp+A0h] [rbp-88h]
  unsigned int *v32; // [rsp+A8h] [rbp-80h]
  unsigned __int64 v33; // [rsp+B0h] [rbp-78h]
  __int64 v34[6]; // [rsp+B8h] [rbp-70h] BYREF

  BugCheckParameter1 = a2;
  v30 = a3;
  v31 = a5;
  v26 = a7;
  v32 = a7;
  Length = a9;
  v27 = a11;
  v23 = 0;
  v24 = 0;
  memset(v34, 0, sizeof(v34));
  v12 = 0LL;
  *a11 = 0LL;
  if ( a9 != 4096 || a6 != 4 )
  {
    return;
  }
  switch ( *a7 )
  {
    case 1u:
    case 2u:
      goto LABEL_10;
    case 3u:
      goto LABEL_8;
    case 4u:
LABEL_10:
      if ( !Base )
      {
        return;
      }
      goto LABEL_11;
  }
  if ( *a7 != 5 )
  {
    return;
  }
LABEL_8:
  if ( Base )
  {
    return;
  }
LABEL_11:
  ProtectionMask = MiMakeProtectionMask(a10 & 0x5FFFFFFF, a11, a3, a1);
  if ( (ProtectionMask & 7) == 0
    || ProtectionMask > 7
    || (ProtectionMask & 5) == 5
    || (ProtectionMask & 2) != 0
    && ((__int64)KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink & 0x100) != 0
    && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x40000) == 0 )
  {
    return;
  }
  v33 = a5 + 4095;
  if ( MiCountCommittedPages(a5, a5 + 4095, v14, v15 + 1664) )
  {
    return;
  }
  MiCommitExistingVad(a3, a5, 4096LL, a10, 0, 0LL, 0, 0, 0LL, &v24, &v23);
  v17 = v16;
  if ( v16 < 0 )
  {
    return;
  }
  if ( Base )
  {
    v18 = MmSizeOfMdl((PVOID)Base, Length);
    Pool = MiAllocatePool(64LL, v18, 0x6C646D4Du);
    v12 = (__int64)Pool;
    v29 = Pool;
    if ( !Pool )
    {
      goto LABEL_30;
    }
    *(_QWORD *)Pool = 0LL;
    v20 = Length;
    Pool[4] = 8 * ((((Base & 0xFFF) + Length + 4095) >> 12) + 6);
    Pool[5] = 0;
    *((_QWORD *)Pool + 4) = Base & 0xFFFFFFFFFFFFF000uLL;
    *((_DWORD *)Pool + 11) = Base & 0xFFF;
    *((_DWORD *)Pool + 10) = v20;
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v34);
    if ( a4 == 1 && (Base + Length > 0x7FFFFFFF0000LL || Base + Length < Base) )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
    MmProbeAndLockPages((PMDL)v12, a4, IoReadAccess);
    v21 = v26;
    KiUnstackDetachProcess(v34, 0);
    if ( v17 < 0 )
    {
      goto LABEL_30;
    }
  }
  else
  {
    v21 = v26;
  }
  if ( (int)PsLoadVsmEnclaveData(*(_QWORD **)(a3 + 72), a5, *v21, a10, v12) >= 0 )
  {
    *v27 = 4096LL;
    goto LABEL_31;
  }
LABEL_30:
  MiDecommitRegion(a3, a5, a5 + 4095);
LABEL_31:
  if ( v12 )
  {
    if ( (*(_BYTE *)(v12 + 10) & 2) != 0 )
    {
      MmUnlockPages((PMDL)v12);
    }
    ExFreePoolWithTag((PVOID)v12, 0);
  }
}
