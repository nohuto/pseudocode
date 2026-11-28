/*
 * XREFs of IppAddSourcesToMulticastGroup @ 0x1C008D874
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C008D618 (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C008D800 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppMulticastTraceInfo @ 0x1C008D8E0 (IppMulticastTraceInfo.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindLocalMulticastSource @ 0x1C018BC6C (IppFindLocalMulticastSource.c)
 *     IppMulticastTraceError @ 0x1C018C038 (IppMulticastTraceError.c)
 */

__int64 __fastcall IppAddSourcesToMulticastGroup(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 *a5)
{
  unsigned int v5; // edi
  unsigned int v8; // r14d
  unsigned int v9; // ecx
  __int64 v12; // r13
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
  v18 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 6LL);
  Size = v9;
  if ( !a3 )
    return v5;
  v12 = a1 + 104;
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
    LocalMulticastSource = IppFindLocalMulticastSource(a1 + 104, v13, v9);
    if ( LocalMulticastSource )
      goto LABEL_11;
    Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(v18 + 56), 1735290953LL);
    LocalMulticastSource = Pool2;
    if ( !Pool2 )
      break;
    memmove((void *)(Pool2 + 32), v13, Size);
    v17 = *(__int64 **)(a1 + 112);
    if ( *v17 != v12 )
      __fastfail(3u);
    *(_QWORD *)LocalMulticastSource = v12;
    *(_QWORD *)(LocalMulticastSource + 8) = v17;
    *v17 = LocalMulticastSource;
    *(_QWORD *)(a1 + 112) = LocalMulticastSource;
LABEL_11:
    if ( a2 )
      ++*(_DWORD *)(LocalMulticastSource + 20);
    else
      ++*(_DWORD *)(LocalMulticastSource + 16);
    if ( ++v8 >= a3 )
    {
      IppMulticastTraceInfo(3LL, *(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
      return v5;
    }
    a4 = v21;
    v9 = Size;
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v16,
      L"multicast source entry (IPNG)");
  v5 = -1073741670;
  IppMulticastTraceError(7, *(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16), v8, -1073741670);
  IppRemoveSourcesFromMulticastGroup(a1, a2, v8, v21, a5, 1);
  return v5;
}
