/*
 * XREFs of LdrpGetProcApphelpCheckModule
 * Callers:
 *     LdrpDynamicShimModule
 * Callees:
 *     __security_check_cookie
 *     LdrpBuildSystem32FileName
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeDllPath
 *     LdrpLoadDll
 *     LdrpLogInternal
 *     NtdllpFreeStringRoutine
 *     RtlReleasePath
 */

__int64 __fastcall LdrpGetProcApphelpCheckModule(_QWORD *a1)
{
  unsigned int v1; // edi
  __int64 v3; // r8
  int Dll; // ebx
  int ShimEngineInterface; // eax
  __int64 v6; // rdx
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  const void *v9[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v10; // [rsp+60h] [rbp-A0h] BYREF
  _WORD *v11; // [rsp+68h] [rbp-98h]
  _WORD v12[128]; // [rsp+70h] [rbp-90h] BYREF
  PCWSTR Path[15]; // [rsp+170h] [rbp+70h] BYREF
  char v14; // [rsp+1ECh] [rbp+ECh]

  v1 = 0;
  v9[1] = L"apphelp.dll";
  LODWORD(v9[0]) = 1572886;
  v11 = v12;
  v10 = 0x1000000;
  v12[0] = 0;
  if ( g_pfnApphelpCheckModuleProc )
  {
    v3 = SharedUserData.Cookie ^ __ROR8__(g_pfnApphelpCheckModuleProc, 64 - (SharedUserData.Cookie & 0x3F));
    *a1 = v3;
    if ( !v3 )
    {
      return (unsigned int)-1073741823;
    }
    return v1;
  }
  else
  {
    Dll = LdrpBuildSystem32FileName((unsigned __int16 *)&v10, v9);
    if ( Dll >= 0 )
    {
      LdrpInitializeDllPath(0LL, (const WCHAR *)0x4001, Path);
      Dll = LdrpLoadDll((unsigned __int16 *)&v10, (int)Path, 0, (__int64)&v8);
      if ( v14 )
      {
        RtlReleasePath(Path[0]);
      }
      if ( Dll >= 0 )
      {
        *(_DWORD *)(v8 + 104) |= 0x100u;
        g_pShimEngineModule = *(PVOID *)(v8 + 48);
        ShimEngineInterface = LdrpGetShimEngineInterface();
        Dll = ShimEngineInterface;
        if ( ShimEngineInterface >= 0 )
        {
          Dll = 0;
          v6 = SharedUserData.Cookie ^ __ROR8__(g_pfnApphelpCheckModuleProc, 64 - (SharedUserData.Cookie & 0x3F));
          *a1 = v6;
          if ( !v6 )
          {
            Dll = -1073741823;
          }
        }
        else
        {
          LdrpLogInternal(
            (__int64)"minkernel\\ntdll\\ldrinit.c",
            3572LL,
            "LdrpGetProcApphelpCheckModule",
            0,
            "Getting the shim engine exports failed with status 0x%08lx\n",
            ShimEngineInterface);
        }
      }
      else
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          3561LL,
          "LdrpGetProcApphelpCheckModule",
          0,
          "Loading the shim engine DLL \"%wZ\" failed with status 0x%08lx\n",
          &v10,
          Dll);
      }
    }
    if ( v12 != v11 )
    {
      NtdllpFreeStringRoutine(v11);
    }
  }
  return (unsigned int)Dll;
}
