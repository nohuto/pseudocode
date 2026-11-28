/*
 * XREFs of ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x1802DB090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DPA_EnumCallback @ 0x18005B6F0 (DPA_EnumCallback.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_GetPtrIndex @ 0x18011AC90 (DPA_GetPtrIndex.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1802DBFAC (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::GetNextImmersiveMonitor(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        _QWORD *a4)
{
  int v8; // ebx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int PtrIndex; // eax
  signed int v11; // edx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  const void *pData; // [rsp+38h] [rbp-18h] BYREF
  int v15; // [rsp+40h] [rbp-10h]
  char *v16; // [rsp+48h] [rbp-8h]
  char v17; // [rsp+80h] [rbp+30h] BYREF
  int v18; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0LL;
  v8 = -2147019873;
  AcquireSRWLockExclusive(&SRWLock);
  if ( *(_DWORD *)(a1 + 284) > 1u )
  {
    v13 = 0LL;
    v9 = **a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v8 = v9(a3, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, &v13);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 128LL))(v13, &v17);
      if ( v8 >= 0 )
      {
        pData = 0LL;
        v15 = 1;
        v16 = &v17;
        DPA_EnumCallback(
          *(HDPA *)(a1 + 136),
          (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_FindMonitorCallback,
          &pData);
        PtrIndex = g_pfn_DPA_GetPtrIndex(*(HDPA *)(a1 + 136), pData);
        if ( a2 == 1 )
        {
          v11 = (unsigned int)(PtrIndex + 1) % *(_DWORD *)(a1 + 284);
        }
        else if ( PtrIndex <= 0 )
        {
          v11 = *(_DWORD *)(a1 + 284) - 1;
        }
        else
        {
          v11 = PtrIndex - 1;
        }
        v18 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL * v11) + 8LL);
        CImmersiveMonitorManager::_FindImmersiveMonitor(
          a1 - 96,
          1LL,
          &v18,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          a4);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  ReleaseSRWLockExclusive(&SRWLock);
  return (unsigned int)v8;
}
