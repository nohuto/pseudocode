/*
 * XREFs of RemapPredefinedHandleInternal @ 0x18014EE40
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180076B44 @ 0x180076B44 (sub_180076B44.c)
 *     sub_180076BB4 @ 0x180076BB4 (sub_180076BB4.c)
 *     sub_18007C110 @ 0x18007C110 (sub_18007C110.c)
 */

NTSTATUS __fastcall RemapPredefinedHandleInternal(unsigned int a1, char a2)
{
  HKEY *v2; // rdi
  int v4; // eax
  void *v5; // rdx
  __int64 v6; // rsi
  NTSTATUS result; // eax
  __int64 v8; // rbx
  HANDLE *v9; // rsi
  _DWORD *v10; // rax
  _QWORD *v11; // r14
  int v12; // ebx
  __int64 v13; // rcx
  HANDLE TargetHandle; // [rsp+60h] [rbp+8h] BYREF

  TargetHandle = 0LL;
  v2 = 0LL;
  if ( (a1 & 0x80000000) != 0 )
  {
    v4 = sub_180076B44(a1);
    v6 = v4;
    if ( v4 != -1 )
    {
      if ( v5 )
      {
        result = NtDuplicateObject(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   v5,
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   &TargetHandle,
                   0,
                   0,
                   2u);
        if ( result < 0 )
          return result;
        if ( (a2 & 2) != 0 )
          TargetHandle = (HANDLE)((unsigned __int64)TargetHandle | 2);
      }
      v8 = 32 * v6;
      v9 = (HANDLE *)((char *)&unk_180380000 + 32 * v6);
      v10 = sub_18007C110((__int64)v9);
      v11 = v10;
      if ( v10 )
      {
        *(_QWORD *)v10 = TargetHandle;
        RtlAcquireSRWLockExclusive(&stru_180383C50);
        if ( *((_BYTE *)&unk_180380000 + v8 + 24) != 1 )
        {
          if ( *v9 )
          {
            v13 = *(_QWORD *)((char *)&unk_180380000 + v8 + 8);
            *v9 = 0LL;
            if ( !*(_DWORD *)(v13 + 8) )
            {
              v2 = (HKEY *)v13;
              *(_QWORD *)((char *)&unk_180380000 + v8 + 8) = sub_180076BB4(v13, v13);
            }
          }
          v11[3] = *(_QWORD *)((char *)&unk_180380000 + v8 + 8);
          *v9 = TargetHandle;
          *(_QWORD *)((char *)&unk_180380000 + v8 + 8) = v11;
          RtlReleaseSRWLockExclusive(&stru_180383C50);
          v12 = 0;
          if ( v2 )
          {
            RegCloseKey(*v2);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
          }
          return v12;
        }
        RtlReleaseSRWLockExclusive(&stru_180383C50);
        v12 = -1073741816;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      }
      else
      {
        v12 = -1073741801;
      }
      if ( TargetHandle )
        RegCloseKey((HKEY)TargetHandle);
      return v12;
    }
  }
  return -1073741816;
}
