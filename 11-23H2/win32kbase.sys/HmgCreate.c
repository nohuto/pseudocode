/*
 * XREFs of HmgCreate
 * Callers:
 *     InitializeGre
 * Callees:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Create@GdiHandleManager@@SAPEAV1@IPEAU_ENTRY@@I@Z
 *     ?Destroy@GdiHandleManager@@SAXPEAV1@@Z
 *     ?HmgInitializeLookAsideList@@YAHKKKG@Z
 *     ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_W32THREAD@@PEAI@Z
 *     ?HmgrStacksInit@@YAXXZ
 *     ?InitializeReferenceTracker@@YA_NXZ
 *     ?InitializeTypeIsolation@@YA_NXZ
 *     _guard_dispatch_icall_nop
 *     bLoadProcessHandleQuota
 *     GreCreateFastMutex
 *     GreCreateSemaphoreInternal
 *     memset
 *     Win32CreateSection
 */

__int64 __fastcall HmgCreate(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // eax
  __int64 v5; // rdi
  __int64 (*v6)(void); // rax
  char *SemaphoreInternal; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  _FAST_MUTEX *FastMutex; // rax
  __int64 v16; // r8
  __int64 *v17; // rsi
  void *v18; // rcx
  struct _ENTRY **v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 CurrentProcess; // r15
  struct _ENTRY *v24; // rdx
  unsigned int v25; // ecx
  struct GdiHandleManager *v26; // rax
  int v27; // edi
  struct _ENTRY *v28; // rcx
  _DWORD *v29; // rax
  NSInstrumentation::CLeakTrackingAllocator *v30; // rcx
  PVOID v31; // rax
  NSInstrumentation::CLeakTrackingAllocator *v32; // rcx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  int AllocationType; // [rsp+20h] [rbp-58h]
  __int64 v38; // [rsp+38h] [rbp-40h]
  __int64 v39; // [rsp+40h] [rbp-38h]
  __int64 v40; // [rsp+48h] [rbp-30h]
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-28h] BYREF
  __int64 v42; // [rsp+58h] [rbp-20h] BYREF
  _QWORD v43[3]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v44; // [rsp+B0h] [rbp+38h] BYREF
  ULONG_PTR RegionSize; // [rsp+B8h] [rbp+40h] BYREF
  PVOID BaseAddress; // [rsp+C0h] [rbp+48h] BYREF
  int v47; // [rsp+C8h] [rbp+50h] BYREF
  int v48; // [rsp+CCh] [rbp+54h]

  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  v3 = (int)qword_1C028C8E8;
  if ( qword_1C028C8E8 )
  {
    v3 = qword_1C028C8E8();
  }
  *(_DWORD *)(v2 + 1904) = v3;
  if ( !(unsigned int)bLoadProcessHandleQuota(v1) )
  {
    *(_DWORD *)(v2 + 2376) = 10000;
  }
  v4 = *(_DWORD *)(v2 + 1904);
  v5 = 0x10000LL;
  if ( v4 < 0x10000 )
  {
    v5 = v4;
  }
  v6 = qword_1C028CB20;
  if ( qword_1C028CB20 )
  {
    v6 = (__int64 (*)(void))qword_1C028CB20();
  }
  *(_QWORD *)(v2 + 1896) = v6;
  SemaphoreInternal = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v2 + 1912) = SemaphoreInternal;
  if ( !SemaphoreInternal )
  {
    return 0LL;
  }
  memset((void *)(v2 + 2200), 0, 0x7CuLL);
  if ( !HmgInitializeLookAsideList(1LL, 0x888u, v8, 0x28u) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(4LL, 0x78u, v9, 0x60u) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(5LL, 0x458u, v10, 0x28u) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(8LL, 0xC8u, v11, 0xCu) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(16LL, 0xB8u, v12, 0x60u) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(10LL, 0x278u, v13, 0x40u) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(11LL, 0x390u, v14, 0x37u) )
  {
    return 0LL;
  }
  FastMutex = GreCreateFastMutex();
  *(_QWORD *)(v2 + 144) = FastMutex;
  if ( !FastMutex )
  {
    return 0LL;
  }
  *(_QWORD *)(v2 + 2328) = 0LL;
  v17 = (__int64 *)(v2 + 2344);
  *(_QWORD *)(v2 + 2336) = 0LL;
  v48 = 0;
  v47 = 1573528;
  if ( (int)Win32CreateSection((__int64 *)(v2 + 2344), 6LL, v16, (__int64)&v47, AllocationType, 0x4000000) < 0 )
  {
    return 0LL;
  }
  v18 = (void *)*v17;
  v19 = (struct _ENTRY **)(v2 + 1928);
  ViewSize = 0LL;
  if ( MmMapViewInSessionSpace(v18, (PVOID *)(v2 + 1928), &ViewSize) < 0 )
  {
    return 0LL;
  }
  v42 = 0LL;
  v44 = 0LL;
  v43[0] = 0LL;
  LODWORD(v40) = 4;
  CurrentProcess = PsGetCurrentProcess(v21, v20, v22);
  LODWORD(v39) = 0x400000;
  LODWORD(v38) = 2;
  if ( (int)MmMapViewOfSection(
              *v17,
              CurrentProcess,
              (__int64)&v44,
              0LL,
              4096LL,
              (__int64)v43,
              (__int64)&v42,
              v38,
              v39,
              v40) < 0 )
  {
    return 0LL;
  }
  RegionSize = 24 * v5;
  BaseAddress = (PVOID)v44;
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
  {
    return 0LL;
  }
  BaseAddress = (PVOID)(v44 + 1572864);
  RegionSize = 664LL;
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
  {
    return 0LL;
  }
  MmUnmapViewOfSection(CurrentProcess, v44);
  v24 = *v19;
  v25 = *(_DWORD *)(v2 + 1904);
  *(_QWORD *)(v2 + 1936) = *v19;
  *(_QWORD *)(v2 + 1920) = (char *)v24 + 1572864;
  v26 = GdiHandleManager::Create(v25, v24, v5);
  *(_QWORD *)(v2 + 8008) = v26;
  if ( v26 )
  {
    v27 = 0;
    while ( 1 )
    {
      LODWORD(v44) = 0;
      if ( !HmgpAcquireHandleIndex((GdiHandleManager **)v2, 0LL, (unsigned int *)&v44) )
      {
        break;
      }
      if ( (unsigned int)++v27 >= 0xA )
      {
        goto LABEL_27;
      }
    }
    GdiHandleManager::Destroy(*(struct GdiHandleManager **)(v2 + 8008));
    *(_QWORD *)(v2 + 8008) = 0LL;
  }
