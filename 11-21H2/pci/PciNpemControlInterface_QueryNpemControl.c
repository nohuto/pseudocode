/*
 * XREFs of PciNpemControlInterface_QueryNpemControl @ 0x1C0027C10
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciNpemControlInterface_QueryNpemControl(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi
  __int64 v3; // rbx
  KSPIN_LOCK *v4; // rbx
  KIRQL v5; // al
  __int64 v6; // rcx
  KIRQL v7; // bp
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v2 = 0;
  v11 = 0;
  if ( v1 )
    v3 = v1 + 344;
  else
    v3 = (*(_QWORD *)(a1 + 192) + 88LL) & -(__int64)(*(_QWORD *)(a1 + 192) != 0LL);
  v4 = *(KSPIN_LOCK **)(v3 + 8);
  v5 = KeAcquireSpinLockRaiseToDpc(v4 + 3);
  v6 = *v4;
  v7 = v5;
  v8 = *(_QWORD *)(*v4 + 200);
  if ( v8 )
  {
    v2 = *(unsigned __int16 *)(v8 + 340);
  }
  else
  {
    v9 = *(_QWORD *)(v6 + 192);
    if ( v9 )
      v2 = *(unsigned __int16 *)(v9 + 84);
  }
  PciReadDeviceConfig(v6, (unsigned __int8 *)&v11, v2 + 8, 4u);
  KeReleaseSpinLock(v4 + 3, v7);
  return v11;
}
