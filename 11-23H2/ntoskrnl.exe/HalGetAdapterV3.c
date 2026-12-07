/*
 * XREFs of HalGetAdapterV3
 * Callers:
 *     HalpGetAdapter
 * Callees:
 *     HalpAddAdapterToList
 *     HalpAddAdapterToSystemList
 *     HalpDmaAllocateChildAdapterV3
 *     HalpDmaControllerValidateRequestLineBinding
 *     HalpDmaFindAdapterByDeviceObject
 *     HalpDmaGetAdapterVersion
 *     HalpDmaIsAutomaticDomain
 *     HalpFindAdapterByRequestLine
 *     HalpFindDmaControllerByRequestLine
 *     HalpGetCacheCoherency
 *     IoAllocateMdl
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByPointer
 */

PHYSICAL_ADDRESS *__fastcall HalGetAdapterV3(__int64 a1, size_t a2, ULONG a3, ULONG *a4)
{
  _QWORD *v4; // r10
  bool v5; // cf
  bool v6; // zf
  unsigned int v8; // r12d
  PHYSICAL_ADDRESS v9; // rbx
  PHYSICAL_ADDRESS *AdapterByRequestLine; // rdi
  __int64 v11; // r13
  char v12; // al
  unsigned int v13; // r15d
  unsigned int v14; // ecx
  int v15; // r13d
  unsigned __int64 v16; // rax
  char v17; // al
  unsigned int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // r13
  __int64 *AdapterByDeviceObject; // rax
  unsigned int v22; // r12d
  char v23; // al
  __int64 DmaControllerByRequestLine; // rax
  int v26; // ecx
  unsigned int v27; // edx
  unsigned int v28; // r8d
  unsigned int v29; // edx
  unsigned int v30; // edx
  char v31; // [rsp+78h] [rbp-19h] BYREF
  char v32; // [rsp+79h] [rbp-18h]
  char v33; // [rsp+7Ah] [rbp-17h]
  char v34; // [rsp+7Bh] [rbp-16h]
  unsigned int v35; // [rsp+7Ch] [rbp-15h]
  ULONG v36; // [rsp+80h] [rbp-11h] BYREF
  unsigned int v37; // [rsp+84h] [rbp-Dh]
  unsigned int v38; // [rsp+88h] [rbp-9h]
  __int64 v39; // [rsp+90h] [rbp-1h]
  PMDL Mdl; // [rsp+98h] [rbp+7h]
  char v41; // [rsp+F8h] [rbp+67h]

  v4 = (_QWORD *)a2;
  v5 = *(_DWORD *)a1 < 3u;
  v6 = *(_DWORD *)a1 == 3;
  v31 = 0;
  Mdl = 0LL;
  v8 = 64;
  v33 = 0;
  if ( v6 )
  {
    v35 = *(_DWORD *)(a1 + 40);
  }
  else
  {
    if ( !v5 || !a3 || !*(_BYTE *)(a1 + 4) )
    {
      return 0LL;
    }
    if ( *(_BYTE *)(a1 + 11) )
    {
      v35 = 64;
    }
    else if ( *(_BYTE *)(a1 + 8) || (v35 = 24, *(_BYTE *)(a1 + 5)) )
    {
      v35 = 32;
    }
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v9.QuadPart = 0LL;
  v37 = 0;
  AdapterByRequestLine = 0LL;
  if ( *(_BYTE *)(a1 + 4) )
  {
    v34 = 0;
    v11 = 0LL;
    v39 = 0LL;
  }
  else
  {
    v9 = *(PHYSICAL_ADDRESS *)(a1 + 56);
    v37 = *(_DWORD *)(a1 + 48);
    v34 = 1;
    DmaControllerByRequestLine = HalpFindDmaControllerByRequestLine(v37);
    v39 = DmaControllerByRequestLine;
    v11 = DmaControllerByRequestLine;
    if ( !DmaControllerByRequestLine )
    {
      return 0LL;
    }
    AdapterByRequestLine = (PHYSICAL_ADDRESS *)HalpFindAdapterByRequestLine(DmaControllerByRequestLine, v26);
    if ( !AdapterByRequestLine && !HalpDmaControllerValidateRequestLineBinding(v11, a1) )
    {
      return 0LL;
    }
    v4 = (_QWORD *)a2;
  }
  v12 = *(_BYTE *)(a1 + 4);
  v13 = ((*(_DWORD *)(a1 + 32) & 0x7FFFFFFF) + 4095) & 0xFFFFF000;
  if ( v12 )
  {
    v14 = v35;
    v41 = *(_BYTE *)(a1 + 5);
    v38 = 0;
  }
  else
  {
    v27 = *(_DWORD *)(v11 + 48);
    v41 = 1;
    if ( v27 > 8 )
    {
      v27 = 8;
    }
    v14 = *(_DWORD *)(v11 + 76);
    v38 = v27;
    v35 = v14;
  }
  if ( v14 >= 0x20 )
  {
    v15 = 1;
LABEL_10:
    v32 = 1;
    goto LABEL_11;
  }
  v32 = 0;
  v15 = 0;
  if ( v12 )
  {
    goto LABEL_10;
  }
LABEL_11:
  HalpGetCacheCoherency(v39, v4, &v31);
  if ( v35 < 0x40 )
  {
    v16 = (1LL << v35) - 1;
  }
  else
  {
    v16 = -1LL;
  }
  if ( v16 < HalpMaximumPhysicalMemoryAddress )
  {
    v17 = 0;
  }
  else
  {
    v17 = 1;
    if ( v31 && v41 && !a3 )
    {
      v18 = 0;
      v36 = 0;
      v19 = 0;
      goto LABEL_18;
    }
  }
  if ( v15 )
  {
    if ( v41 && (v31 || !v17) )
    {
      v8 = 512;
    }
  }
  else
  {
    v8 = 16;
  }
  v18 = (v13 >> 12) + 1;
  v36 = v18;
  v28 = v18;
  if ( v18 > v8 )
  {
    v18 = v8;
    v28 = v8;
    v36 = v8;
  }
  v29 = dword_140C64340;
  v19 = v28;
  if ( !v15 )
  {
    v29 = dword_140C64260;
  }
  if ( !v32 )
  {
    v30 = v29 >> 13;
    if ( v28 > v30 )
    {
      v18 = v30;
      v36 = v30;
      v19 = v30;
    }
  }
LABEL_18:
  if ( v31 )
  {
    goto LABEL_19;
  }
  Mdl = IoAllocateMdl(0LL, v19 << 12, 0, 0, 0LL);
  if ( !Mdl )
  {
    return 0LL;
  }
  v18 = v36;
LABEL_19:
  if ( AdapterByRequestLine )
  {
    if ( v18 > AdapterByRequestLine[29].LowPart )
    {
      AdapterByRequestLine[29].LowPart = v18;
    }
    AdapterByRequestLine[57] = *(PHYSICAL_ADDRESS *)(a1 + 56);
    ObReferenceObjectByPointer(AdapterByRequestLine, 0x20000u, HalpDmaAdapterObjectType, 0);
    goto LABEL_30;
  }
  KeWaitForSingleObject(&HalpNewAdapter, WrExecutive, 0, 0, 0LL);
  v20 = v39;
  if ( v34 )
  {
    AdapterByRequestLine = (PHYSICAL_ADDRESS *)HalpFindAdapterByRequestLine(v39, v37);
    if ( AdapterByRequestLine )
    {
      if ( v36 > AdapterByRequestLine[29].LowPart )
      {
        AdapterByRequestLine[29].LowPart = v36;
      }
      AdapterByRequestLine[57] = *(PHYSICAL_ADDRESS *)(a1 + 56);
      ObReferenceObjectByPointer(AdapterByRequestLine, 0x20000u, HalpDmaAdapterObjectType, 0);
      goto LABEL_29;
    }
  }
  AdapterByDeviceObject = HalpDmaFindAdapterByDeviceObject(a2);
  AdapterByRequestLine = (PHYSICAL_ADDRESS *)AdapterByDeviceObject;
  if ( !AdapterByDeviceObject )
  {
    goto LABEL_22;
  }
  if ( (unsigned int)HalpDmaGetAdapterVersion((__int64)AdapterByDeviceObject) != 3 )
  {
    ObfDereferenceObject(AdapterByRequestLine);
    v33 = 1;
LABEL_22:
    v22 = v35;
    goto LABEL_23;
  }
  v22 = v35;
  if ( !*(_BYTE *)(a1 + 4)
    || *(_BYTE *)(a1 + 5) != BYTE2(AdapterByRequestLine[55].u.LowPart)
    || *(_BYTE *)(a1 + 9) != BYTE4(AdapterByRequestLine[55].QuadPart)
    || v35 != AdapterByRequestLine[56].LowPart )
  {
    if ( !HalpDmaIsAutomaticDomain((__int64 *)AdapterByRequestLine[64].QuadPart)
      || AdapterByRequestLine[65].LowPart == 3
      || a3 == 3 )
    {
      ObfDereferenceObject(AdapterByRequestLine);
LABEL_87:
      KeSetEvent(&HalpNewAdapter, 0, 0);
      return 0LL;
    }
    BYTE4(AdapterByRequestLine[65].QuadPart) = 1;
    ObfDereferenceObject(AdapterByRequestLine);
    v33 = 1;
LABEL_23:
    AdapterByRequestLine = HalpDmaAllocateChildAdapterV3(
                             v36,
                             v13,
                             v22,
                             v41,
                             *(_BYTE *)(a1 + 4),
                             v32,
                             v31,
                             v38,
                             v9,
                             a3,
                             a2,
                             0,
                             &v36);
    if ( AdapterByRequestLine )
    {
      v6 = v34 == 0;
      BYTE4(AdapterByRequestLine[65].QuadPart) = v33;
      if ( v6 )
      {
        AdapterByRequestLine[66].QuadPart = a2;
        HalpAddAdapterToList((__int64)AdapterByRequestLine);
      }
      else
      {
        HalpAddAdapterToSystemList(v20, (__int64)AdapterByRequestLine);
        AdapterByRequestLine[48].LowPart = v37;
        AdapterByRequestLine[47].HighPart = *(_DWORD *)(a1 + 16);
        AdapterByRequestLine[46].QuadPart = v20;
        AdapterByRequestLine[56].HighPart = *(_DWORD *)(a1 + 24);
        ObReferenceObjectByPointer(AdapterByRequestLine, 0x20000u, HalpDmaAdapterObjectType, 0);
      }
      v23 = v36;
      if ( v36 )
      {
        AdapterByRequestLine[29].LowPart = v36;
        v23 = 1;
      }
      else
      {
        AdapterByRequestLine[29].LowPart = (v13 >> 12) + 1;
      }
      LOBYTE(AdapterByRequestLine[55].LowPart) = v23;
      AdapterByRequestLine[39].QuadPart = 0LL;
      goto LABEL_29;
    }
    goto LABEL_87;
  }
LABEL_29:
  KeSetEvent(&HalpNewAdapter, 0, 0);
LABEL_30:
  BYTE3(AdapterByRequestLine[55].QuadPart) = *(_BYTE *)(a1 + 7);
  BYTE4(AdapterByRequestLine[55].QuadPart) = 0;
  if ( *(_DWORD *)a1 )
  {
    BYTE4(AdapterByRequestLine[55].QuadPart) = *(_BYTE *)(a1 + 9);
  }
  *a4 = AdapterByRequestLine[29].LowPart;
  AdapterByRequestLine[38].QuadPart = (LONGLONG)Mdl;
  return AdapterByRequestLine;
}
