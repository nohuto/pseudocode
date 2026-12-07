/*
 * XREFs of IppFindPathUnderLock
 * Callers:
 *     IppFindOrCreatePath
 *     IppFindPath
 *     IppSendDatagramsCommon
 *     IppSendError
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDereferenceLocalAddress
 *     IppFindNextHopAndSourceAtDpc
 *     IppSetNextHopInPathUnderLock
 *     memcmp
 */

__int64 __fastcall IppFindPathUnderLock(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  const void *v8; // r15
  __int64 v9; // rsi
  size_t v10; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  size_t v12; // rcx
  __int64 v13; // r14
  const void *Signature; // rbx
  __int64 v15; // r9
  int v16; // edx
  int v17; // r8d
  __int64 v18; // r15
  bool v19; // zf
  __int64 v20; // rdx
  __int64 result; // rax
  char v22; // al
  __int64 v23; // rax
  int v24; // eax
  bool v25; // zf
  int v26; // r13d
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rcx
  _DWORD *v30; // rcx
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
      v13 = (__int64)&NextEntryHashTable[-2];
      Signature = (const void *)NextEntryHashTable[-2].Signature;
      v38 = Signature;
      if ( memcmp(Signature, v8, v12) )
      {
        goto LABEL_22;
      }
      v15 = *(_QWORD *)v13;
      v16 = *(_DWORD *)(v9 + 20);
      v17 = *(_DWORD *)(v13 + 24);
      v18 = *(_QWORD *)(*(_QWORD *)v13 + 8LL);
      if ( (*(_BYTE *)(v13 + 41) & 2) == 0 )
      {
        if ( a6 )
        {
          v19 = a6 == v15;
LABEL_7:
          if ( v19 )
          {
            if ( v16 == v17 )
            {
              goto LABEL_9;
            }
            if ( a7 )
            {
              v39 = *(int **)v18;
              v35 = 0LL;
              v43 = 0;
              v26 = v39[5];
              v27 = *((_QWORD *)v39 + 5);
              v37 = 0LL;
              v36 = 0LL;
              v28 = (*(__int64 (__fastcall **)(const void *))(v27 + 168))(Signature);
              v29 = v28 & 0xF;
              if ( (unsigned int)v29 <= 1 )
              {
                v30 = (_DWORD *)(v18 + 8);
              }
              else
              {
                v30 = (unsigned int)v29 >= 0xE ? *(_DWORD **)v18 : (_DWORD *)(v18 + 4 * (v29 + 196));
              }
              v31 = *(_QWORD *)v13;
              v32 = (v28 << 28) | *v30 & 0xFFFFFFF;
              *(_DWORD *)(v13 + 8) = v32;
              if ( *(int *)(v31 + 104) < 3 )
              {
                *(_BYTE *)(v13 + 40) |= 1u;
                IppSetNextHopInPathUnderLock(v13, 0LL, 0LL, v26);
              }
              else
              {
                v33 = KfRaiseIrql(2u);
                IppFindNextHopAndSourceAtDpc(
                  (_DWORD)v39,
                  v18,
                  (_DWORD)v38,
                  v32,
                  v31,
                  (__int64)&v37,
                  (__int64)&v35,
                  (__int64)&v36,
                  (__int64)&v43);
                KeLowerIrql(v33);
                if ( v35 )
                {
                  IppDereferenceLocalAddress(v35);
                }
                v34 = v36;
                *(_DWORD *)(v13 + 40) ^= (*(_DWORD *)(v13 + 40) ^ v43) & 7;
                IppSetNextHopInPathUnderLock(v13, v37, v34, v26);
                v9 = a1;
              }
              if ( (a4 || (*(_DWORD *)(v13 + 40) & 7) == 0)
                && (a5 || (*(_BYTE *)(v13 + 40) & 3) == 0)
                && (a6 || (*(_BYTE *)(v13 + 40) & 1) == 0) )
              {
LABEL_9:
                _InterlockedIncrement((volatile signed __int32 *)(v13 + 80));
                v20 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                     / 0x2710uLL
                     * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                result = v13;
                *(_DWORD *)(v13 + 84) = (v20
                                       + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v20) >> 1)) >> 8;
                return result;
              }
            }
          }
          goto LABEL_21;
        }
        v22 = *(_BYTE *)(v13 + 40);
        if ( (v22 & 1) == 0 || v16 != v17 )
        {
          if ( a5 )
          {
            v25 = a5 == v18;
            goto LABEL_18;
          }
          if ( (v22 & 2) != 0 && v16 == v17 )
          {
            goto LABEL_21;
          }
          if ( (a4 & 0xFFFFFFF) != 0 )
          {
            v23 = a4 >> 28;
            if ( (unsigned int)v23 <= 1 )
            {
              v24 = *(_DWORD *)(v18 + 8);
            }
            else if ( (unsigned int)v23 < 0xE )
            {
              v24 = *(_DWORD *)(v18 + 4 * v23 + 784) & 0xFFFFFFF;
            }
            else
            {
              v24 = **(_DWORD **)v18;
            }
            v25 = (a4 & 0xFFFFFFF) == v24;
LABEL_18:
            if ( v25 )
            {
              goto LABEL_19;
            }
            goto LABEL_21;
          }
          if ( (v22 & 4) == 0 || v16 != v17 )
          {
LABEL_19:
            v19 = (*(_BYTE *)(v15 + 56) & 1) == 0;
            goto LABEL_7;
          }
        }
      }
LABEL_21:
      v8 = v44;
LABEL_22:
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v9 + 1152), &Context);
      if ( !NextEntryHashTable )
      {
        return 0LL;
      }
    }
  }
  return 0LL;
}
