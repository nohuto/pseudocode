/*
 * XREFs of KeConnectInterrupt
 * Callers:
 *     IopConnectInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     HalEnableInterrupt
 *     KeDisconnectInterrupt
 *     KiClearSystemPriority
 *     KiConnectInterrupt
 *     KiConnectSecondaryInterrupt
 *     KiIntSteerConnect
 *     KiIsInterruptTypeSecondary
 *     KiSetSystemPriorityThread
 *     KiUnmaskSecondaryInterruptInternal
 */

__int64 __fastcall KeConnectInterrupt(__int64 *a1, unsigned __int8 a2, __int64 a3)
{
  __int64 v4; // r15
  char IsInterruptTypeSecondary; // bl
  __int64 v7; // r8
  char v8; // r12
  unsigned __int8 v9; // si
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 *v13; // rcx
  __int64 v14; // rdx
  __int16 v15; // r12
  __int64 v16; // r13
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  int v23; // eax
  __int64 v24; // rax
  unsigned int v25; // [rsp+30h] [rbp-40h] BYREF
  int v26; // [rsp+38h] [rbp-38h] BYREF
  int v27; // [rsp+40h] [rbp-30h] BYREF
  __int128 v28; // [rsp+48h] [rbp-28h]
  __int128 v29; // [rsp+58h] [rbp-18h] BYREF
  char v30; // [rsp+B8h] [rbp+48h] BYREF
  char v31; // [rsp+C8h] [rbp+58h]

  v25 = 0;
  v4 = a2;
  v30 = 0;
  v29 = 0LL;
  v28 = 0LL;
  IsInterruptTypeSecondary = KiIsInterruptTypeSecondary((_DWORD *)a3);
  v31 = IsInterruptTypeSecondary;
  KiSetSystemPriorityThread((ULONG_PTR)KeGetCurrentThread(), 31, 0);
  v8 = 0;
  v9 = 0;
  if ( (_BYTE)v4 )
  {
    while ( 1 )
    {
      v10 = a1[v9];
      *(_DWORD *)(v10 + 104) |= 1u;
      v11 = IsInterruptTypeSecondary ? KiConnectSecondaryInterrupt(v10) : KiConnectInterrupt(v10);
      v12 = v11;
      if ( v11 < 0 )
      {
        break;
      }
      IsInterruptTypeSecondary = v31;
      if ( v11 == 295 )
      {
        v8 = 1;
      }
      if ( ++v9 >= (unsigned __int8)v4 )
      {
        goto LABEL_8;
      }
    }
    v26 = 31;
    KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), (char *)&v26, v7);
    goto LABEL_34;
  }
LABEL_8:
  v27 = 31;
  KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), (char *)&v27, v7);
  v12 = KiIntSteerConnect(a1, v4, a3 + 8, &v30, (__int64)&v29);
  if ( (v12 & 0x80000000) != 0 )
  {
    goto LABEL_34;
  }
  v9 = 0;
  if ( (_BYTE)v4 )
  {
    v13 = a1;
    v9 = v4;
    v14 = v4;
    do
    {
      _InterlockedAnd((volatile signed __int32 *)(*v13++ + 104), 0xFFFFFFFE);
      --v14;
    }
    while ( v14 );
  }
  if ( v8 )
  {
    if ( ((int (__fastcall *)(__int64, unsigned int *))off_140C01CF0[0])(a3 + 8, &v25) < 0 )
    {
      return 295;
    }
    v23 = v31
        ? KiUnmaskSecondaryInterruptInternal(*(_DWORD *)(*a1 + 88), v25)
        : ((__int64 (__fastcall *)(_QWORD, _QWORD))off_140C01B88[0])(v25, 0LL);
    v12 = v23;
    if ( v23 >= 0 )
    {
      return 295;
    }
    goto LABEL_34;
  }
  if ( v30 )
  {
    v15 = *(_WORD *)(a3 + 40);
    v16 = *(_QWORD *)(a3 + 32);
    *(_WORD *)(a3 + 40) = WORD4(v29);
    *(_QWORD *)(a3 + 32) = v29;
    WORD4(v28) = v15;
    *(_QWORD *)&v28 = v16;
  }
  else
  {
    v15 = WORD4(v28);
    v16 = v28;
  }
  v17 = HalEnableInterrupt(a3);
  v12 = v17;
  if ( v30 )
  {
    *(_WORD *)(a3 + 40) = v15;
    *(_QWORD *)(a3 + 32) = v16;
  }
  if ( v17 < 0 )
  {
LABEL_34:
    if ( v9 )
    {
      KeDisconnectInterrupt(a1, v9, (_KEVENT *)a3);
    }
    return v12;
  }
  v18 = *(_QWORD *)(*a1 + 168);
  if ( v18 && *(_BYTE *)(v18 + 56) )
  {
    v19 = *(_QWORD *)(v18 + 16);
    v20 = *(_DWORD *)(v19 + 128);
    if ( v20 == 2 )
    {
      if ( !(_BYTE)v4 || (v24 = *(_QWORD *)(*a1 + 272)) == 0 )
      {
        __fastfail(5u);
      }
      *(_BYTE *)(v24 + 16) = 1;
    }
    else if ( v20 != 1 )
    {
      return v12;
    }
    *(_BYTE *)(v19 + 132) = 1;
    _InterlockedExchange(&KiIntTrackRootEnabled, 1);
    if ( (_BYTE)v4 )
    {
      v21 = v4;
      do
      {
        _InterlockedOr((volatile signed __int32 *)(*a1++ + 104), 4u);
        --v21;
      }
      while ( v21 );
    }
  }
  return v12;
}
