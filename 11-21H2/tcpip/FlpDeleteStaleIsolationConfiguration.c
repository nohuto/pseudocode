/*
 * XREFs of FlpDeleteStaleIsolationConfiguration @ 0x1C00A3D88
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00A3CB8 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlpDeleteInterface @ 0x1C00923AC (FlpDeleteInterface.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     FlpDestroyInterface @ 0x1C01B0FF0 (FlpDestroyInterface.c)
 *     FlpFindClientInterface @ 0x1C01B12AC (FlpFindClientInterface.c)
 *     FlIfDeleteCompartment @ 0x1C01B4AEC (FlIfDeleteCompartment.c)
 *     FlIfDeleteIsolationInterface @ 0x1C01B4BB8 (FlIfDeleteIsolationInterface.c)
 */

void __fastcall FlpDeleteStaleIsolationConfiguration(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rdi
  char v6; // si
  PVOID *v7; // r14
  PVOID *v8; // rcx
  unsigned int v9; // r15d
  __int64 v10; // rdx
  unsigned int v11; // edx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  unsigned int v14; // edx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *ClientInterface; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v18; // rbx
  volatile signed __int32 *Flink; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *Blink; // rcx
  volatile signed __int32 *v21; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v22; // rcx
  __int128 v23; // [rsp+20h] [rbp-48h]

  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  v23 = 0LL;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v7 = (PVOID *)qword_1C0214768;
  while ( v7 != &qword_1C0214768 )
  {
    v8 = v7;
    v7 = (PVOID *)*v7;
    if ( v8[2] == *(PVOID *)(a1 + 936) )
    {
      v9 = *((_DWORD *)v8 + 10);
      v10 = v23 - (_QWORD)v8[3];
      if ( (PVOID)v23 == v8[3] )
        v10 = *((_QWORD *)&v23 + 1) - (_QWORD)v8[4];
      if ( v10 )
      {
        v4 = *((_DWORD *)v8 + 11);
        v6 = 1;
        v23 = *(_OWORD *)(v8 + 3);
        if ( a2 )
        {
          v11 = 0;
          v12 = *(_DWORD *)(a2 + 16);
          v5 = a2 + *(unsigned int *)(a2 + 20);
          if ( v12 )
          {
            while ( 1 )
            {
              v13 = v23 - *(_QWORD *)(v5 + 8);
              if ( (_QWORD)v23 == *(_QWORD *)(v5 + 8) )
                v13 = *((_QWORD *)&v23 + 1) - *(_QWORD *)(v5 + 16);
              if ( !v13 )
                break;
              ++v11;
              v5 += *(unsigned __int16 *)(v5 + 2);
              if ( v11 >= v12 )
                goto LABEL_20;
            }
            v6 = 0;
            goto LABEL_17;
          }
        }
LABEL_20:
        ClientInterface = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)FlpFindClientInterface(a1, v9);
        v18 = ClientInterface;
        if ( ClientInterface )
        {
          FlpDeleteInterface(ClientInterface);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v18[1], 0xFFFFFFFF) == 1 )
          {
            Flink = (volatile signed __int32 *)v18[2].Linkage.Flink;
            if ( _InterlockedExchangeAdd(Flink + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface((PVOID)Flink);
            Blink = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v18[1].Linkage.Blink;
            if ( Blink )
              ExFreeCacheAwareRundownProtection(Blink);
            ExFreePoolWithTag(v18, 0);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v18[1], 0xFFFFFFFF) == 1 )
          {
            v21 = (volatile signed __int32 *)v18[2].Linkage.Flink;
            if ( _InterlockedExchangeAdd(v21 + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface((PVOID)v21);
            v22 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v18[1].Linkage.Blink;
            if ( v22 )
              ExFreeCacheAwareRundownProtection(v22);
            ExFreePoolWithTag(v18, 0);
          }
        }
        FlIfDeleteIsolationInterface(*(_QWORD *)(a1 + 936), v9, *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL));
        if ( v6 )
          FlIfDeleteCompartment(v4);
      }
      else
      {
        if ( v6 )
          goto LABEL_20;
LABEL_17:
        v14 = 0;
        v15 = *(_DWORD *)(v5 + 284);
        v16 = v5 + *(unsigned int *)(v5 + 288);
        if ( !v15 )
          goto LABEL_20;
        while ( *(_DWORD *)(v16 + 268) != v9 )
        {
          ++v14;
          v16 += *(unsigned __int16 *)(v16 + 2);
          if ( v14 >= v15 )
            goto LABEL_20;
        }
      }
    }
  }
  ExReleaseResourceLite(&Resource);
}
