/*
 * XREFs of ?RegisterProcess@GraphStreamingResourceManager@@UEAAJPEAXPEAPEAUProcessRegistrationToken__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNode@?$CAtlMap@KUListValue@HandleRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UListValue@HandleRegistrations@GraphStreamingResourceManager@@@5@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
 *     ?RemoveAtPos@?$CAtlMap@KUListValue@HandleRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UListValue@HandleRegistrations@GraphStreamingResourceManager@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?SetAt@?$CAtlMap@KUListValue@HandleRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UListValue@HandleRegistrations@GraphStreamingResourceManager@@@5@@ATL@@QEAAPEAU__POSITION@@KAEBUListValue@HandleRegistrations@GraphStreamingResourceManager@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GraphStreamingResourceManager::RegisterProcess(
        GraphStreamingResourceManager *this,
        void *a2,
        struct ProcessRegistrationToken__ **a3)
{
  DWORD ProcessId; // r13d
  _RTL_CRITICAL_SECTION *v7; // rsi
  __int64 Node; // rax
  struct ProcessRegistrationToken__ *v9; // rbx
  int v10; // edi
  int v12; // [rsp+40h] [rbp-78h] BYREF
  __int64 v13; // [rsp+48h] [rbp-70h]
  __int128 v14; // [rsp+50h] [rbp-68h] BYREF
  __int64 v15; // [rsp+60h] [rbp-58h]
  char *v16; // [rsp+68h] [rbp-50h]
  _QWORD v17[9]; // [rsp+70h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+D8h] [rbp+20h] BYREF

  ProcessId = GetProcessId(a2);
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v16 = (char *)this + 16;
  v13 = (__int64)this + 56;
  Node = ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::GetNode(
           (__int64)this + 56,
           ProcessId,
           &v12,
           &v18,
           v17);
  v9 = (struct ProcessRegistrationToken__ *)Node;
  if ( Node )
  {
    _InterlockedIncrement((volatile signed __int32 *)(Node + 8));
    goto LABEL_3;
  }
  v14 = 0LL;
  v15 = 0LL;
  LODWORD(v14) = 1;
  v9 = (struct ProcessRegistrationToken__ *)ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::SetAt(
                                              (__int64)this + 56,
                                              ProcessId,
                                              (__int64)&v14);
  v10 = (*(__int64 (__fastcall **)(char *, void *, __int64))(*((_QWORD *)this - 1) + 32LL))(
          (char *)this - 8,
          a2,
          (__int64)v9 + 16);
  if ( v10 >= 0 )
  {
LABEL_3:
    *a3 = v9;
    v10 = 0;
    goto LABEL_4;
  }
  if ( v9 )
  {
    ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::RemoveAtPos(
      v13,
      (__int64)v9);
  }
LABEL_4:
  if ( v7 )
  {
    LeaveCriticalSection(v7);
  }
  return (unsigned int)v10;
}
