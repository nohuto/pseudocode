/*
 * XREFs of KiPreprocessFault
 * Callers:
 *     KiDispatchException
 * Callees:
 *     _guard_dispatch_icall
 *     KeBugCheckEx
 *     KiCheckForAtlThunk
 *     KiEnableOptionalXStateFeatures
 *     KiOpCheckUnhandledSecurePciAccessViolation
 *     KiOpDecode
 *     KiOpPreprocessSecureFault
 *     memset
 */

char __fastcall KiPreprocessFault(ULONG_PTR a1, ULONG_PTR a2, char a3)
{
  int v6; // ecx
  char v7; // r14
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int16 v12; // ax
  void *v13; // rdx
  void *v14; // rcx
  bool v15; // cf
  int v16; // edi
  int v17; // eax
  __int64 v18; // r14
  char v19; // si
  int v21; // ecx
  int v22; // ecx
  struct _KTHREAD *CurrentThread; // rdx
  void *v24; // rax
  unsigned __int16 SListFaultCount; // ax
  unsigned __int16 v26; // ax
  _QWORD v27[14]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+67h] BYREF

  memset(v27, 0, sizeof(v27));
  v6 = *(_DWORD *)a1;
  v28 = -1LL;
  v7 = 0;
  v8 = v6 - 268435457;
  if ( !v8 )
  {
    v16 = 0x80000000;
    goto LABEL_22;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    goto LABEL_34;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v16 = 0x20000000;
    *(_DWORD *)a1 = -1073741676;
    goto LABEL_10;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v21 = v11 - 2;
    if ( !v21 )
    {
      v7 = 1;
      if ( KiOpPreprocessSecureFault(a1, a2, &v28) )
      {
        return 1;
      }
      goto LABEL_5;
    }
    v22 = v21 - 1;
    if ( v22 )
    {
      if ( v22 != 9 )
      {
        return 0;
      }
      if ( (int)KiEnableOptionalXStateFeatures((unsigned __int64)KeGetCurrentThread(), *(_QWORD *)(a1 + 32)) >= 0 )
      {
        return 1;
      }
LABEL_34:
      v16 = 0x40000000;
      *(_DWORD *)a1 = -1073741795;
      goto LABEL_10;
    }
    v16 = 0x4000000;
LABEL_22:
    *(_DWORD *)a1 = -1073741819;
    goto LABEL_10;
  }
LABEL_5:
  v12 = *(_WORD *)(a2 + 56);
  if ( v12 == 16 )
  {
    v13 = &ExpInterlockedPopEntrySListFault;
    v14 = &ExpInterlockedPopEntrySListResume;
  }
  else
  {
    if ( v12 != 51 )
    {
      goto LABEL_8;
    }
    v13 = (void *)qword_140D1F370;
    v14 = (void *)qword_140D1F378;
  }
  if ( *(void **)(a2 + 248) != v13 )
  {
    goto LABEL_8;
  }
  if ( v12 == 16 )
  {
    *(_QWORD *)(a2 + 248) = v14;
    if ( (_BYTE)KiKernelCetEnabled && (*(_DWORD *)(a2 + 48) & 0x100080) == 0x100080 )
    {
      *(_QWORD *)(*(int *)(a2 + 1256) + a2 + 1240) = v14;
    }
    return 1;
  }
  CurrentThread = KeGetCurrentThread();
  v24 = *(void **)(a1 + 40);
  if ( v24 == CurrentThread->SListFaultAddress )
  {
    SListFaultCount = CurrentThread->SListFaultCount;
    if ( SListFaultCount > 0x400u )
    {
      CurrentThread->SListFaultCount = 0;
LABEL_8:
      v15 = *(_DWORD *)(a1 + 24) < 2u;
      v16 = 0x10000000;
      *(_DWORD *)a1 = -1073741819;
      if ( v15 || (*(_BYTE *)(a1 + 32) & 8) == 0 )
      {
LABEL_10:
        v17 = KiOpDecode(a1, a2, a3, v16, v27);
        if ( v17 < 0 )
        {
          v19 = 0;
        }
        else
        {
          if ( v7 )
          {
            HIDWORD(v27[7]) |= 0x2000000u;
            v27[13] = v28;
          }
          v18 = v27[11];
          if ( v27[11] )
          {
            v17 = (*(__int64 (__fastcall **)(_QWORD *))(v27[11] + 16LL))(v27);
          }
          v19 = 0;
          if ( v17 >= 0 )
          {
            if ( v18 )
            {
              v19 = v27[12];
              if ( LOBYTE(v27[12]) )
              {
                return v19;
              }
            }
          }
        }
        if ( v16 == 0x80000000 )
        {
          if ( *(_DWORD *)a1 == -1073741819 && !BYTE1(v27[12]) )
          {
            *(_DWORD *)(a1 + 24) = 2;
            *(_QWORD *)(a1 + 40) = -1LL;
            *(_QWORD *)(a1 + 32) = 0LL;
          }
        }
        else if ( v16 == 0x8000000 )
        {
          if ( (int)KiCheckForAtlThunk((__int64)v27) >= 0 )
          {
            return v27[12];
          }
        }
        else if ( v16 == 0x10000000 && (v27[7] & 0x200000000000000LL) != 0 )
        {
          KiOpCheckUnhandledSecurePciAccessViolation((__int64)v27, a1);
          if ( *(_DWORD *)a1 == 268435465 )
          {
            KeBugCheckEx(0x1EAu, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 56));
          }
        }
        return v19;
      }
      if ( a3 )
      {
        v16 = 0x8000000;
        goto LABEL_10;
      }
      return 0;
    }
    v26 = SListFaultCount + 1;
  }
  else
  {
    CurrentThread->SListFaultAddress = v24;
    v26 = 0;
  }
  CurrentThread->SListFaultCount = v26;
  *(_QWORD *)(a2 + 248) = v14;
  return 1;
}
