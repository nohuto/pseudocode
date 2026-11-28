/*
 * XREFs of FlIfpAllocateIsolationInterface @ 0x1C01BFE20
 * Callers:
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C00D05A4 (FlIfpQueryIsolationInterfaceInfo.c)
 *     FlIfCreateIsolationInterface @ 0x1C01BF0E8 (FlIfCreateIsolationInterface.c)
 * Callees:
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

_QWORD *__fastcall FlIfpAllocateIsolationInterface(PVOID a1, __int128 *a2, unsigned int a3, __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rsi
  __int128 v11; // xmm0
  PVOID *i; // rdi
  int v13; // eax
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-28h] BYREF
  int v18; // [rsp+38h] [rbp-20h]
  int v19; // [rsp+3Ch] [rbp-1Ch]

  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v19 = 0;
  v18 = 0;
  v17 = 1LL;
  v8 = ExAllocatePool3(64LL, 592LL, 1735289926LL, &v17, 1);
  v10 = (_QWORD *)v8;
  if ( v8 )
  {
    *(_QWORD *)(v8 + 16) = a1;
    v11 = *a2;
    *(_DWORD *)(v8 + 40) = a3;
    *(_QWORD *)(v8 + 48) = a4;
    *(_OWORD *)(v8 + 24) = v11;
    for ( i = (PVOID *)qword_1C021CE88; i != &qword_1C021CE88; i = (PVOID *)*i )
    {
      if ( a1 < i[2] )
        break;
      if ( a1 == i[2] )
      {
        v13 = memcmp(a2, i + 3, 0x10uLL);
        if ( v13 < 0 || !v13 && a3 < *((_DWORD *)i + 10) )
          break;
      }
    }
    v14 = (__int64 *)i[1];
    v15 = *v14;
    if ( *(__int64 **)(*v14 + 8) != v14 )
      __fastfail(3u);
    *v10 = v15;
    v10[1] = v14;
    *(_QWORD *)(v15 + 8) = v10;
    *v14 = (__int64)v10;
  }
  else if ( byte_1C0221743 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v9,
      L"isolation interface (FLNG)");
  }
  ExReleaseResourceLite(&Resource);
  return v10;
}
