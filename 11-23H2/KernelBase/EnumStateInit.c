/*
 * XREFs of EnumStateInit @ 0x18005DAE8
 * Callers:
 *     LocalBaseRegEnumKey @ 0x180031090 (LocalBaseRegEnumKey.c)
 *     EnumTableAddKey @ 0x18005D5D8 (EnumTableAddKey.c)
 *     EnumStateSetLimits @ 0x18017C41C (EnumStateSetLimits.c)
 *     EnumTableGetNextEnum @ 0x18017C6E8 (EnumTableGetNextEnum.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x18005DC1C (EnumSubtreeStateClear.c)
 *     BaseRegGetUserAndMachineClass @ 0x18005DC44 (BaseRegGetUserAndMachineClass.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     GetSubKeyCount @ 0x18017C854 (GetSubKeyCount.c)
 */

__int64 __fastcall EnumStateInit(_QWORD *a1, HANDLE a2, int a3, int a4, _DWORD *a5)
{
  NTSTATUS SubKeyCount; // edi
  _DWORD *v9; // rcx
  __int64 result; // rax
  int UniqueThread; // ecx
  unsigned int v12; // eax
  HANDLE v13; // r14
  HANDLE v14; // rbp
  int v15; // r15d
  HANDLE v16; // r13
  int v17; // [rsp+90h] [rbp+8h] BYREF
  HANDLE TargetHandle; // [rsp+98h] [rbp+10h] BYREF
  int v19; // [rsp+A0h] [rbp+18h]

  v19 = a3;
  TargetHandle = 0LL;
  SubKeyCount = 0;
  if ( !a2 )
    memset_0(a1, 0, 0x2B0uLL);
  EnumSubtreeStateClear(a1 + 8);
  EnumSubtreeStateClear(a1 + 47);
  v9 = a5;
  *(_QWORD *)((char *)a1 + 76) = 0LL;
  *(_QWORD *)((char *)a1 + 388) = 0LL;
  if ( v9 )
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = a2;
  }
  if ( !a2 )
    goto LABEL_9;
  if ( v9 )
  {
    *((_DWORD *)a1 + 6) ^= (*((_DWORD *)a1 + 6) ^ (*v9 >> 1)) & 8;
    result = BaseRegGetUserAndMachineClass(v9, a2, 0x2000000LL, a1 + 6, a1 + 5);
    SubKeyCount = result;
    if ( (int)result < 0 )
      return result;
  }
  if ( a4 )
    goto LABEL_9;
  v13 = (HANDLE)a1[6];
  v14 = (HANDLE)a1[5];
  v15 = 0;
  LODWORD(a5) = 0;
  v17 = 0;
  v16 = v13;
  if ( v13 != a2 )
    v16 = v14;
  SubKeyCount = NtDuplicateObject(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  v16,
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  &TargetHandle,
                  1u,
                  0,
                  0);
  if ( SubKeyCount < 0 )
    goto LABEL_31;
  if ( v16 == v14 )
    v14 = TargetHandle;
  else
    v13 = TargetHandle;
  if ( v13 )
  {
    SubKeyCount = GetSubKeyCount(v13, &a5);
    if ( SubKeyCount < 0 )
      goto LABEL_31;
    v15 = (int)a5;
  }
  if ( !v14 )
    goto LABEL_27;
  SubKeyCount = GetSubKeyCount(v14, &v17);
  if ( SubKeyCount < 0 )
  {
LABEL_31:
    EnumSubtreeStateClear(a1 + 47);
    EnumSubtreeStateClear(a1 + 8);
    goto LABEL_10;
  }
  if ( v17 )
  {
    *((_DWORD *)a1 + 19) = v17 - 1;
    goto LABEL_28;
  }
LABEL_27:
  *((_DWORD *)a1 + 20) = 1;
LABEL_28:
  if ( v15 )
    *((_DWORD *)a1 + 97) = v15 - 1;
  else
    *((_DWORD *)a1 + 98) = 1;
LABEL_9:
  UniqueThread = (int)NtCurrentTeb()->ClientId.UniqueThread;
  *((_DWORD *)a1 + 14) = v19;
  v12 = a1[3] & 0xFFFFFFFE;
  *((_DWORD *)a1 + 15) = UniqueThread;
  a1[4] = a2;
  *((_DWORD *)a1 + 6) = a4 & 1 | v12 | 6;
LABEL_10:
  if ( TargetHandle )
    NtClose(TargetHandle);
  return (unsigned int)SubKeyCount;
}