LABEL_27:
  if ( !*(_QWORD *)(v2 + 8008) )
  {
    return 0LL;
  }
  v28 = *v19;
  *(_QWORD *)(v2 + 3168) = (char *)*v19 + 1573040;
  *(_QWORD *)(v2 + 3176) = (char *)v28 + 1573216;
  *(_QWORD *)(v2 + 3184) = (char *)v28 + 1573392;
  HmgrStacksInit();
  v29 = NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 68LL, 8uLL, 0x6C6D6847u);
  *(_QWORD *)(v2 + 2352) = v29;
  if ( !v29 )
  {
    return 0LL;
  }
  v30 = gpLeakTrackingAllocator;
  *v29 = -100000;
  *(_DWORD *)(*(_QWORD *)(v2 + 2352) + 4LL) = -1;
  v31 = NSInstrumentation::CLeakTrackingAllocator::Allocate(v30, 260LL, 0x1000uLL, 0x6D746847u);
  v32 = gpLeakTrackingAllocator;
  *(_QWORD *)(v2 + 2368) = v31;
  v33 = NSInstrumentation::CLeakTrackingAllocator::Allocate(v32, 68LL, 8uLL, 0x6D746847u);
  v34 = *(_QWORD *)(v2 + 2368);
  *(_QWORD *)(v2 + 2360) = v33;
  if ( !v34 )
  {
    return 0LL;
  }
  if ( v33 && (*v33 = v34, InitializeReferenceTracker(v34)) && InitializeTypeIsolation(v35) )
  {
    return 1LL;
  }
  else
  {
    return 0LL;
  }
}
