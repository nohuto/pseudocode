/*
 * XREFs of ObpCreateSymbolicLinkName
 * Callers:
 *     ObpCreateHandle
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_2689756474__private_IsEnabledDeviceUsage
 *     Feature_2869403960__private_IsEnabledDeviceUsage
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     NLS_UPCASE
 *     ObDereferenceObjectDeferDelete
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO
 *     ObpLockChildDirectory
 *     ObpLockDirectoryShared
 *     ObpLookupDirectoryEntry
 *     ObpParseComponentName
 *     ObpUnlockDirectory
 *     PsGetCurrentServerSiloGlobals
 *     PsGetCurrentSilo
 */

__int16 __fastcall ObpCreateSymbolicLinkName(unsigned __int64 a1)
{
  unsigned __int64 v1; // r13
  __int64 v2; // rax
  int v4; // esi
  void *v5; // r15
  __int64 *v6; // rcx
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 v8; // dx
  PESILO CurrentSilo; // rax
  __int64 v10; // rdi
  unsigned __int64 *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rax
  unsigned __int64 v15; // rdi
  struct _OBJECT_TYPE *v16; // rax
  __int128 v17; // xmm0
  char v18; // si
  unsigned __int64 v19; // r13
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  __int64 v28; // r12
  struct _KTHREAD *CurrentThread; // rax
  int v30; // esi
  __int64 v31; // r13
  __int64 v32; // rdx
  struct _KTHREAD *v33; // rcx
  bool v34; // zf
  __int128 v36; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING v37; // [rsp+30h] [rbp-38h] BYREF
  __int128 v38; // [rsp+40h] [rbp-28h] BYREF
  __int64 v39; // [rsp+50h] [rbp-18h]
  void *v41; // [rsp+B8h] [rbp+50h]
  __int64 v42; // [rsp+C0h] [rbp+58h]
  PVOID Object; // [rsp+C8h] [rbp+60h]

  v1 = a1 - 48;
  LOWORD(v2) = *(unsigned __int8 *)(a1 - 48 + 26);
  v41 = 0LL;
  v4 = 64;
  v5 = 0LL;
  v37 = 0LL;
  if ( (v2 & 2) != 0 )
  {
    v2 = ObpInfoMaskToOffset[v2 & 3];
    v6 = (__int64 *)(v1 - v2);
    if ( v1 != v2 )
    {
      v2 = *v6;
      if ( *(_QWORD *)(*v6 + 304) )
      {
        LOWORD(v2) = 4;
        if ( *((_WORD *)v6 + 4) == 4 )
        {
          v2 = v6[2];
          if ( *(_WORD *)(v2 + 2) == 58 )
          {
            CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
            LOWORD(v2) = NLS_UPCASE(CurrentServerSiloGlobals[154], v8);
            if ( (unsigned __int16)(v2 - 65) <= 0x19u )
            {
              *(_DWORD *)(a1 + 24) = (unsigned __int16)v2 - 64;
              v39 = 0LL;
              v38 = 0LL;
              CurrentSilo = PsGetCurrentSilo();
              Object = OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO((__int64)CurrentSilo);
              v10 = (__int64)Object;
              ObfReferenceObject(Object);
              v36 = *(_OWORD *)(a1 + 8);
              v11 = (unsigned __int64 *)PsGetCurrentServerSiloGlobals();
LABEL_8:
              v12 = v10;
              v13 = *(_QWORD *)(*v11 & 0xFFFFFFFFFFFFFFF0uLL);
              if ( v13 && (unsigned __int16)v36 >= 8u && **((_QWORD **)&v36 + 1) == 0x5C003F003F005CLL )
              {
                *((_QWORD *)&v36 + 1) += 8LL;
                LOWORD(v36) = v36 - 8;
                v12 = v13;
              }
              ObpLockDirectoryShared((__int64)&v38, v12);
              while ( ObpParseComponentName((__int16 *)&v36, &v37) )
              {
                v14 = ObpLookupDirectoryEntry(&v37, 0, (__int64)&v38);
                v15 = v14;
                if ( !v14 )
                {
                  goto LABEL_30;
                }
                v16 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v14 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v14 - 48) >> 8)];
                if ( v16 != ObpDirectoryObjectType )
                {
                  if ( v16 == ObpSymbolicLinkObjectType && !*(_DWORD *)(v15 + 24) )
                  {
                    if ( v4 )
                    {
                      --v4;
                      if ( (unsigned int)Feature_2869403960__private_IsEnabledDeviceUsage() )
                      {
                        ObfReferenceObject((PVOID)v15);
                        ObpUnlockDirectory((__int64)&v38);
                        if ( v5 )
                        {
                          ObfDereferenceObject(v5);
                        }
                        v5 = (void *)v15;
                        v41 = (void *)v15;
                      }
                      else
                      {
                        ObpUnlockDirectory((__int64)&v38);
                      }
                      if ( (_WORD)v36 || (*(_DWORD *)(a1 + 28) & 0xE) != 0 )
                      {
                        *(_DWORD *)(a1 + 28) &= ~0x20u;
                      }
                      v17 = *(_OWORD *)(v15 + 8);
                      v10 = (__int64)Object;
                      v36 = v17;
                      goto LABEL_8;
                    }
                    v15 = 0LL;
                  }
LABEL_30:
                  v18 = 1;
                  v19 = v1 - ObpInfoMaskToOffset[*(_BYTE *)(v1 + 26) & 3];
                  v42 = *(_QWORD *)(*(_QWORD *)v19 + 304LL);
                  if ( v15 )
                  {
                    if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*(_BYTE *)(v15 - 24) ^ ((unsigned __int16)(v15 - 48) >> 8))) != *(_BYTE *)(IoDeviceObjectType + 40) )
                    {
                      v15 = 0LL;
                      goto LABEL_49;
                    }
                    v20 = *(_DWORD *)(v15 + 72);
                    if ( v20 > 0x10 )
                    {
                      v24 = v20 - 18;
                      if ( v24 )
                      {
                        v25 = v24 - 1;
                        if ( v25 )
                        {
                          v26 = v25 - 1;
                          if ( v26 )
                          {
                            v27 = v26 - 16;
                            if ( !v27 )
                            {
                              v18 = 6;
                              goto LABEL_49;
                            }
                            if ( v27 != 4 )
                            {
                              goto LABEL_45;
                            }
                          }
                        }
                      }
                    }
                    else if ( v20 != 16 )
                    {
                      v21 = v20 - 2;
                      if ( !v21 || (v22 = v21 - 1) == 0 )
                      {
                        v18 = 5;
                        goto LABEL_49;
                      }
                      v23 = v22 - 4;
                      if ( !v23 || v23 - 1 <= 1 )
                      {
                        v18 = ((*(_DWORD *)(v15 + 52) & 1) == 0) + 2;
                        goto LABEL_49;
                      }
LABEL_45:
                      v18 = 0;
                      goto LABEL_49;
                    }
                    v18 = 4;
                  }
LABEL_49:
                  v28 = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
                  if ( !v15 || (*(_DWORD *)(a1 + 28) & 0x20) == 0 )
                  {
                    v15 = a1;
                  }
                  ObfReferenceObject((PVOID)v15);
                  CurrentThread = KeGetCurrentThread();
                  --CurrentThread->SpecialApcDisable;
                  ExAcquirePushLockExclusiveEx(v11 + 15, 0);
                  if ( (unsigned int)Feature_2689756474__private_IsEnabledDeviceUsage() )
                  {
                    v31 = *(_QWORD *)(*(_QWORD *)v19 + 304LL);
                    if ( v31 )
                    {
                      *(_BYTE *)(v28 + v31 + 260) = v18;
                      v30 = 1 << v28;
                      *(_DWORD *)(v31 + 256) |= 1 << v28;
                      v15 = ObFastReplaceObject((volatile __int64 *)(v31 + 8 * v28 + 32), v15);
                      if ( v31 != (*v11 & 0xFFFFFFFFFFFFFFF0uLL) )
                      {
                        goto LABEL_57;
                      }
LABEL_54:
                      *((_DWORD *)v11 + 2) |= v30;
                    }
                    else
                    {
                      *(_DWORD *)(a1 + 24) = 0;
                    }
                  }
                  else
                  {
                    *(_BYTE *)(v42 + v28 + 260) = v18;
                    v30 = 1 << v28;
                    *(_DWORD *)(v42 + 256) |= 1 << v28;
                    v15 = ObFastReplaceObject((volatile __int64 *)(v42 + 32 + 8 * v28), v15);
                    if ( v42 == (*v11 & 0xFFFFFFFFFFFFFFF0uLL) )
                    {
                      goto LABEL_54;
                    }
LABEL_57:
                    ++*((_DWORD *)v11 + v28 + 3);
                  }
                  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11 + 15, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    ExfTryToWakePushLock((volatile signed __int64 *)v11 + 15);
                  }
                  KeAbPostRelease((ULONG_PTR)(v11 + 15));
                  v33 = KeGetCurrentThread();
                  v34 = v33->SpecialApcDisable++ == -1;
                  if ( v34 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v33->ApcState.ApcListHead[0].Flink != &v33->152 )
                  {
                    KiCheckForKernelApcDelivery(v33, v32);
                  }
                  if ( v15 )
                  {
                    ObDereferenceObjectDeferDelete((PVOID)v15);
                  }
                  v5 = v41;
                  break;
                }
                ObpLockChildDirectory((__int64 *)&v38, v15, 0);
              }
              if ( (_QWORD)v38 )
              {
                ObpUnlockDirectory((__int64)&v38);
              }
              if ( (unsigned int)Feature_2869403960__private_IsEnabledDeviceUsage() && v5 )
              {
                ObfDereferenceObject(v5);
              }
              LOWORD(v2) = ObfDereferenceObject(Object);
            }
          }
        }
      }
    }
  }
  return v2;
}
