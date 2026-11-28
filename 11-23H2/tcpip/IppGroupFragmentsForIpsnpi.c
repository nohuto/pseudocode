/*
 * XREFs of IppGroupFragmentsForIpsnpi @ 0x1C01A1BF4
 * Callers:
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C00E1192 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IppDeleteFromReassemblySet @ 0x1C019C7B8 (IppDeleteFromReassemblySet.c)
 *     IppAddFragmentToGroup @ 0x1C01A0BD0 (IppAddFragmentToGroup.c)
 *     IppTraceReassemblyDrop @ 0x1C01A1D64 (IppTraceReassemblyDrop.c)
 */

char __fastcall IppGroupFragmentsForIpsnpi(__int64 a1, __int64 a2, __int64 a3, _QWORD **a4)
{
  __int64 v4; // rsi
  __int64 v7; // r15
  __int64 v9; // rcx
  PVOID v10; // rax
  __int64 v11; // rdx
  int v12; // esi
  __int64 v14; // rdx
  _QWORD *i; // r9
  bool v16; // zf
  __int64 v17; // [rsp+60h] [rbp-10h] BYREF
  __int64 v18; // [rsp+68h] [rbp-8h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+40h] BYREF

  v4 = *(_QWORD *)(a3 + 8);
  v18 = 0LL;
  v7 = *(_QWORD *)(a2 + 8);
  LOBYTE(v20) = 0;
  v9 = *(_QWORD *)(v4 + 8);
  LOBYTE(v21) = 0;
  LOBYTE(v19) = 0;
  LODWORD(v17) = 16;
  if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
    v10 = *(PVOID *)(v9 + 24);
  else
    v10 = MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000000u);
  v12 = IppAddFragmentToGroup(
          a1,
          (_QWORD *)v7,
          a3,
          (__int64)v10 + *(unsigned int *)(v4 + 16),
          1,
          0,
          0,
          &v20,
          &v18,
          &v21,
          (KIRQL *)&v19,
          &v17);
  if ( v12 >= 0 )
  {
    if ( !(_BYTE)v20 )
      return 0;
    if ( (_BYTE)v21 )
    {
      v14 = v18;
      **(_QWORD **)(v18 + 104) = *(_QWORD *)(v18 + 112);
      *(_QWORD *)(v14 + 112) = 0LL;
      for ( i = *(_QWORD **)(v14 + 96); i; i = (_QWORD *)*i )
      {
        **a4 = i[2];
        *a4 = (_QWORD *)i[2];
        i[2] = 0LL;
      }
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22320), (_DWORD *)v14);
    }
  }
  if ( (_DWORD)v17 != 16 )
    IppTraceReassemblyDrop((unsigned int)v17, a1, *(unsigned int *)(v7 + 8));
  v16 = (_BYTE)v19 == 2;
  *(_DWORD *)(a3 + 140) = v12;
  LOBYTE(v11) = v16;
  NetioDereferenceNetBufferList(a3, v11);
  return 1;
}
