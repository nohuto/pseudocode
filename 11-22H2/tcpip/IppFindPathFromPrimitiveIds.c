/*
 * XREFs of IppFindPathFromPrimitiveIds @ 0x1C006ED40
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006EFB8 (IppParseAncillaryDataForSourceAndInterface.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086084 (IppGetInterfaceScopeZoneInline.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPathFromPrimitiveIds(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        int a4,
        void *Buf1,
        unsigned int a6)
{
  __int64 v7; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rsi
  __int64 v9; // rbp
  unsigned int v10; // r14d
  __int64 v11; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v12; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rdi
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // r14
  __int64 v17; // rax
  int v18; // eax
  bool v19; // zf
  bool v20; // zf
  int InterfaceScopeZoneInline; // eax
  int v23; // r8d
  KIRQL NewIrql; // [rsp+20h] [rbp-78h]
  unsigned __int16 v25; // [rsp+24h] [rbp-74h]
  unsigned int LockArray_high; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+48h] [rbp-50h] BYREF

  v7 = a1;
  v8 = 0LL;
  v25 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  v9 = a1 + 768;
  v10 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v25) | 0x80000000;
  memset(&Context, 0, sizeof(Context));
  NewIrql = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = ((LockArray_high & *(_DWORD *)(v7 + 776)) + 1LL) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v11 + v7 + 768));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 768)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v11 + v9));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 768), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + v9));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v12 = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 1152);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 1152), v10, &Context);
        i;
        i = RtlGetNextEntryHashTable(v12, &Context) )
  {
    v14 = i - 2;
    if ( *(_DWORD *)(v7 + 20) != LODWORD(i[-1].Linkage.Flink) )
      continue;
    if ( !memcmp((const void *)v14->Signature, a2, v25) )
    {
      Flink = v14->Linkage.Flink;
      Blink = v14->Linkage.Flink->Blink;
      if ( (v14[1].Signature & 0x200) == 0 )
      {
        if ( a4 )
        {
          if ( a4 != LODWORD(Blink->Blink) )
            goto LABEL_22;
        }
        else if ( (v14[1].Signature & 2) != 0 && !Buf1 )
        {
          goto LABEL_22;
        }
        if ( (a3 & 0xFFFFFFF) != 0 )
        {
          v17 = a3 >> 28;
          if ( (unsigned int)v17 <= 1 )
          {
            v18 = (int)Blink->Blink;
          }
          else if ( (unsigned int)v17 < 0xE )
          {
            v18 = *((_DWORD *)&Blink[49].Flink + v17) & 0xFFFFFFF;
          }
          else
          {
            v18 = (int)Blink->Flink->Flink;
          }
          v19 = (a3 & 0xFFFFFFF) == v18;
        }
        else
        {
          v19 = (v14[1].Signature & 4) == 0;
        }
        if ( v19 )
        {
          if ( Buf1 )
          {
            if ( !memcmp(Buf1, Flink[1].Flink->Flink, v25) )
            {
              if ( (a6 & 0xFFFFFFF) == 0 )
              {
LABEL_20:
                _InterlockedIncrement((volatile signed __int32 *)&v14[3].Linkage.Blink);
                v8 = v14;
                HIDWORD(v14[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                break;
              }
              InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(Blink, a6 >> 28);
              v20 = v23 == InterfaceScopeZoneInline;
              goto LABEL_19;
            }
          }
          else if ( (v14[1].Signature & 1) == 0 )
          {
            v20 = ((__int64)Flink[3].Blink & 1) == 0;
LABEL_19:
            if ( v20 )
              goto LABEL_20;
          }
        }
      }
    }
LABEL_22:
    v7 = a1;
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v9 + 8)) + 1LL) << 6) + v9));
  KeLowerIrql(NewIrql);
  return v8;
}
