/*
 * XREFs of ?GetBridgeSourceEndpoint@@YAJ_JPEAPEAUIBridgeSourceEndpointControl@@@Z
 * Callers:
 *     ?CreateStreamInstance@CBridgeSinkProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetBridgeSourceEndpoint(__int64 a1, struct IBridgeSourceEndpointControl **a2)
{
  _QWORD *v4; // r14
  _QWORD *v5; // r12
  unsigned int v6; // esi
  IUnknownVtbl *lpVtbl; // rbx
  __int64 v8; // rcx
  int v9; // eax
  int (__fastcall *v10)(IUnknownVtbl *, GUID *, struct IUnknown *); // rdi
  struct IBridgeSourceEndpointControl *v11; // rax
  _RTL_CRITICAL_SECTION *v13; // [rsp+20h] [rbp-10h] BYREF
  struct IUnknown v14; // [rsp+80h] [rbp+50h] BYREF
  struct IUnknown v15; // [rsp+88h] [rbp+58h] BYREF

  EnterCriticalSection(&g_lockBridgeEndpointRegistry);
  v13 = &g_lockBridgeEndpointRegistry;
  v4 = (_QWORD *)g_bridgeEndpointRegistry;
  v5 = (_QWORD *)xmmword_1400C47D8;
  v6 = 0;
  while ( v4 != v5 )
  {
    if ( *v4 == a1 )
    {
      v15.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
      lpVtbl = 0LL;
      v15.lpVtbl = 0LL;
      v8 = v4[1];
      if ( v8 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IUnknown *))(*(_QWORD *)v8 + 24LL))(
               v8,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               &v15);
        lpVtbl = v15.lpVtbl;
      }
      else
      {
        v9 = 0;
      }
      if ( v9 >= 0 && lpVtbl )
      {
        v14.lpVtbl = 0LL;
        v10 = *(int (__fastcall **)(IUnknownVtbl *, GUID *, struct IUnknown *))lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
        if ( v10(lpVtbl, &GUID_ed9309d0_76d3_430a_a5b4_6ee21020fca5, &v14) >= 0 )
        {
          v11 = (struct IBridgeSourceEndpointControl *)v14.lpVtbl;
          v14.lpVtbl = 0LL;
          *a2 = v11;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
          goto LABEL_15;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
    }
    v4 += 2;
  }
  v6 = -2147023728;
LABEL_15:
  CSAutoLock<1>::~CSAutoLock<1>(&v13);
  return v6;
}
