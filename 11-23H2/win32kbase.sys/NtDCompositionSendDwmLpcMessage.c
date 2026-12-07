/*
 * XREFs of NtDCompositionSendDwmLpcMessage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CheckOrAcquireDwmStateLock
 *     GreUnlockDwmState
 *     memmove
 *     memset
 *     ReferenceDwmProcess
 *     UserDereferenceDwmProcess
 *     UserReferenceDwmApiPort
 */

__int64 __fastcall NtDCompositionSendDwmLpcMessage(char *Src, size_t Size)
{
  PVOID v4; // r12
  __int64 v5; // rcx
  signed int v6; // ebx
  _KPROCESS *v7; // r13
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r14
  __int64 v12; // r13
  __int64 CurrentProcess; // rax
  signed int v14; // eax
  __int64 i; // rcx
  void *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-128h]
  __int64 v19; // [rsp+28h] [rbp-120h]
  __int64 v20; // [rsp+30h] [rbp-118h]
  __int64 v21; // [rsp+38h] [rbp-110h]
  char v22; // [rsp+40h] [rbp-108h]
  _KPROCESS *PROCESS; // [rsp+48h] [rbp-100h]
  __int128 v24; // [rsp+50h] [rbp-F8h]
  PVOID v25; // [rsp+60h] [rbp-E8h]
  size_t v26; // [rsp+68h] [rbp-E0h] BYREF
  __int64 *v27; // [rsp+70h] [rbp-D8h]
  void *v28; // [rsp+78h] [rbp-D0h]
  char *v29; // [rsp+88h] [rbp-C0h]
  _DWORD v30[20]; // [rsp+90h] [rbp-B8h] BYREF
  _KAPC_STATE ApcState; // [rsp+E0h] [rbp-68h] BYREF

  v28 = Src;
  v29 = Src;
  v26 = Size;
  v27 = (__int64 *)Size;
  v24 = 0LL;
  v4 = 0LL;
  v25 = 0LL;
  v22 = 0;
  memset(v30, 0, 0x48uLL);
  v6 = Size > 0x20 ? 0xC000000D : 0;
  if ( Size > 0x20 )
  {
    v7 = 0LL;
  }
  else
  {
    if ( &Src[Size] < Src || (unsigned __int64)&Src[Size] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(&v30[10], Src, Size);
    v7 = 0LL;
  }
  v8 = 0LL;
  if ( Size <= 0x20 )
  {
    v5 = (unsigned int)(v30[10] - 1073741900);
    if ( v30[10] == 1073741900 )
    {
      if ( Size == 32 )
      {
        *(_QWORD *)&v24 = &v30[11];
        v8 = 1LL;
        goto LABEL_26;
      }
    }
    else
    {
      v5 = (unsigned int)(v30[10] - 1073741946);
      if ( v30[10] == 1073741946 )
      {
        if ( Size == 28 )
        {
          *(_QWORD *)&v24 = &v30[13];
          *((_QWORD *)&v24 + 1) = &v30[15];
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v27 == (__int64 *)28 )
        {
          v8 = 2LL;
        }
        goto LABEL_26;
      }
      v5 = (unsigned int)(v30[10] - 1073741949);
      if ( v30[10] == 1073741949
        || (v5 = (unsigned int)(v30[10] - 1073741950), v30[10] == 1073741950)
        || v30[10] == 1073741954 )
      {
        if ( Size == 28 )
        {
          *(_QWORD *)&v24 = &v30[13];
        }
        else
        {
          v6 = -1073741811;
        }
        LOBYTE(v8) = Size == 28;
LABEL_26:
        if ( v6 >= 0 )
        {
          v4 = UserReferenceDwmApiPort(v5);
          v25 = v4;
          if ( !v4 )
          {
            v6 = -1073741823;
          }
        }
        goto LABEL_29;
      }
    }
    v6 = -1073741811;
    goto LABEL_26;
  }
LABEL_29:
  if ( v6 >= 0 )
  {
    if ( CheckOrAcquireDwmStateLock() )
    {
      v22 = 1;
    }
    else
    {
      v22 = 0;
      v6 = -1073741823;
    }
    if ( v6 >= 0 )
    {
      v7 = (_KPROCESS *)ReferenceDwmProcess();
      PROCESS = v7;
      if ( !v7 )
      {
        v6 = -1073741823;
      }
      if ( v6 >= 0 && v8 )
      {
        v11 = 0LL;
        while ( 1 )
        {
          v27 = (__int64 *)*((_QWORD *)&v24 + v11);
          v12 = *v27;
          if ( *v27 )
          {
            CurrentProcess = PsGetCurrentProcess(v5, v9, v10);
            LOBYTE(v21) = 1;
            LODWORD(v20) = 6;
            LODWORD(v19) = 0;
            LODWORD(v18) = 0;
            v6 = ObDuplicateObject(CurrentProcess, v12, (__int64)PROCESS, (__int64)v27, v18, v19, v20, v21);
            if ( v6 < 0 )
            {
              break;
            }
          }
          if ( ++v11 >= v8 )
          {
            v7 = PROCESS;
            goto LABEL_48;
          }
        }
        memset(&ApcState, 0, sizeof(ApcState));
        v7 = PROCESS;
        KeStackAttachProcess(PROCESS, &ApcState);
        while ( v11 > 0 )
        {
          --v11;
          ObCloseHandle(**((HANDLE **)&v24 + v11), 1);
        }
        KeUnstackDetachProcess(&ApcState);
      }
    }
  }
LABEL_48:
  if ( v7 )
  {
    UserDereferenceDwmProcess(v7);
  }
  if ( v22 )
  {
    GreUnlockDwmState(v5);
  }
  if ( v6 >= 0 )
  {
    v26 = Size + 40;
    LOWORD(v30[0]) = Size;
    HIWORD(v30[0]) = Size + 40;
    LOWORD(v30[1]) = 0x8000;
    v14 = LpcSendWaitReceivePort((__int64)v4, 0x20000LL, (__int64)v30, (__int64)v30, (__int64)&v26, 0LL);
    v6 = v14;
    if ( v14 == 192 || v14 == 258 )
    {
      v6 = -1073741823;
    }
    if ( v6 >= 0 )
    {
      if ( v8 )
      {
        for ( i = 0LL; i < v8; ++i )
        {
          **((_QWORD **)&v24 + i) = 0LL;
        }
      }
      v16 = v28;
      if ( (unsigned __int64)v28 + Size > MmUserProbeAddress || (char *)v28 + Size <= v28 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v16, &v30[10], Size);
    }
  }
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  return (unsigned int)v6;
}
