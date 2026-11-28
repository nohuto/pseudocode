/*
 * XREFs of IppAddSourcesToMulticastGroup @ 0x1C007AD38
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C007AB3C (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C007ADA4 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppMulticastTraceInfo @ 0x1C007AE18 (IppMulticastTraceInfo.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindLocalMulticastSource @ 0x1C0198FD4 (IppFindLocalMulticastSource.c)
 *     IppMulticastTraceError @ 0x1C01993A0 (IppMulticastTraceError.c)
 */

__int64 __fastcall IppAddSourcesToMulticastGroup(_QWORD **a1, int a2, unsigned int a3, __int64 a4, __int64 *a5)
{
  unsigned int v5; // edi
  int v8; // r14d
  unsigned int v9; // ecx
  _QWORD **v12; // r13
  const void *v13; // rbp
  __int64 LocalMulticastSource; // rbx
  __int64 Pool2; // rax
  __int64 v16; // r8
  __int64 *v17; // rax
  __int64 v18; // [rsp+80h] [rbp+8h]
  unsigned int Size; // [rsp+90h] [rbp+18h]
  __int64 v21; // [rsp+98h] [rbp+20h]

  v21 = a4;
  v5 = 0;
  v8 = 0;
  v18 = *(_QWORD *)(*a1[1] + 40LL);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 6LL);
  Size = v9;
  if ( !a3 )
    return v5;
  v12 = a1 + 13;
  while ( 1 )
  {
    if ( a4 )
    {
      v13 = (const void *)(a4 + v8 * v9);
    }
    else
    {
      v13 = a5 + 2;
      a5 = (__int64 *)*a5;
    }
    LocalMulticastSource = IppFindLocalMulticastSource(a1 + 13, v13, v9);
    if ( LocalMulticastSource )
      goto LABEL_11;
    Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(v18 + 56), 1735290953LL);
    LocalMulticastSource = Pool2;
    if ( !Pool2 )
      break;
    memmove((void *)(Pool2 + 32), v13, Size);
    v17 = a1[14];
    if ( (_QWORD **)*v17 != v12 )
      __fastfail(3u);
    *(_QWORD *)LocalMulticastSource = v12;
    *(_QWORD *)(LocalMulticastSource + 8) = v17;
    *v17 = LocalMulticastSource;
    a1[14] = (_QWORD *)LocalMulticastSource;
LABEL_11:
    if ( a2 )
      ++*(_DWORD *)(LocalMulticastSource + 20);
    else
      ++*(_DWORD *)(LocalMulticastSource + 16);
    if ( ++v8 >= a3 )
    {
      IppMulticastTraceInfo(3LL, a1[1], *a1[2]);
      return v5;
    }
    a4 = v21;
    v9 = Size;
  }
  if ( byte_1C0221743 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v16,
      L"multicast source entry (IPNG)");
  v5 = -1073741670;
  IppMulticastTraceError(7, (unsigned int)a1[1], *a1[2], v8, -1073741670);
  IppRemoveSourcesFromMulticastGroup((_DWORD)a1, a2, v8, v21, (__int64)a5, 1);
  return v5;
}
