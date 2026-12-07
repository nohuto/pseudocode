/*
 * XREFs of HalGetAdapterV2
 * Callers:
 *     HalpGetAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     HalpAddAdapterToList
 *     HalpDmaAllocateChildAdapterV2
 *     HalpDmaFindAdapterByDeviceObject
 *     HalpDmaGetAdapterVersion
 *     HalpDmaIsAutomaticDomain
 *     HalpGetCacheCoherency
 *     IoAllocateMdl
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByPointer
 */

__int64 __fastcall HalGetAdapterV2(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  bool v4; // cc
  char v5; // r15
  char v6; // al
  unsigned int v7; // r13d
  int v8; // ebx
  char v9; // bp
  char v10; // r12
  char v11; // al
  unsigned int v12; // esi
  unsigned int v13; // edx
  __int64 v14; // rbp
  __int64 v15; // r14
  __int64 *AdapterByDeviceObject; // rax
  __int64 **v17; // rbp
  int AdapterVersion; // ebx
  bool IsAutomaticDomain; // r15
  char *v20; // rax
  __int64 v21; // rbx
  char v22; // al
  unsigned int v24; // edx
  unsigned int v25; // r8d
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  __int64 v28; // rax
  char v29; // [rsp+40h] [rbp-58h]
  PMDL Mdl; // [rsp+48h] [rbp-50h]
  char v31; // [rsp+A0h] [rbp+8h]
  __int64 v32; // [rsp+A8h] [rbp+10h]
  unsigned int v34; // [rsp+B8h] [rbp+20h] BYREF

  v32 = (__int64)a2;
  v4 = *(_DWORD *)a1 <= 2u;
  LOBYTE(v34) = 0;
  Mdl = 0LL;
  if ( !v4 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 4) && (*(_DWORD *)(a1 + 20) != 1 || *(_DWORD *)(a1 + 16) > 7u) )
  {
    v5 = 0;
    v31 = 0;
  }
  else
  {
    v5 = 1;
    v31 = 1;
    if ( !(*(unsigned __int8 (**)(void))(DmaDispatch + 8))() )
    {
      return 0LL;
    }
    a2 = (_QWORD *)v32;
  }
  v6 = *(_BYTE *)(a1 + 4);
  v7 = *(_DWORD *)(a1 + 32) & 0x7FFFFFFF;
  if ( v6 && *(_BYTE *)(a1 + 5) )
  {
    *(_BYTE *)(a1 + 8) = 1;
  }
  if ( *(_BYTE *)(a1 + 11) )
  {
    *(_BYTE *)(a1 + 8) = 1;
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    v9 = 0;
    if ( !v6 )
    {
      goto LABEL_13;
    }
  }
  v9 = 1;
LABEL_13:
  v29 = v9;
  if ( v5 || !a2 )
  {
    v10 = 1;
    goto LABEL_16;
  }
  HalpGetCacheCoherency(0LL, a2, &v34);
  v10 = v34;
  if ( !(_BYTE)v34 )
  {
    return 0LL;
  }
