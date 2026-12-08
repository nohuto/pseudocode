/*
 * XREFs of LdrpInitShimEngine
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     LdrpBuildSystem32FileName
 *     LdrpDereferenceModule
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeDllPath
 *     LdrpLoadDll
 *     LdrpLoadShimEngine
 *     LdrpLogInternal
 *     LdrpPinModule
 *     NtdllpFreeStringRoutine
 *     RtlFreeHeap
 *     RtlReleasePath
 */

int __fastcall LdrpInitShimEngine(__int64 a1)
{
  int v2; // eax
  int Dll; // ebx
  int ShimEngineInterface; // eax
  _WORD *v5; // rax
  int v7; // [rsp+28h] [rbp-D8h]
  int v8; // [rsp+28h] [rbp-D8h]
  int v9; // [rsp+28h] [rbp-D8h]
  PVOID v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp-C0h]
  const void *v13[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+60h] [rbp-A0h] BYREF
  _WORD *v15; // [rsp+68h] [rbp-98h]
  _WORD v16[128]; // [rsp+70h] [rbp-90h] BYREF
  PCWSTR Path[15]; // [rsp+170h] [rbp+70h] BYREF
  char v18; // [rsp+1ECh] [rbp+ECh]
  _BYTE v19[512]; // [rsp+1F0h] [rbp+F0h] BYREF

  LODWORD(v13[0]) = 1572886;
  v13[1] = L"apphelp.dll";
  v14 = 0x1000000;
  v15 = v16;
  v16[0] = 0;
  v2 = LdrpBuildSystem32FileName((unsigned __int16 *)&v14, v13);
  if ( v2 < 0 )
  {
    v7 = v2;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      3275LL,
      "LdrpInitShimEngine",
      0,
      "Building shim engine DLL system32 filename failed with status 0x%08lx\n",
      v7);
  }
  else
  {
    LdrpInitializeDllPath(0LL, (const WCHAR *)0x4001, Path);
    Dll = LdrpLoadDll((unsigned __int16 *)&v14, (int)Path, 0, (__int64)&v10);
    if ( v18 )
    {
      RtlReleasePath(Path[0]);
    }
    if ( Dll < 0 )
    {
      v9 = Dll;
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        3294LL,
        "LdrpInitShimEngine",
        0,
        "Loading the shim engine DLL failed with status 0x%08lx\n",
        v9);
    }
    else
    {
      *((_DWORD *)v10 + 26) |= 0x100u;
      g_pShimEngineModule = (PVOID)*((_QWORD *)v10 + 6);
      LdrpPinModule((PLDR_DATA_TABLE_ENTRY)v10);
      LdrpDereferenceModule((char *)v10);
      ShimEngineInterface = LdrpGetShimEngineInterface();
      if ( ShimEngineInterface < 0 )
      {
        v8 = ShimEngineInterface;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          3308LL,
          "LdrpInitShimEngine",
          0,
          "Getting the shim engine exports failed with status 0x%08lx\n",
          v8);
      }
      else
      {
        BaseAddress = v19;
        v11 = 0x2000000;
        if ( ((int (__fastcall *)(int *, __int64, __int64))(__ROR8__(
                                                              g_pfnSE_InitializeEngine,
                                                              64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
               &v11,
               LdrpImageEntry + 72,
               a1) >= 0 )
        {
          LdrpLoadShimEngine((PCWSTR)BaseAddress);
          if ( BaseAddress != v19 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
          }
        }
      }
    }
  }
  v5 = v16;
  if ( v16 != v15 )
  {
    LODWORD(v5) = NtdllpFreeStringRoutine(v15);
  }
  return (int)v5;
}
