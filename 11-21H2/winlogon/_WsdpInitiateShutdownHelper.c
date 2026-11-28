/*
 * XREFs of _WsdpInitiateShutdownHelper @ 0x14009A6DC
 * Callers:
 *     WsdpFireBsdrOnVailHost @ 0x14009A688 (WsdpFireBsdrOnVailHost.c)
 * Callees:
 *     WlSecureDesktop_midl_user_allocate @ 0x140001490 (WlSecureDesktop_midl_user_allocate.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 *     WinErrorFromRpcStatus @ 0x14009A4CC (WinErrorFromRpcStatus.c)
 *     WsdpContainerBindClient @ 0x14009A508 (WsdpContainerBindClient.c)
 */

__int64 __fastcall WsdpInitiateShutdownHelper(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // eax
  unsigned int Pointer; // ebx
  DWORD ModuleFileNameW; // eax
  __int128 v9; // [rsp+58h] [rbp-20h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+88h] [rbp+10h] BYREF

  Binding = 0LL;
  v9 = 0LL;
  v5 = WsdpContainerBindClient(&Binding);
  Pointer = WinErrorFromRpcStatus(v5);
  if ( !Pointer )
  {
    *((_QWORD *)&v9 + 1) = WlSecureDesktop_midl_user_allocate(0x208uLL);
    if ( *((_QWORD *)&v9 + 1) )
    {
      ModuleFileNameW = GetModuleFileNameW(0LL, *((LPWSTR *)&v9 + 1), 0x104u);
      if ( ModuleFileNameW )
      {
        LOWORD(v9) = 2 * ModuleFileNameW;
        WORD1(v9) = 2 * ModuleFileNameW + 2;
      }
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_14009E818,
                                0,
                                0LL,
                                Binding,
                                0LL,
                                0,
                                a4,
                                0,
                                &v9,
                                2).Pointer;
    }
    else
    {
      Pointer = 8;
    }
  }
  if ( *((_QWORD *)&v9 + 1) )
    MemoryFree(*((void **)&v9 + 1));
  if ( Binding )
    RpcBindingFree(&Binding);
  return Pointer;
}