LABEL_16:
  v11 = *(_BYTE *)(a1 + 5);
  if ( v11 && v10 && ((unsigned __int64)HalpMaximumPhysicalMemoryAddress < 0x100000000LL || *(_BYTE *)(a1 + 11)) )
  {
    v12 = 0;
    v34 = 0;
    v13 = 0;
  }
  else
  {
    if ( v8 )
    {
      v24 = 64;
      if ( v11 )
      {
        v24 = v10 != 0 ? 512 : 64;
      }
    }
    else
    {
      v24 = 16;
    }
    v12 = (v7 >> 12) + ((v7 & 0xFFF) != 0) + 1;
    v34 = v12;
    v25 = v12;
    if ( v12 > v24 )
    {
      v12 = v24;
      v34 = v24;
      v25 = v24;
    }
    v26 = dword_140C64160;
    v13 = v25;
    if ( !v8 )
    {
      v26 = dword_140C64080;
    }
    if ( !v9 )
    {
      v27 = v26 >> 13;
      if ( v25 > v27 )
      {
        v12 = v27;
        v34 = v27;
        v13 = v27;
      }
    }
  }
  if ( !v10 )
  {
    Mdl = IoAllocateMdl(0LL, v13 << 12, 0, 0, 0LL);
    if ( !Mdl )
    {
      return 0LL;
    }
  }
  v14 = *(unsigned int *)(a1 + 16);
  v15 = v14;
  if ( v5 )
  {
    v21 = *(_QWORD *)(HalpDmaAdapters + 8 * v14);
    if ( v21 )
    {
      if ( v12 > *(_DWORD *)(v21 + 232) )
      {
        *(_DWORD *)(v21 + 232) = v12;
      }
      ObReferenceObjectByPointer((PVOID)v21, 0x20000u, HalpDmaAdapterObjectType, 0);
      goto LABEL_35;
    }
  }
  KeWaitForSingleObject(&HalpNewAdapter, WrExecutive, 0, 0, 0LL);
  if ( v5 )
  {
    v21 = *(_QWORD *)(HalpDmaAdapters + 8 * v14);
    if ( v21 )
    {
      if ( v12 > *(_DWORD *)(v21 + 232) )
      {
        *(_DWORD *)(v21 + 232) = v12;
      }
      ObReferenceObjectByPointer((PVOID)v21, 0x20000u, HalpDmaAdapterObjectType, 0);
      goto LABEL_34;
    }
  }
  if ( v32 )
  {
    AdapterByDeviceObject = HalpDmaFindAdapterByDeviceObject(v32);
    v17 = (__int64 **)AdapterByDeviceObject;
    if ( AdapterByDeviceObject )
    {
      AdapterVersion = HalpDmaGetAdapterVersion((__int64)AdapterByDeviceObject);
      IsAutomaticDomain = HalpDmaIsAutomaticDomain(v17[64]);
      ObfDereferenceObject(v17);
      if ( AdapterVersion != 2 && !IsAutomaticDomain )
      {
        goto LABEL_70;
      }
      v5 = v31;
    }
    LODWORD(v14) = v15;
  }
  v20 = HalpDmaAllocateChildAdapterV2(
          v12,
          *(_BYTE *)(a1 + 8),
          *(_BYTE *)(a1 + 11),
          *(_BYTE *)(a1 + 5),
          *(_BYTE *)(a1 + 4),
          v29,
          v10,
          &v34);
  v21 = (__int64)v20;
  if ( !v20 )
  {
    goto LABEL_70;
  }
  v20[524] = 1;
  if ( v5 )
  {
    *(_QWORD *)(HalpDmaAdapters + 8 * v15) = v20;
    v28 = (*(__int64 (__fastcall **)(__int64))(DmaDispatch + 24))(a1);
    if ( v28 )
    {
      *(_QWORD *)(v21 + 432) = v28;
      ObReferenceObjectByPointer((PVOID)v21, 0x20000u, HalpDmaAdapterObjectType, 0);
      goto LABEL_31;
    }
LABEL_70:
    KeSetEvent(&HalpNewAdapter, 0, 0);
    return 0LL;
  }
LABEL_31:
  if ( v34 )
  {
    *(_DWORD *)(v21 + 232) = v34;
    v22 = 1;
  }
  else
  {
    *(_DWORD *)(v21 + 232) = (v7 >> 12) + ((v7 & 0xFFF) != 0) + 1;
    v22 = 0;
  }
  *(_BYTE *)(v21 + 440) = v22;
  *(_QWORD *)(v21 + 312) = 0LL;
LABEL_34:
  KeSetEvent(&HalpNewAdapter, 0, 0);
LABEL_35:
  *(_BYTE *)(v21 + 444) = 0;
  if ( *(_DWORD *)a1 )
  {
    *(_BYTE *)(v21 + 444) = *(_BYTE *)(a1 + 9);
  }
  *a3 = *(_DWORD *)(v21 + 232);
  *(_QWORD *)(v21 + 304) = Mdl;
  if ( v5 )
  {
    *(_DWORD *)(v21 + 380) = v14;
  }
  else
  {
    *(_QWORD *)(v21 + 528) = v32;
    HalpAddAdapterToList(v21);
  }
  return v21;
}
