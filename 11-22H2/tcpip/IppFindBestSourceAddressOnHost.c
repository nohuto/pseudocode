/*
 * XREFs of IppFindBestSourceAddressOnHost @ 0x1C004957C
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073CAC (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C00762B0 (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppUpdateBestSourceAddress @ 0x1C0074CD0 (IppUpdateBestSourceAddress.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0076BF0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppLookupPrefixPolicy @ 0x1C0079084 (IppLookupPrefixPolicy.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnHost(__int64 *a1, void *Buf1, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // r15
  __int64 v7; // r9
  unsigned int v8; // ebx
  _QWORD *v9; // rsi
  _QWORD *v10; // r14
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r8
  int v15; // edx
  int v16; // eax
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v18; // rdi
  __int64 v19; // rbx
  int updated; // r15d
  __int64 v22; // rcx
  size_t Size; // [rsp+38h] [rbp-48h]
  int v24; // [rsp+50h] [rbp-30h]
  int v25; // [rsp+54h] [rbp-2Ch] BYREF
  int v26; // [rsp+58h] [rbp-28h] BYREF
  int v27[2]; // [rsp+60h] [rbp-20h] BYREF
  int v28[2]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v29; // [rsp+78h] [rbp-8h]
  unsigned int v31; // [rsp+D8h] [rbp+58h]

  v3 = *a1;
  v4 = (__int64)a1;
  v29 = v3;
  v7 = *(_QWORD *)(v3 + 40);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  *(_QWORD *)v28 = 0LL;
  *(_QWORD *)v27 = 0LL;
  v26 = 0;
  v25 = 0;
  v31 = v8;
  v24 = (*(__int64 (__fastcall **)(void *))(v7 + 168))(Buf1);
  IppLookupPrefixPolicy(Buf1, v8, v28);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v3 + 144));
  v9 = *(_QWORD **)(v3 + 160);
  if ( v9 != (_QWORD *)(v3 + 160) )
  {
    v10 = (_QWORD *)(v3 + 160);
    while ( 1 )
    {
      v11 = v9 - 22;
      v12 = *(_QWORD *)(**(_QWORD **)(a3 + 8) + 40LL);
      if ( *(_QWORD *)(*(v9 - 22) + 40LL) == v12 )
      {
        v13 = (*(__int64 (__fastcall **)(void *))(v12 + 168))(Buf1);
        v14 = *(_QWORD *)(a3 + 8);
        if ( v13 <= 1 )
        {
          v15 = *(_DWORD *)(v14 + 8);
          v16 = *((_DWORD *)v11 + 2);
        }
        else if ( v13 >= 14 )
        {
          v15 = **(_DWORD **)v14;
          v16 = *(_DWORD *)*v11;
        }
        else
        {
          v15 = *(_DWORD *)(v14 + 4LL * (v13 - 2) + 792) & 0xFFFFFFF;
          v16 = *((_DWORD *)v11 + v13 + 196) & 0xFFFFFFF;
        }
        if ( v16 == v15 && (v11 == (_QWORD *)v14 || (v11[51] & 0x30) != 0) )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v11 + 98);
          BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(v9 - 22, Buf1, a3);
          _InterlockedDecrement((volatile signed __int32 *)v11 + 100);
          v18 = BestSourceAddressOnInterfaceUnderLock;
          if ( BestSourceAddressOnInterfaceUnderLock )
            break;
        }
      }
LABEL_14:
      v9 = (_QWORD *)*v9;
      if ( v9 == v10 )
      {
LABEL_15:
        v3 = v29;
        goto LABEL_16;
      }
    }
    v19 = *(_QWORD *)v27;
    LODWORD(Size) = v31;
    updated = IppUpdateBestSourceAddress(
                BestSourceAddressOnInterfaceUnderLock,
                (int)v27,
                (int)&v26,
                (int)&v25,
                Buf1,
                v24,
                v28[1],
                Size,
                v4,
                a3);
    if ( *(_QWORD *)v27 == v18 )
    {
      if ( !v19 )
      {
LABEL_12:
        if ( updated == 1 )
          goto LABEL_15;
        v4 = (__int64)a1;
        goto LABEL_14;
      }
      v22 = v19;
    }
    else
    {
      v22 = v18;
    }
    IppDereferenceLocalAddress(v22);
    goto LABEL_12;
  }
LABEL_16:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 152));
  return *(_QWORD *)v27;
}
