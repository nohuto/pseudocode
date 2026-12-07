/*
 * XREFs of ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 * Callers:
 *     ?ndisIfCompartmentSubsystemInitializePhase3@@YAJXZ
 *     ?ndisIfCreateFilterInterface@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 *     NdisIfAllocateNetLuidIndex
 *     NdisIfAllocateNetLuidIndexEx
 *     ndisIfCreateInterfaceFromPersistentStore
 *     ndisIfRegisterInterfaceEx
 * Callees:
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     memmove
 *     ndisIfWriteRegistry
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dL
 *     WPP_RECORDER_SF_dllL
 */

__int64 __fastcall ndisIfAllocateAndVerifyNetLuidIndex(__int16 a1, unsigned int *a2, char a3, char a4)
{
  unsigned int v4; // esi
  unsigned int v6; // edi
  const void **v7; // r15
  char *v8; // r12
  _BYTE *v9; // r13
  unsigned int v10; // ebx
  unsigned int *v11; // rax
  __int64 v12; // r8
  PVOID *v13; // rcx
  _BYTE *v14; // r10
  unsigned int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v20; // eax
  _BYTE *v21; // rdx
  __int64 v22; // r11
  int v23; // r8d
  char *v24; // r10
  int v25; // edx
  int v26; // eax
  char v27; // bp
  size_t v28; // r14
  int v29; // r12d
  char *Pool2; // rax
  void *v31; // rdi
  __int64 v32; // rax
  char *v33; // rcx
  _QWORD *v34; // rax
  void *v35; // rcx
  void **v36; // rax
  int MessageGuid; // [rsp+20h] [rbp-88h]
  char v38; // [rsp+54h] [rbp-54h]

  v4 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = a2;
  v38 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dL(WPP_GLOBAL_Control->AutoLogContext, 4u, 0LL, 0xAu, MessageGuid);
    v11 = a2;
  }
  if ( a3 )
  {
    *v11 = 0;
LABEL_5:
    ndisWaitForKernelObject(&Mutex);
    v13 = (PVOID *)qword_1C00F5E90;
    if ( qword_1C00F5E90 == &qword_1C00F5E90 )
    {
LABEL_28:
      v15 = 0;
    }
    else
    {
      while ( *((_WORD *)v13 + 8) != a1 )
      {
        v13 = (PVOID *)*v13;
        if ( v13 == &qword_1C00F5E90 )
        {
          goto LABEL_28;
        }
      }
      v7 = (const void **)v13;
      v14 = v13[6];
      v15 = *((_DWORD *)v13 + 10);
      if ( !a3 )
      {
        if ( v15 < (v6 >> 3) + 1 )
        {
          v10 = -1073741072;
        }
        else if ( ((unsigned __int8)(1 << (v6 & 7)) & v14[(unsigned __int64)v6 >> 3]) == 0 )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dL(WPP_GLOBAL_Control->AutoLogContext, 3u, v12, 0xCu, MessageGuid);
          }
          v10 = -1073741072;
        }
        goto LABEL_10;
      }
      v20 = 0;
      if ( !v15 )
      {
        goto LABEL_46;
      }
      v21 = v13[6];
      while ( *v21 == 0xFF )
      {
        v4 += 8;
        ++v20;
        ++v21;
        if ( v20 >= v15 )
        {
          goto LABEL_46;
        }
      }
      v22 = v20;
      v23 = 0;
      v24 = &v14[v20];
      v25 = 1;
      v26 = (unsigned __int8)*v24;
      while ( (v26 & v25) != 0 )
      {
        v25 *= 2;
        if ( (unsigned int)++v23 >= 8 )
        {
          goto LABEL_46;
        }
      }
      v38 = v23;
      v4 += v23;
      *v24 = v25 | v26;
      v8 = v24;
      if ( a4 )
      {
        *((_BYTE *)v13[7] + v22) |= v25;
        v9 = (char *)v13[7] + v22;
      }
      if ( !v24 )
      {
LABEL_46:
        if ( 8 * v15 + 1 >= 0x1001 )
        {
          goto LABEL_47;
        }
      }
    }
    if ( !a3 )
    {
LABEL_10:
      if ( !v7 )
      {
        v10 = -1073741072;
      }
      goto LABEL_12;
    }
    if ( v8 )
    {
      v27 = v38;
LABEL_32:
      if ( a4 && (v10 = ndisIfWriteRegistry((__int64)v7)) != 0 )
      {
        if ( v8 )
        {
          *v8 &= ~(1 << v27);
        }
        if ( v9 )
        {
          *v9 &= ~(1 << v27);
        }
      }
      else
      {
        *a2 = v4;
      }
      goto LABEL_12;
    }
    v28 = v7 != 0LL ? v15 : 0;
    v29 = v28 + 1;
    v4 = 8 * v28;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(2 * (v28 + 1) + 64), 'fiDN');
    v31 = Pool2;
    if ( Pool2 )
    {
      *((_WORD *)Pool2 + 8) = a1;
      *((_DWORD *)Pool2 + 10) = v29;
      *((_QWORD *)Pool2 + 7) = &Pool2[v29 + 64];
      *((_QWORD *)Pool2 + 6) = Pool2 + 64;
      Pool2[v28 + 64] = 1;
      v32 = *((_QWORD *)Pool2 + 7);
      if ( a4 )
      {
        *(_BYTE *)(v28 + v32) = 1;
        v9 = (_BYTE *)(v28 + *((_QWORD *)v31 + 7));
      }
      else
      {
        *(_BYTE *)(v28 + v32) = 0;
      }
      v33 = (char *)*((_QWORD *)v31 + 6);
      v27 = 0;
      v8 = &v33[v28];
      if ( v7 )
      {
        memmove(v33, v7[6], v28);
        memmove(*((void **)v31 + 7), v7[7], v28);
        v35 = (void *)*v7;
        if ( *((const void ***)*v7 + 1) != v7 )
        {
          goto LABEL_52;
        }
        v36 = (void **)v7[1];
        if ( *v36 != v7 )
        {
          goto LABEL_52;
        }
        *v36 = v35;
        *((_QWORD *)v35 + 1) = v36;
        ExFreePoolWithTag(v7, 0);
      }
      v34 = qword_1C00F5E90;
      if ( *((PVOID **)qword_1C00F5E90 + 1) == &qword_1C00F5E90 )
      {
        *(_QWORD *)v31 = qword_1C00F5E90;
        v7 = (const void **)v31;
        *((_QWORD *)v31 + 1) = &qword_1C00F5E90;
        v34[1] = v31;
        qword_1C00F5E90 = v31;
        goto LABEL_32;
      }
LABEL_52:
      __fastfail(3u);
    }
LABEL_47:
    v10 = -1073741670;
LABEL_12:
    KeReleaseMutex(&Mutex, 0);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dllL(WPP_GLOBAL_Control->AutoLogContext, v16, v17, v18, MessageGuid);
    }
    return v10;
  }
  v6 = *v11;
  if ( *v11 <= 0x1000 )
  {
    goto LABEL_5;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      0x16u,
      0xBu,
      (LPGUID)&WPP_c07ec7be4eec343cc9b8d30db2584b3f_Traceguids,
      *v11);
  }
  return 3221226224LL;
}
