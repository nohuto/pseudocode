/*
 * XREFs of ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x18040FCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180075398 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x180075460 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18009AB80 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     UpdateRecycleBinIcon @ 0x1800E5E64 (UpdateRecycleBinIcon.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x18040FEB4 (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinManager::_CompactAndPurgeThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  HRESULT v4; // esi
  __int64 v5; // r8
  CRecycleBinManager *v6; // rax
  CRecycleBinManager *v7; // rbx
  INT_PTR i; // rdi
  struct _DPA *v9; // rcx
  int v10; // eax
  PVOID Ptr; // rax
  int IsEmpty; // eax
  _BYTE v14[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_RecycleBin_CompactAndPurgeThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    v6 = (CRecycleBinManager *)operator new(0x48uLL);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 4) = 1;
      *(_QWORD *)v6 = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
      *((_QWORD *)v6 + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
      *((_QWORD *)v6 + 7) = 0LL;
      *((_QWORD *)v6 + 8) = 0LL;
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 6) = 0LL;
      if ( (int)CRecycleBinManager::_Initialize(v6) >= 0 )
      {
        do
        {
          CRecycleBinManager::_compactionState = 1;
          if ( (int)CRecycleBinManager::_InitializeAllBins(v7) >= 0 )
          {
            for ( i = 0LL; ; ++i )
            {
              v9 = (struct _DPA *)*((_QWORD *)v7 + 8);
              v10 = v9 ? *(_DWORD *)v9 : 0;
              if ( i >= v10 )
                break;
              Ptr = DPA_GetPtr(v9, i);
              (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
            }
          }
          IsEmpty = CRecycleBinManager::IsEmpty((struct _DPA **)v7);
          UpdateRecycleBinIcon(IsEmpty != 0);
          SHChangeNotify(0, 0x3000u, 0LL, 0LL);
          Sleep(0x64u);
        }
        while ( (_InterlockedCompareExchange(&CRecycleBinManager::_compactionState, 0, 1) & 2) != 0 );
        CRecycleBinManager::Release(v7);
      }
    }
  }
  if ( !v4 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      &ShellTask_RecycleBin_CompactAndPurgeThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return 0LL;
}
