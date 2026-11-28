/*
 * XREFs of AddUserToWinsta @ 0x14003EA28
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CF60 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z @ 0x140092C2C (-CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14003F3E8 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     memcpy_0 @ 0x1400564AE (memcpy_0.c)
 */

__int64 __fastcall AddUserToWinsta(HWINSTA a1, _DWORD *a2, void *a3, void *a4)
{
  void *v6; // r14
  unsigned int v7; // esi
  ULONG v8; // r13d
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  void *v11; // r15
  ULONG v12; // r13d
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // rbx
  _QWORD *v16; // r12
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  void *v21; // rax
  void *v23; // [rsp+28h] [rbp-50h] BYREF
  void *v24; // [rsp+30h] [rbp-48h] BYREF
  void *v25; // [rsp+38h] [rbp-40h]

  v24 = 0LL;
  v23 = 0LL;
  v6 = 0LL;
  v25 = 0LL;
  v7 = 0;
  v8 = RtlLengthSid(a3);
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, v8);
  v11 = v10;
  if ( v10 )
    RtlCopySid(v8, v10, a3);
  v24 = v11;
  if ( v11 )
  {
    v7 = 1;
    v12 = RtlLengthSid(a4);
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, v12);
    v15 = v14;
    if ( v14 )
      RtlCopySid(v12, v14, a4);
    v23 = v15;
    if ( v15 )
    {
      v7 = 2;
      if ( (unsigned int)(a2[1] + 3) <= *a2 )
      {
        v16 = a2 + 4;
LABEL_9:
        v17 = *v16 + 16LL * (unsigned int)a2[1]++;
        *(_QWORD *)v17 = v11;
        *(_DWORD *)(v17 + 8) = 983935;
        *(_BYTE *)(v17 + 12) = 4;
        v18 = *v16 + 16LL * (unsigned int)a2[1]++;
        *(_QWORD *)v18 = v11;
        *(_DWORD *)(v18 + 8) = -268435456;
        *(_BYTE *)(v18 + 12) = 11;
        v19 = *v16 + 16LL * (unsigned int)a2[1]++;
        *(_QWORD *)v19 = v15;
        *(_DWORD *)(v19 + 8) = 36;
        *(_BYTE *)(v19 + 12) = 4;
        v20 = AceListSetWinstaSecurity(a1, a2, 1);
        goto LABEL_13;
      }
      v21 = WLAlloc(32LL * (unsigned int)*a2);
      v6 = v21;
      v25 = v21;
      if ( v21 )
      {
        v16 = a2 + 4;
        memcpy_0(v21, *((const void **)a2 + 2), 16LL * (unsigned int)a2[1]);
        UHHeapFree((void **)a2 + 2);
        *((_QWORD *)a2 + 2) = v6;
        *a2 *= 2;
        goto LABEL_9;
      }
    }
  }
  v20 = 14;
LABEL_13:
  if ( v20 )
  {
    if ( v7 >= 2 )
      UHHeapFree(&v23);
    if ( v7 )
      UHHeapFree(&v24);
    if ( v6 )
      a2[1] -= 3;
  }
  return v20;
}
