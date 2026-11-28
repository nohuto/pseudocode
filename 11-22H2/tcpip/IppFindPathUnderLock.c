/*
 * XREFs of IppFindPathUnderLock @ 0x1C00738E4
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     IppSendError @ 0x1C0040590 (IppSendError.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppFindPath @ 0x1C01838F4 (IppFindPath.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C00762B0 (IppFindNextHopAndSourceAtDpc.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0076E9C (IppSetNextHopInPathUnderLock.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPathUnderLock(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4,
        _LIST_ENTRY *a5,
        _LIST_ENTRY *a6,
        char a7)
{
  const void *v8; // r15
  __int64 v9; // rsi
  size_t v10; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  size_t v12; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // r14
  const void *Signature; // rbx
  _LIST_ENTRY *Flink; // r9
  int v16; // edx
  int v17; // r8d
  _LIST_ENTRY *Blink; // r15
  bool v19; // zf
  __int64 v20; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  char v22; // al
  __int64 v23; // rax
  int v24; // eax
  bool v25; // zf
  unsigned int v26; // r13d
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rcx
  _LIST_ENTRY *p_Blink; // rcx
  __int64 v31; // r12
  int v32; // ebx
  KIRQL v33; // si
  __int64 v34; // r8
  __int64 v35; // [rsp+58h] [rbp-41h] BYREF
  __int64 v36; // [rsp+60h] [rbp-39h] BYREF
  __int64 v37; // [rsp+68h] [rbp-31h] BYREF
  const void *v38; // [rsp+70h] [rbp-29h]
  int *v39; // [rsp+78h] [rbp-21h]
  size_t i; // [rsp+80h] [rbp-19h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+88h] [rbp-11h] BYREF
  int v43; // [rsp+F0h] [rbp+57h] BYREF
  const void *v44; // [rsp+F8h] [rbp+5Fh]

  v44 = a3;
  v8 = a3;
  v9 = a1;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  memset(&Context, 0, sizeof(Context));
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152), a2, &Context);
  if ( NextEntryHashTable )
  {
    v12 = (unsigned int)v10;
    for ( i = v10; ; v12 = i )
    {
      v13 = NextEntryHashTable - 2;
      Signature = (const void *)NextEntryHashTable[-2].Signature;
      v38 = Signature;
      if ( memcmp(Signature, v8, v12) )
        goto LABEL_22;
      Flink = v13->Linkage.Flink;
      v16 = *(_DWORD *)(v9 + 20);
      v17 = (int)v13[1].Linkage.Flink;
      Blink = v13->Linkage.Flink->Blink;
      if ( (v13[1].Signature & 0x200) == 0 )
      {
        if ( a6 )
        {
          v19 = a6 == Flink;
LABEL_7:
          if ( v19 )
          {
            if ( v16 == v17 )
              goto LABEL_9;
            if ( a7 )
            {
              v39 = (int *)Blink->Flink;
              v35 = 0LL;
              v43 = 0;
              v26 = v39[5];
              v27 = *((_QWORD *)v39 + 5);
              v37 = 0LL;
              v36 = 0LL;
              v28 = (*(__int64 (__fastcall **)(const void *))(v27 + 168))(Signature);
              v29 = v28 & 0xF;
              if ( (unsigned int)v29 <= 1 )
                p_Blink = (_LIST_ENTRY *)&Blink->Blink;
              else
                p_Blink = (unsigned int)v29 >= 0xE ? Blink->Flink : (_LIST_ENTRY *)((char *)&Blink[49] + 4 * v29);
              v31 = (__int64)v13->Linkage.Flink;
              v32 = (v28 << 28) | (__int64)p_Blink->Flink & 0xFFFFFFF;
              LODWORD(v13->Linkage.Blink) = v32;
              if ( *(int *)(v31 + 104) < 3 )
              {
                LOBYTE(v13[1].Signature) |= 1u;
                IppSetNextHopInPathUnderLock(v13, 0LL, 0LL, v26);
              }
              else
              {
                v33 = KfRaiseIrql(2u);
                IppFindNextHopAndSourceAtDpc(
                  (_DWORD)v39,
                  (_DWORD)Blink,
                  (_DWORD)v38,
                  v32,
                  v31,
                  (__int64)&v37,
                  (__int64)&v35,
                  (__int64)&v36,
                  (__int64)&v43);
                KeLowerIrql(v33);
                if ( v35 )
                  IppDereferenceLocalAddress(v35);
                v34 = v36;
                LODWORD(v13[1].Signature) ^= (LODWORD(v13[1].Signature) ^ v43) & 7;
                IppSetNextHopInPathUnderLock(v13, v37, v34, v26);
                v9 = a1;
              }
              if ( (a4 || (v13[1].Signature & 7) == 0)
                && (a5 || (v13[1].Signature & 3) == 0)
                && (a6 || (v13[1].Signature & 1) == 0) )
              {
LABEL_9:
                _InterlockedIncrement((volatile signed __int32 *)&v13[3].Linkage.Blink);
                v20 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                result = v13;
                HIDWORD(v13[3].Linkage.Blink) = (v20 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v20) >> 1)) >> 8;
                return result;
              }
            }
          }
          goto LABEL_21;
        }
        v22 = v13[1].Signature;
        if ( (v22 & 1) == 0 || v16 != v17 )
        {
          if ( a5 )
          {
            v25 = a5 == Blink;
            goto LABEL_18;
          }
          if ( (v22 & 2) != 0 && v16 == v17 )
            goto LABEL_21;
          if ( (a4 & 0xFFFFFFF) != 0 )
          {
            v23 = a4 >> 28;
            if ( (unsigned int)v23 <= 1 )
            {
              v24 = (int)Blink->Blink;
            }
            else if ( (unsigned int)v23 < 0xE )
            {
              v24 = *((_DWORD *)&Blink[49].Flink + v23) & 0xFFFFFFF;
            }
            else
            {
              v24 = (int)Blink->Flink->Flink;
            }
            v25 = (a4 & 0xFFFFFFF) == v24;
LABEL_18:
            if ( v25 )
              goto LABEL_19;
            goto LABEL_21;
          }
          if ( (v22 & 4) == 0 || v16 != v17 )
          {
LABEL_19:
            v19 = ((__int64)Flink[3].Blink & 1) == 0;
            goto LABEL_7;
          }
        }
      }
LABEL_21:
      v8 = v44;
LABEL_22:
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v9 + 1152), &Context);
      if ( !NextEntryHashTable )
        return 0LL;
    }
  }
  return 0LL;
}
