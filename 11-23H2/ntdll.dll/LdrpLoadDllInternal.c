/*
 * XREFs of LdrpLoadDllInternal
 * Callers:
 *     LdrpLoadDll
 *     LdrpLoadForwardedDll
 *     LdrpLoadPatchImage
 * Callees:
 *     LdrpApplyPatchImage
 *     LdrpBuildForwarderLink
 *     LdrpCondenseGraph
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDereferenceModule
 *     LdrpDetectDetour
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFastpthReloadedDll
 *     LdrpFindLoadedDllByHandle
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpFreeLoadContextOfNode
 *     LdrpFreeReplacedModule
 *     LdrpFreeUnicodeString
 *     LdrpHandleReplacedModule
 *     LdrpLogError
 *     LdrpLogInternal
 *     LdrpPinModule
 *     LdrpPrepareModuleForExecution
 *     LdrpProcessWork
 *     LdrpQueryCurrentPatch
 *     LdrpThreadTokenSetMainThreadToken
 *     LdrpThreadTokenUnsetMainThreadToken
 *     LdrpUndoPatchImage
 */

struct _TEB *__fastcall LdrpLoadDllInternal(
        UNICODE_STRING *a1,
        __int64 a2,
        int a3,
        int a4,
        _DWORD *a5,
        _QWORD *a6,
        __int64 *a7,
        int *a8,
        unsigned __int64 a9)
{
  int v10; // esi
  __int64 *v12; // r13
  _QWORD *v13; // rdi
  int v14; // eax
  int *v15; // rbx
  char v17; // r15
  int v18; // eax
  PVOID v19; // rax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int LoadedDllByHandle; // esi
  PVOID BaseAddress; // [rsp+40h] [rbp-58h] BYREF
  __int128 v25[4]; // [rsp+50h] [rbp-48h] BYREF

  v10 = a3;
  LdrpLogInternal((__int64)"minkernel\\ntdll\\ldrapi.c", 889LL, "LdrpLoadDllInternal", 3, "DLL name: %wZ\n", a1);
  v12 = a7;
  *a7 = 0LL;
  BaseAddress = 0LL;
  v13 = a6;
  if ( a4 != 9 )
  {
    v14 = LdrpFastpthReloadedDll(a1, v10, (__int64)a6, v12);
    if ( (int)(v14 + 0x80000000) < 0 || v14 == -1073740608 )
    {
      v15 = a8;
      *a8 = v14;
      goto LABEL_4;
    }
  }
  if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
  {
    v17 = 1;
  }
  else
  {
    v17 = 0;
    LdrpDrainWorkQueue(0);
  }
  if ( a4 != 9 )
  {
    goto LABEL_10;
  }
  LoadedDllByHandle = LdrpFindLoadedDllByHandle(a9, (__int64 *)&a5, 0LL);
  if ( LoadedDllByHandle < 0 )
  {
LABEL_51:
    if ( a1->Buffer )
    {
      LdrpFreeUnicodeString((__int64)a1);
    }
    v15 = a8;
    *a8 = LoadedDllByHandle;
    goto LABEL_45;
  }
  if ( a5[76] == 4 )
  {
    LoadedDllByHandle = -1073740628;
    goto LABEL_51;
  }
  v13 = a5;
  LoadedDllByHandle = LdrpQueryCurrentPatch(a5[72], a5[32], (__int64)a1);
  if ( LoadedDllByHandle < 0 )
  {
    goto LABEL_51;
  }
  if ( !a1->Length )
  {
    if ( v13[37] )
    {
      LoadedDllByHandle = LdrpUndoPatchImage((__int64)v13);
    }
    goto LABEL_51;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ntdll\\ldrapi.c",
    1018LL,
    "LdrpLoadDllInternal",
    2,
    "Loading patch image: %wZ\n",
    a1);
  v10 = a3;
LABEL_10:
  LdrpThreadTokenSetMainThreadToken();
  if ( !v13 || v17 || *(_DWORD *)(v13[19] + 24LL) )
  {
    LdrpDetectDetour();
    v15 = a8;
    v18 = LdrpFindOrPrepareLoadingModule(
            (const void **)a1,
            a2,
            v10,
            a4,
            (__int64)a5,
            (char **)&BaseAddress,
            (__int64)a8);
    if ( v18 == -1073741515 )
    {
      LdrpProcessWork(*((_QWORD *)BaseAddress + 22), 1);
    }
    else if ( v18 != -1073741267 && v18 < 0 )
    {
      *v15 = v18;
    }
  }
  else
  {
    v15 = a8;
    *a8 = -1073741515;
  }
  LdrpDrainWorkQueue(1);
  if ( LdrpMainThreadToken )
  {
    LdrpThreadTokenUnsetMainThreadToken();
  }
  if ( BaseAddress )
  {
    v19 = (PVOID)LdrpHandleReplacedModule((__int64)BaseAddress);
    *v12 = (__int64)v19;
    if ( BaseAddress != v19 )
    {
      LdrpFreeReplacedModule(BaseAddress);
      BaseAddress = (PVOID)*v12;
      if ( *((_DWORD *)BaseAddress + 67) == 9 && a4 != 9 )
      {
        *v15 = -1073740608;
      }
    }
    if ( *((_QWORD *)BaseAddress + 22) )
    {
      LdrpCondenseGraph(*((_QWORD *)BaseAddress + 19));
    }
    if ( *v15 >= 0 )
    {
      v20 = LdrpPrepareModuleForExecution((__int64)BaseAddress, (__int64)v15);
      *v15 = v20;
      if ( v20 >= 0 )
      {
        v21 = LdrpBuildForwarderLink((__int64)v13, (__int64)BaseAddress);
        *v15 = v21;
        if ( v21 >= 0 && !LdrInitState )
        {
          LdrpPinModule((__int64)BaseAddress);
        }
      }
      if ( a4 == 9 && *((_QWORD *)a5 + 37) != *((_QWORD *)BaseAddress + 6) )
      {
        if ( *((_DWORD *)BaseAddress + 76) == 4 )
        {
          *v15 = -1073741502;
        }
        else
        {
          v22 = LdrpApplyPatchImage((__int64)BaseAddress);
          *v15 = v22;
          if ( v22 < 0 )
          {
            v25[0] = *(_OWORD *)((char *)BaseAddress + 72);
            LdrpLogInternal(
              (__int64)"minkernel\\ntdll\\ldrapi.c",
              1199LL,
              "LdrpLoadDllInternal",
              0,
              "Applying patch \"%wZ\" failed\n",
              v25);
          }
        }
      }
    }
    LdrpFreeLoadContextOfNode(*((_QWORD **)BaseAddress + 19), (__int64)v15);
    if ( *v15 < 0 && (a4 != 9 || *((_DWORD *)BaseAddress + 76) != 2) )
    {
      *v12 = 0LL;
      LdrpDecrementModuleLoadCountEx((__int64)BaseAddress, 0);
      LdrpDereferenceModule((char *)BaseAddress);
    }
  }
  else
  {
    *v15 = -1073741801;
  }
LABEL_45:
  if ( !v17 )
  {
    LdrpDropLastInProgressCount();
  }
LABEL_4:
  if ( a4 == 9 && a5 )
  {
    LdrpDereferenceModule((char *)a5);
  }
  return LdrpLogInternal(
           (__int64)"minkernel\\ntdll\\ldrapi.c",
           1326LL,
           "LdrpLoadDllInternal",
           4,
           "Status: 0x%08lx\n",
           *v15);
}
